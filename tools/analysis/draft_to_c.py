#!/usr/bin/env python3
"""Turn m2c sweep drafts into C in src/game/blocks/Block_<address>.c, in batches.

Usage:
  draft_to_c.py plan [--region R | --range A B] [--status match,regs] [--limit N] [--write FILE] [--list]
  draft_to_c.py run  [--region R | --range A B] [--status match,regs] [--limit N]
  draft_to_c.py emit (ADDR... | --from FILE)
  draft_to_c.py fixcompile
  draft_to_c.py syms
  draft_to_c.py prune
  draft_to_c.py status

The drafts are the ones `m2c_sweep.py run` writes (<work>/sweep/drafts, TSFP_SWEEP). This tool handles drafts
that read no struct fields (no M2C_FIELD): free functions, wrappers, functions on globals, strings and float
constants. Drafts that read fields need struct types first, by hand. Regions: game (default), libraries, all.

plan        For each unmatched draft of the given status (default: match and regs), says whether `emit` converts
            it, why not, and which traps the draft shows (below). --write FILE writes the convertible addresses,
            one per line, for `emit --from FILE`.
run         The whole batch in one step: plan, emit, fixcompile, syms, prune, then syms again (which also drops
            the address-based symbols nothing uses any more). Prints what went in and why the rest did not.
emit        Appends the functions to their block file (a section "Converted from m2c sweep drafts"), with the
            declarations of their callees and globals, and records the batch in <sweep>/draft_to_c.json.
            Functions are free C functions func_<addr> with the draft's types (M2C_UNK is s32). A C++ method they call is declared as func_<addr>.
            A callee that the
            same batch converts is declared with its own signature; others with m2c's prototype, where a parameter
            that receives a string literal becomes const char *. When the callers in one file give a callee
            different parameter lists (m2c infers each from its caller), it is declared without a prototype
            (`s32 func_X();`) if every parameter is a 32-bit integer or a pointer, which the default argument
            promotions leave as they are; otherwise fixcompile drops the callers that clash. Strings and floats of .rodata become literals (rebuild.py points
            them at the game's copy); other globals become typed `extern`s named data_<addr>, or their symbol.
fixcompile  Compiles each file of the batch and removes the new functions that hold a compile error, until it
            builds (a file the batch created and left empty is deleted).
syms        Adds to config/symbols.txt every func_<addr> and data_<addr> symbol that the objects of src/ define
            or use, and removes the address-based ones none of them uses any more (after a rename or a prune).
prune       Compares the batch's files with the game (as verify.py does) and removes the new functions that
            differ; then the declarations nothing uses any more. Run `syms` before (the comparison needs them).
status      The batch: functions per file, and what was skipped and why.

Never converted: addresses 4 mod 8 (the compiler aligns functions to 8, so rebuild.py could not place them;
they are usually a piece of a function that the split cut in two), named functions (the linkonce ones: write them
in their class), and drafts with M2C macros or stack slots left.

Traps in m2c drafts (`plan` warns about them; see docs/MATCHING.md):
- byte-offsets: m2c adds byte offsets to typed pointers (`s32 *p; p + 4` means 4 bytes, not 16). The sweep's
  `regs` status allows different immediates, so such a draft can be `regs`; prune drops it.
- int pointers: strings, buffers and allocations come out as s32; such a draft needs its pointer typed.

The game's sources were C (docs/BINARY.md), and the C and C++ front ends give the same code for these functions
(lang_diff.py), so the converter writes C; the owner decided it on 2026-12-21 (TODO.md).
"""
import argparse
import json
import math
import re
import struct
import sys
from collections import Counter
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

import tsfp_paths
from tsfp_paths import REPO, SLUS
import m2c_sweep  # noqa: E402
import verify  # noqa: E402

DRAFTS = m2c_sweep.OUT / 'drafts'
STATE = m2c_sweep.OUT / 'draft_to_c.json'
BLOCKS = REPO / 'src' / 'game' / 'blocks'
WORK = verify.BUILD / 'draft_to_c'
HEADER = '#include "common/types.h"\n'
SECTION = ('/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants\n'
           '   are literals, variables are data_<addr> in config/symbols.txt. */\n')
SECTION_MARKER = '/* Converted from m2c sweep drafts'
ADDR_FUNC = re.compile(r'^(?:_Z\d+)?func_([0-9A-F]{8})')  # func_<addr>: C, or mangled with any parameters
ADDR_DATA = re.compile(r'^data_([0-9A-F]{8})$')
DEFINITION = re.compile(r'(?m)^[A-Za-z_][^;\n(]*\bfunc_([0-9A-F]{8})\([^;\n]*\)\s*$')
DRAFT_FUNC = re.compile(r'^func_([0-9A-F]{8})$')
PROTO = re.compile(r'^(.+?)\b(\w+)\((.*)\);\s*/\* extern \*/$')
EXTERN = re.compile(r'^extern (.+?)\s*\b(\w+);$')
ERROR_LINE = re.compile(r'^\S*?([^/\s]+\.(?:c|cpp)):(\d+): (.*)$', re.M)
SAFE_PARAM = re.compile(r'^(?:s32|u32|int|unsigned int|.*\*)$')  # unchanged by the default promotions
DECL_LINE = re.compile(r'^(.+?)\b(func_[0-9A-F]{8})\((.*)\);$')
ELEMENT_SIZE = {'s8': 1, 'u8': 1, 'char': 1, 's16': 2, 'u16': 2, 's32': 4, 'u32': 4, 'int': 4, 'f32': 4,
                's64': 8, 'u64': 8, 'f64': 8}
M2C_TYPES = {'M2C_UNK': 's32', 'M2C_UNK8': 's8', 'M2C_UNK16': 's16', 'M2C_UNK32': 's32', 'M2C_UNK64': 's64'}
SHT_NOBITS = 8


class Image:
    """The game's ELF: section of an address, strings, words."""

    def __init__(self, path):
        elf = verify.Elf32(path)
        self.data = elf.data
        self.secs = [(s['name'], s['type'], s['addr'], s['offset'], s['size']) for s in elf.sections if s['addr']]

    def section_of(self, addr):
        """(section name, file offset, or None for NOBITS)."""
        for name, typ, base, off, size in self.secs:
            if base <= addr < base + size and typ != SHT_NOBITS:
                return name, off + addr - base
        for name, typ, base, off, size in self.secs:
            if base <= addr < base + size:
                return name, None
        return '?', None

    def string_at(self, off):
        if off is None:
            return None
        end = self.data.find(b'\0', off, off + 400)
        s = self.data[off:end]
        return s if end >= off and all(32 <= c < 127 or c in (9, 10) for c in s) else None


def c_string(b):
    s = ''
    for ch in b:
        if ch == 0x22:
            s += '\\"'
        elif ch == 0x5C:
            s += '\\\\'
        elif ch == 10:
            s += '\\n'
        elif ch == 9:
            s += '\\t'
        elif 32 <= ch < 127:
            s += chr(ch)
        else:
            s += '\\%03o' % ch
    return '"%s"' % s


def f32_literal(bits):
    """The shortest literal that gives these float bits, or None (infinity, NaN)."""
    v = struct.unpack('<f', struct.pack('<I', bits))[0]
    if not math.isfinite(v):
        return None
    for n in range(1, 10):
        t = '%.*g' % (n, v)
        try:
            if struct.unpack('<I', struct.pack('<f', float(t)))[0] == bits:
                break
        except OverflowError:  # rounded up past the largest float
            continue
    else:
        return None
    if 'e' not in t and '.' not in t and 'n' not in t:
        t += '.0'
    return t + 'f'


def f64_literal(raw):
    v = struct.unpack('<d', raw)[0]
    if not math.isfinite(v):
        return None
    for n in range(1, 18):
        t = '%.*g' % (n, v)
        if float(t) == v:
            break
    return t if ('.' in t or 'e' in t) else t + '.0'


def ctype(t):
    t = t.strip()
    for k, v in M2C_TYPES.items():
        t = re.sub(r'\b%s\b' % k, v, t)
    return t


def declare(ret, name, ptypes):
    return '%s%s%s(%s);' % (ret, '' if ret.endswith('*') else ' ', name, ', '.join(ptypes))


def call_args(name, body):
    """The argument texts of every call to `name` in body: [[arg, ...], ...]."""
    calls = []
    for m in re.finditer(r'(?<![\w.])%s\(' % re.escape(name), body):
        depth, i, args, cur = 1, m.end(), [], ''
        while i < len(body) and depth:
            c = body[i]
            if c in '([':
                depth += 1
            elif c in ')]':
                depth -= 1
            if depth == 1 and c == ',':
                args.append(cur.strip())
                cur = ''
            elif depth:
                cur += c
            i += 1
        if cur.strip():
            args.append(cur.strip())
        calls.append(args)
    return calls


def traps(head, body):
    """Warnings for the m2c habits that make a converted draft wrong (see the module docstring)."""
    out = []
    decls = re.findall(r'\b(s8|u8|char|s16|u16|s32|u32|int|f32|s64|u64|f64|void)\s*\*\s*(\w+)', head + '\n' + body)
    for typ, var in decls:
        size = ELEMENT_SIZE.get(typ, 0)
        for m in re.finditer(r'\b%s\s*([+-])=?\s*(0x[0-9A-Fa-f]+|\d+)\b' % re.escape(var), body):
            n = int(m.group(2), 0)
            if size != 1 and n not in (0, 1):
                out.append('byte-offsets: `%s %s %s` is %d bytes in m2c, not %d %s elements'
                           % (var, m.group(1), m.group(2), n, n, typ))
                break
    ints = re.findall(r'\b(?:s32|int|u32)\s+(\w+)\b(?!\s*\()', head + '\n' + body)
    for var in ints:
        if re.search(r'\*\s*\(?\s*%s\b' % re.escape(var), body):
            out.append('int pointers: `%s` is an int the draft dereferences (type it as a pointer)' % var)
            break
    return out


def callees_by_address(text, n2a):
    """The C++ methods a draft calls (`_ZN4Fesl...` in its prototypes), as func_<addr>: C cannot declare them, and
    `syms` gives the address a second symbol."""
    for line in text.split('\n'):
        m = PROTO.match(line)
        if not m:
            if not line.strip():
                break
            continue
        if m.group(2).startswith('_Z') and m.group(2) in n2a:
            text = re.sub(r'\b%s\b' % m.group(2), 'func_%08X' % n2a[m.group(2)], text)
    return text


def own_name(name, addr):
    """Whether a symbol at `addr` is a real name (not func_<addr> with some parameters)."""
    return name != 'func_%08X' % addr and not (ADDR_FUNC.match(name) and int(ADDR_FUNC.match(name).group(1), 16) == addr)


class Converter:
    def __init__(self):
        self.image = Image(SLUS)
        game = verify.GameImage(SLUS)
        self.n2a = verify.addresses_for(game)
        self.a2n = {}
        for n, a in sorted(self.n2a.items()):
            if own_name(n, a):
                self.a2n.setdefault(a, n)
        self.notes = {a: r['note'] for a, r in m2c_sweep.load_results().items()}

    def skip_reason(self, addr):
        if addr % 8 == 4:
            return '4 mod 8 (rebuild.py cannot place it; a piece of a function the split cut?)'
        if addr in self.a2n:
            return 'named %s (write it in its class)' % self.a2n[addr]
        return None

    def convert(self, addr):
        """(result dict, None) or (None, reason)."""
        d = (DRAFTS / ('%08X.c' % addr)).read_text()
        if 'M2C_FIELD' in d:
            return None, 'reads struct fields'
        if 'void* compiled as char*' in self.notes.get(addr, ''):
            d = m2c_sweep.VOID_PTR.sub('char *', d)
        lines = callees_by_address(d, self.n2a).split('\n')
        protos, externs, i = {}, [], 0
        while i < len(lines) and lines[i].strip():
            m, ex = PROTO.match(lines[i]), EXTERN.match(lines[i])
            if m:
                protos[m.group(2)] = (m.group(1).strip(), m.group(3))
            elif ex:
                externs.append((ex.group(1), ex.group(2)))
            else:
                break  # the function's head (a draft without declarations has no blank line before it)
            i += 1
        func = '\n'.join(lines[i:]).strip() + '\n'
        fname = 'func_%08X' % addr
        head, body = func.split('\n', 1)
        m = re.match(r'^(.*?)\b%s\((.*)\)$' % fname, head)
        if not m:
            return None, 'unexpected layout'
        ret = 'void *' if m.group(1).strip() == 'M2C_UNK *' else ctype(m.group(1))  # returns an untyped pointer
        params = m.group(2).strip()
        plist = [] if params in ('', 'void') else [ctype(p) for p in params.split(',')]
        ptypes = [re.sub(r'\s*\b\w+$', '', p).strip() for p in plist]
        warnings = traps(head, body)
        out = {'name': fname, 'ret': ret, 'ptypes': ptypes, 'decls': {}, 'externs': {}, 'datasyms': {},
               'warnings': warnings}
        for typ, g in externs:
            gm = re.match(r'^(?:D|data)_([0-9A-F]{8})$', g)
            ga = int(gm.group(1), 16) if gm else self.n2a.get(g)
            if ga is None:
                return None, 'global %s' % g
            sec, off = self.image.section_of(ga)
            if sec in ('.text', '.obInstGfx', '.init', '.fini') or sec.startswith('.gnu.linkonce.t'):
                return None, 'text address %s' % g
            s = self.image.string_at(off) if typ == 'char' and sec == '.rodata' else None
            if s is not None:
                if re.search(r'(?<!&)\b%s\b' % g, body):
                    return None, 'string used without &'
                body = re.sub(r'&%s\b' % g, lambda _: c_string(s), body)
            elif typ == 'f32' and sec == '.rodata':
                if re.search(r'&%s\b' % g, body):
                    return None, 'float address'
                lit = f32_literal(struct.unpack_from('<I', self.image.data, off)[0])
                if lit is None:
                    return None, 'float constant that is not finite'
                body = re.sub(r'\b%s\b' % g, lit, body)
            elif typ == 'f64' and sec == '.rodata':
                if re.search(r'&%s\b' % g, body):
                    return None, 'double address'
                lit = f64_literal(self.image.data[off:off + 8])
                if lit is None:
                    return None, 'double constant that is not finite'
                body = re.sub(r'\b%s\b' % g, lit, body)
            elif sec == '.rodata':
                return None, 'global .rodata %s (a table or constant: type it first)' % typ.strip()
            else:
                if typ == 'char' and not re.search(r'(?<!&)\b%s\b|&%s\s*[-+]|[-+]\s*&%s\b' % (g, g, g), body):
                    # only its address is used, without byte arithmetic: an untyped global (m2c's M2C_UNK, which
                    # the sweep compiled as char) whose address goes where m2c wants an s32 *
                    typ = 's32'
                sym = self.a2n.get(ga)
                if sym and not re.fullmatch(r'[A-Za-z_]\w*', sym) or sym and sym.startswith('_Z'):
                    return None, 'global %s (a mangled symbol: declare it by hand)' % sym
                nm = sym or 'data_%08X' % ga
                body = re.sub(r'\b%s\b' % g, nm, body)
                out['externs'][nm] = 'extern %s %s;' % (ctype(typ), nm)
                if nm not in self.n2a:
                    out['datasyms'][nm] = ga
        if re.search(r'\bM2C|\bsp\b|\bsaved_reg_|\bsqrtf\b|\bD_[0-9A-F]{8}\b', body):
            return None, 'macro left'
        for cname, (pret, pparams) in protos.items():
            cm = DRAFT_FUNC.match(cname)
            if not cm:
                return None, ('mangled callee %s (declare it in its class or namespace)' % cname
                              if cname.startswith('_Z') else 'callee %s' % cname)
            calls = call_args(cname, body)
            # a parameter m2c could not type is `void *` when it is a pointer: any pointer converts to it without
            # a warning, and the code is the same
            ptypes_c = [] if pparams.strip() in ('', 'void') else [
                'void *' if p.strip() == 'M2C_UNK *' else ctype(p) for p in pparams.split(',')]
            if not pparams.strip() and any(calls):
                return None, 'unprototyped callee %s' % cname
            for k, t in enumerate(ptypes_c):
                if any(len(c) > k and c[k].startswith('"') for c in calls) and (t.endswith('*') or t == 's32'):
                    ptypes_c[k] = 'const char *'
            uses_value = bool(re.search(r'(?<![\w.])%s\(' % cname, re.sub(r'(?m)^\s*%s\(' % cname, '', body)))
            r = ctype(pret) if pret != 'M2C_UNK' else ('s32' if uses_value else 'void')
            out['decls'][cname] = {'ret': r, 'ptypes': ptypes_c, 'addr': int(cm.group(1), 16),
                                   'counts': sorted({len(c) for c in calls}), 'uses_value': uses_value}
        body = re.sub(r'^\{\n\s*\n\}', '{\n}', body)  # m2c leaves a blank line in an empty body
        out['text'] = '%s%s%s(%s)\n%s' % (ret, '' if ret.endswith('*') else ' ', fname, ', '.join(plist), body)
        return out, None


def resolve(results):
    """Declare each callee that the batch converts with its own signature, and drop the callers whose calls do not
    fit it (argument count, a value used from a void function). Returns {addr: why} of the dropped ones."""
    dropped = {}
    while True:
        sigs = {r['name']: r for r in results.values()}
        bad = {}
        for a, r in results.items():
            for cname, d in r['decls'].items():
                own = sigs.get(cname)
                if own is None:
                    continue
                if any(n != len(own['ptypes']) for n in d['counts']):
                    bad[a] = 'callee arity %s (called with %s arguments; converted with %d)' % (
                        cname, '/'.join(map(str, d['counts'])), len(own['ptypes']))
                elif d['uses_value'] and own['ret'] == 'void':
                    bad[a] = 'callee %s returns void but the draft uses its value' % cname
        if not bad:
            break
        for a, why in bad.items():
            dropped[a] = why
            del results[a]
    sigs = {r['name']: r for r in results.values()}
    # One return type for each callee and parameter list (emit then merges the lists of one file): m2c's own
    # type if a draft gives one, else s32 if a caller uses the value, else void.
    rets = {}
    for r in results.values():
        for cname, d in r['decls'].items():
            key = (cname, tuple(d['ptypes']))
            have = rets.get(key)
            if have is None or have == 'void' or (have == 's32' and d['ret'] not in ('void', 's32')):
                rets[key] = d['ret']
    for r in results.values():
        for cname, d in r['decls'].items():
            own = sigs.get(cname)
            d['line'] = (declare(own['ret'], cname, own['ptypes']) if own
                         else declare(rets[(cname, tuple(d['ptypes']))], cname, d['ptypes']))
    return dropped


def reason_key(why):
    """The kind of a skip reason, for the summary ('mangled callee _ZN...' -> 'mangled callee')."""
    why = why.split(' (')[0]
    if why.startswith('compile error: '):
        return 'cc: ' + re.sub(r"`[^']*'", "`X'", why[len('compile error: '):])[:70]
    for prefix in ('named', 'mangled callee', 'callee arity', 'unprototyped callee', 'callee', 'global .rodata',
                   'global', 'text address'):
        if why.startswith(prefix):
            return prefix
    return why


def defined_in_src():
    """Addresses of the func_<addr> functions some file of src/ defines (a head line without `;`), whether they
    match or not: build/matched.txt is only as new as the last full verify.py."""
    out = set()
    for path in verify.source_files():
        out |= {int(a, 16) for a in DEFINITION.findall(path.read_text())}
    return out


def candidates(args):
    results = m2c_sweep.load_results()
    matched = tsfp_paths.matched_addresses({a: s for s, a in verify.load_symbols().items()})
    matched |= defined_in_src()
    ranges = ([(int(args.range[0], 16), int(args.range[1], 16))] if args.range else m2c_sweep.REGIONS[args.region])
    want = set(args.status.split(','))
    out = [a for a, row in sorted(results.items())
           if any(lo <= a < hi for lo, hi in ranges) and a not in matched and row['status'] in want]
    return out[:args.limit] if args.limit else out


def convert_all(conv, addrs):
    """({addr: result}, {addr: why skipped}) for the drafts at `addrs`, callees resolved."""
    results, skipped = {}, {}
    for a in addrs:
        why = conv.skip_reason(a)
        res = None
        if not why:
            res, why = conv.convert(a)
        if res is None:
            skipped[a] = why
        else:
            results[a] = res
    skipped.update(resolve(results))
    return results, skipped


def print_reasons(skipped):
    for k, v in Counter(reason_key(w) for w in skipped.values()).most_common():
        print('  %5d  %s' % (v, k))


def cmd_plan(args):
    conv = Converter()
    addrs = candidates(args)
    results, skipped = convert_all(conv, addrs)
    print('%d convertible, %d not' % (len(results), len(skipped)))
    print_reasons(skipped)
    if args.list:
        for a in addrs:
            if a in results:
                print('%08X ok%s' % (a, ''.join('\n    trap ' + w for w in results[a]['warnings'])))
            else:
                print('%08X skip: %s' % (a, skipped[a]))
    if args.write:
        Path(args.write).write_text(''.join('%08X\n' % a for a in sorted(results)))
        print('wrote %d addresses to %s' % (len(results), args.write))
    return 0


def block_end(start):
    end = (start & ~0x3FFF) + 0x4000
    bounds = {b for r in verify.LIBRARY_RANGES + verify.SDK_RANGES + verify.SDK296_RANGES + verify.SDK295_RANGES for b in r} | {verify.LINKONCE_START}
    return min([end] + [b for b in bounds if start < b < end]) - 1


def merged_return(rets):
    """One return type for the declarations of a callee, or None when they disagree in a way that changes code."""
    typed = sorted(r for r in rets if r != 'void')
    if len(set(typed)) <= 1:
        return typed[0] if typed else 'void'
    if all(SAFE_PARAM.match(r) for r in typed):  # all returned in $v0 as 32 bits
        return next((r for r in typed if r.endswith('*')), 's32')
    return None


def c_declarations(src, decls):
    """In C a function has one declaration per file. For each callee of `decls` ({line: (name, address)}), take its
    lines in `src` and in the batch: one line is kept as it is; several become one declaration without a prototype
    when every parameter is a 32-bit integer or a pointer (the default argument promotions leave those unchanged, so
    the calls compile to the same code) and the return types agree; otherwise all are kept and fixcompile drops the
    callers that clash. Returns (src without the lines merged away, {line to add: (name, address)})."""
    lines, addrs, old = {}, {}, {}
    for line, (name, addr) in decls.items():
        lines.setdefault(name, set()).add(line)
        addrs[name] = addr
    for l in src.split('\n'):
        key = l.split('//')[0].strip()
        m = DECL_LINE.match(key)
        if m and m.group(2) in lines:
            lines[m.group(2)].add(key)
            old.setdefault(m.group(2), set()).add(key)
    add, drop = {}, set()
    for name, have in lines.items():
        mine = old.get(name, set())
        if len(have) > 1:
            parts = [DECL_LINE.match(l) for l in have]
            params = [p.strip() for v in parts for p in v.group(3).split(',') if p.strip() not in ('', 'void')]
            ret = merged_return({v.group(1).strip() for v in parts})
            if ret is not None and all(SAFE_PARAM.match(p) for p in params):
                have, drop = {declare(ret, name, [])}, drop | mine
                mine = set()
        for l in have - mine:
            add[l] = (name, addrs[name])
    src = '\n'.join(l for l in src.split('\n') if l.split('//')[0].strip() not in drop)
    return src, add


def emit(results, skipped):
    state = {'files': {}, 'skipped': {'%08X' % a: w for a, w in skipped.items()}}
    by_block = {}
    for a, r in sorted(results.items()):
        by_block.setdefault(verify.block_start(a), []).append((a, r))
    BLOCKS.mkdir(parents=True, exist_ok=True)
    for blk, items in sorted(by_block.items()):
        path = BLOCKS / ('Block_%08X.c' % blk)
        created = not path.exists()
        if created:
            src = HEADER + ('\n// Functions of 0x%08X..0x%08X whose class and translation unit are not known yet.\n'
                            '// Names are address based; move each function to its file once its TU is identified.\n'
                            % (blk, block_end(blk)))
        else:
            src = path.read_text()
        decls, externs = {}, {}
        for a, r in items:
            for cname, d in r['decls'].items():
                decls.setdefault(d['line'], (cname, d['addr']))
            externs.update({k: v for k, v in r['externs'].items()
                            if not re.search(r'(?m)^extern [^\n]*\b%s;' % re.escape(k), src)})
        src, decls = c_declarations(src, decls)
        add = '\n' + SECTION + '\n' if SECTION_MARKER not in src else '\n'
        dl = [(line, ca) for line, (_, ca) in decls.items()] + [(x, None) for x in externs.values()]
        if dl:
            width = max(len(x) for x, _ in dl)
            for decl, ca in sorted(dl, key=lambda x: (x[1] is None, x[1] or 0, x[0])):
                add += decl + ((' ' * (width - len(decl)) + ' // 0x%08X' % ca) if ca else '') + '\n'
            add += '\n'
        add += '\n'.join(r['text'] for _, r in items)
        path.write_text(src.rstrip('\n') + '\n' + add)
        info = state['files'][path.name] = {
            'created': created,
            'funcs': {('%08X' % a): r['text'] for a, r in items},
            'decls': {line: cn for line, (cn, _) in decls.items()},
            'externs': externs, 'datasyms': {}}
        for _, r in items:
            info['datasyms'].update(r['datasyms'])
    STATE.write_text(json.dumps(state, indent=1))
    print('emitted %d functions in %d files, skipped %d' % (
        sum(len(f['funcs']) for f in state['files'].values()), len(state['files']), len(state['skipped'])))
    print_reasons(skipped)


def cmd_emit(args):
    addrs = [int(x, 16) for x in args.addrs]
    if args.from_file:
        addrs += [int(x, 16) for x in Path(args.from_file).read_text().split()]
    emit(*convert_all(Converter(), addrs))
    return 0


def remove_unused_decls(src, info):
    """Drop the declarations this batch added that nothing in the file uses any more."""
    owner = dict(info['decls'])
    owner.update({line: name for name, line in info['externs'].items()})
    lines = src.split('\n')
    key = lambda l: l.split('//')[0].strip()
    rest = '\n'.join(l for l in lines if key(l) not in owner)
    unused = {n for n in set(owner.values()) if not re.search(r'\b%s\b' % re.escape(n), rest)}
    src = '\n'.join(l for l in lines if not (key(l) in owner and owner[key(l)] in unused))
    return re.sub(r'\n{3,}', '\n\n', src)


def finish_file(path, src, info):
    """Write a batch file back without its unused declarations; delete it if the batch created it and left it
    without functions."""
    src = remove_unused_decls(src, info)
    if not info['funcs'] and info.get('created'):
        path.unlink(missing_ok=True)
        return
    if not info['funcs'] and src.count(SECTION_MARKER) == 1 and src.rstrip().endswith(SECTION.rstrip()):
        src = src[:src.index(SECTION_MARKER)].rstrip('\n') + '\n'  # a section left empty
    path.write_text(src)


def compile_errors(path):
    """The line numbers of the errors in compiling `path`, or None if it builds."""
    rel = path.relative_to(REPO)
    obj = (WORK / path.name).with_suffix('.o')
    WORK.mkdir(parents=True, exist_ok=True)
    try:
        verify.compile_source(rel, obj.relative_to(REPO), verify.pick_compiler(source=path), verify.cflags_for(path))
        return None
    except verify.VerifyError as e:
        errs = {}
        for f, n, msg in ERROR_LINE.findall(str(e)):
            if f == path.name and not msg.startswith('warning'):
                errs.setdefault(int(n), msg.strip())
        return errs, str(e)


def fix_file(item):
    fname, info, skipped = item
    path = BLOCKS / fname
    removed = 0
    for _ in range(200):
        if not path.exists():
            break
        res = compile_errors(path)
        if res is None:
            break
        errs, text = res
        src = path.read_text()
        hit = False
        for a, t in list(info['funcs'].items()):
            start = src.find(t)
            if start < 0:
                continue
            l0 = src[:start].count('\n') + 1
            inside = [errs[x] for x in sorted(errs) if l0 <= x <= l0 + t.count('\n')]
            if inside:
                src = src.replace(t, '', 1)
                del info['funcs'][a]
                skipped[a] = 'compile error: ' + inside[0][:150]
                removed += 1
                hit = True
        if not hit:
            # an error on a declaration of the batch (another return type than the file's own declaration, say):
            # drop the declaration and the new functions that call that callee
            lines = src.split('\n')
            names = {info['decls'][l.split('//')[0].strip()] for x in errs if 0 < x <= len(lines)
                     for l in [lines[x - 1]] if l.split('//')[0].strip() in info['decls']}
            for a, t in list(info['funcs'].items()):
                if any(re.search(r'(?<![\w.])%s\(' % re.escape(n), t.split('\n', 1)[1]) for n in names):
                    src = src.replace(t, '', 1)
                    del info['funcs'][a]
                    skipped[a] = 'compile error: calls %s, whose declaration conflicts' % sorted(names)[0]
                    removed += 1
                    hit = True
            kept = '\n'.join(l for l in src.split('\n') if l.split('//')[0].strip() not in info['decls']
                             or info['decls'][l.split('//')[0].strip()] not in names)
            hit = hit or kept != src  # the declaration alone, with no function left that calls it, is progress too
            src = kept
        if not hit:
            return removed, '%s: error outside the new functions:\n%s' % (fname, '\n'.join(text.splitlines()[-6:]))
        finish_file(path, src, info)
    return removed, None


def cmd_fixcompile(args):
    state = json.loads(STATE.read_text())
    items = [(f, info, {}) for f, info in state['files'].items()]
    with ThreadPoolExecutor(max_workers=verify.JOBS) as pool:
        results = list(pool.map(fix_file, items))
    removed = 0
    for (f, info, skipped), (n, problem) in zip(items, results):
        removed += n
        state['skipped'].update(skipped)
        if problem:
            print(problem)
    STATE.write_text(json.dumps(state, indent=1))
    print('removed %d for compile errors' % removed)
    return 0


def build_all(sources):
    with ThreadPoolExecutor(max_workers=verify.JOBS) as pool:
        return list(pool.map(lambda s: verify.build(s, []), sources))


def cmd_syms(args):
    """Add the address-based symbols the objects of src/ use; drop those none uses."""
    sources = verify.source_files()
    used = {}
    for obj in build_all(sources):
        for name, *_ in verify.Elf32(obj).symbols():
            m = ADDR_FUNC.match(name) or ADDR_DATA.match(name)
            if m:
                used[name] = int(m.group(1), 16)
    known = verify.load_symbols()
    added = verify.add_symbols({n: a for n, a in used.items() if n not in known})
    stale = [n for n in known if (ADDR_FUNC.match(n) or ADDR_DATA.match(n)) and n not in used]
    if stale:
        lines = verify.SYMBOLS.read_text().splitlines(keepends=True)
        verify.SYMBOLS.write_text(''.join(l for l in lines if len(l.split()) != 2 or l.split()[1] not in stale))
    print('symbols: %d added, %d unused dropped' % (added, len(stale)))
    return 0


def cmd_prune(args):
    state = json.loads(STATE.read_text())
    game = verify.GameImage(SLUS)
    addresses = verify.addresses_for(game)
    paths = [BLOCKS / f for f in state['files'] if (BLOCKS / f).exists()]
    bad = set()
    for obj in build_all(paths):
        _, _, problems = verify.compare_object(obj, game, addresses, False, [])
        for p in problems:
            m = ADDR_FUNC.match(p.split(':')[0])
            if m:
                bad.add('%08X' % int(m.group(1), 16))
    removed = 0
    for fname, info in state['files'].items():
        path = BLOCKS / fname
        if not path.exists():
            continue
        src = path.read_text()
        for a, t in list(info['funcs'].items()):
            if a in bad:
                src = src.replace(t, '', 1)
                del info['funcs'][a]
                state['skipped'][a] = 'differs from the game'
                removed += 1
        finish_file(path, src, info)
    STATE.write_text(json.dumps(state, indent=1))
    print('removed %d that differ from the game' % removed)
    return 0


def cmd_status(args):
    state = json.loads(STATE.read_text())
    total = 0
    for fname, info in sorted(state['files'].items()):
        total += len(info['funcs'])
        if args.list:
            print('%s: %s' % (fname, ' '.join(sorted(info['funcs']))))
    print('%d functions in %d files; %d skipped' % (total, sum(1 for i in state['files'].values() if i['funcs']),
                                                     len(state['skipped'])))
    print_reasons(state['skipped'])
    if args.list:
        for a, why in sorted(state['skipped'].items(), key=lambda x: (x[1], x[0])):
            print('  %s  %s' % (a, why))
    return 0


def cmd_run(args):
    conv = Converter()
    emit(*convert_all(conv, candidates(args)))
    cmd_fixcompile(args)
    cmd_syms(args)
    cmd_prune(args)
    cmd_syms(args)
    args.list = False
    return cmd_status(args)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = ap.add_subparsers(dest='cmd', required=True)
    for name in ('plan', 'run'):
        p = sub.add_parser(name)
        p.add_argument('--region', choices=list(m2c_sweep.REGIONS), default='game')
        p.add_argument('--range', nargs=2, metavar=('START', 'END'))
        p.add_argument('--status', default='match,regs', help='comma-separated sweep statuses')
        p.add_argument('--limit', type=int, help='only the first N candidates')
        if name == 'plan':
            p.add_argument('--write', metavar='FILE', help='write the convertible addresses here')
            p.add_argument('--list', action='store_true', help='one line per draft, with its reason and traps')
    p = sub.add_parser('emit')
    p.add_argument('addrs', nargs='*')
    p.add_argument('--from', dest='from_file', metavar='FILE')
    sub.add_parser('fixcompile')
    sub.add_parser('syms')
    sub.add_parser('prune')
    p = sub.add_parser('status')
    p.add_argument('--list', action='store_true', help='every function and skipped address')
    args = ap.parse_args()
    try:
        if args.cmd in ('run', 'fixcompile', 'syms', 'prune'):
            verify.enter_sandbox()
        return {'plan': cmd_plan, 'run': cmd_run, 'emit': cmd_emit, 'fixcompile': cmd_fixcompile,
                'syms': cmd_syms, 'prune': cmd_prune, 'status': cmd_status}[args.cmd](args)
    except verify.VerifyError as exc:
        print('error: %s' % exc, file=sys.stderr)
        return 1


if __name__ == '__main__':
    sys.exit(main())
