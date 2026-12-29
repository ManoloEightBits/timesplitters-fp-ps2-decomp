#!/usr/bin/env python3
"""Compile m2c's draft of every unmatched function with the game's compiler and rank how close it gets.

Usage:
  m2c_sweep.py run    [--region game|libraries|all] [--range A B] [--max-size N] [-j N] [--redo] [--matched]
                      [--only ADDR ... | --only -]
  m2c_sweep.py report [--region ...] [--range A B] [--max-size N] [--status S] [--top N]
  m2c_sweep.py show ADDR
  m2c_sweep.py compare OLD.tsv [--top N]

`run` is meant to be left alone for a while. For each unmatched function it runs m2c (`--valid-syntax`, target
mipsee-gcc-c) in a subprocess, writes the draft to <out>/drafts/<ADDR>.c, compiles it as C with the game's compiler
at verify.py's flags for that address (inside the same network sandbox), and compares the result with the game. One
line per function goes to <out>/results.tsv as soon as it is done, so the run can be stopped and resumed: functions
already in the file are skipped unless --redo. <out> is TSFP_SWEEP, else ../timesplitters-fp-work/sweep; it lies
outside the repository, because the drafts are derived from the game. The regions are those of progress.py
(docs/BINARY.md, "Code regions"); the default is the game's code.

Status of a function:
  match      the raw draft compiles to the game's bytes (relocated fields checked where the target is known)
  regs       same length and the same mnemonics: only registers, immediates or offsets differ
  diff       compiles; the score is the mnemonic similarity (difflib ratio, 0..1) to the game
  asm        m2c met instructions it cannot express (VU0 macro mode, MMI, COP2): needs inline asm
  m2c-error  m2c failed or left an error marker (often a switch whose jump table it was not given)
  cc-error   the draft does not compile as C (first error line kept)

`report` reads the results, drops functions that have matched since (build/matched.txt), and prints the counts per
status and the best candidates (match, then regs by size, then diff by score). `show ADDR` prints one function's
result line and its draft. To measure a change to this tool or to m2c_ee.py: copy results.tsv, `run --redo`, then
`compare COPY`. `run --matched` sweeps the functions that already match instead, as a control with a known answer;
use a scratch TSFP_SWEEP for it.

The draft is C with m2c's macros, not code for the repository: names, types and the C++ form still come from
evidence and from diff_func.py. A good score says the control flow and operations are right, so the function is a
cheap target. m2c's input comes from inspect_tu.m2c_asm (globals named through %hi/%lo, switch jump tables) and m2c
runs through m2c_ee.py. Parameters m2c drops because the body does not read them are declared again (fill_params());
a draft that does not compile gets the mechanical fixes of fix_draft() and is compiled again; the note lists them.
(Whirl Tour's sweep also gave m2c the callees' prototypes from callee_sigs.py, which is not ported yet.)
"""
import argparse
import collections
import difflib
import re
import subprocess
import sys
import threading
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

import rabbitizer

from tsfp_paths import SLUS, SWEEP  # noqa: E402
import tsfp_paths  # noqa: E402
import inspect_tu as itu  # noqa: E402
import progress  # noqa: E402
import switch_forms  # noqa: E402
import verify  # noqa: E402

OUT = SWEEP
TMP = verify.BUILD / 'sweep'
REGIONS = {'game': progress.GAME[1], 'libraries': progress.LIBRARIES[1]}
REGIONS['all'] = REGIONS['game'] + REGIONS['libraries']
COLUMNS = ['addr', 'size', 'status', 'score', 'ndiff', 'ours', 'game', 'name', 'note']
STATUS_ORDER = ['match', 'regs', 'diff', 'cc-error', 'm2c-error', 'asm']
M2C_TIMEOUT = 120
verify.TOOL_TIMEOUT = 10  # a draft compiles in well under a second, but gcc 2.96 never ends on a few

# Our own minimal versions of the macros m2c's --valid-syntax output uses. s64/u64 are `long` (8 bytes with the
# game's compiler, like `long long`).
PRELUDE = r'''typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64; typedef s64 s128; typedef u64 u128;
#define M2C_UNK int
#define M2C_FIELD(expr, type, offset) (*(type)((char *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_STRUCT_COPY(dst, src, size) __builtin_memcpy((dst), (src), (size))
#define M2C_ERROR(x) 0
#define NULL ((void *)0)
#define M2C_BREAK(x) ((void)0)
#define M2C_TRAP_IF(x) ((void)0)
#define M2C_UNK8 s8
#define M2C_UNK16 s16
#define M2C_UNK32 s32
#define M2C_UNK64 s64
#define M2C_UNALIGNED32(x) (x)
#define M2C_SYNC() __asm__ __volatile__("sync")
extern float sqrtf(float);
#define M2C_COUNT() ({ long out_; __asm__ __volatile__("mfc0 %0,$9" : "=r"(out_)); (int)out_; })
#define M2C_MAX(a, b) ((a) >= (b) ? (a) : (b))
#define M2C_MIN(a, b) ((a) <= (b) ? (a) : (b))
'''
# M2C_COPY<bytes>(dst, src): m2c_ee.py's name for the copy of a structure of 32-bit fields.
COPY = re.compile(r'\bM2C_COPY(\d+)\(')
COPY_DEF = ('typedef struct { s32 w[%d]; } M2CBytes%d;\n'
            '#define M2C_COPY%d(dst, src) (*(M2CBytes%d *)(dst) = *(M2CBytes%d *)(src))\n')
# GCC emits the division-by-zero "break 7" itself, so M2C_BREAK/M2C_TRAP_IF compile to nothing.
UNSUPPORTED = re.compile(r'\bM2C_(?!UNK(?:8|16|32|64)?\b|FIELD\b|BITWISE\b|STRUCT_COPY\b|ERROR\b|BREAK\b'
                         r'|TRAP_IF\b|UNALIGNED32\b|SYNC\b|MAX\b|MIN\b|COUNT\b|COPY\d+\b)\w+')
VOID_PTR = re.compile(r'\bvoid \*')
# m2c's own copy of the check GCC already emits around a div: drop it so the draft does not get two.
DIV_CHECK = re.compile(r'\n\s*if \(\w+ == 0\)\s*\{\s*M2C_BREAK\(\w*\);\s*\}')
# A global m2c could not type: as char its address does byte arithmetic, which is what m2c meant.
UNK_GLOBAL = re.compile(r'^extern M2C_UNK (\w+);', re.M)
# A callee m2c gave a prototype but that is called with other argument counts (printf and the like).
ARG_COUNT = re.compile(r"too (?:few|many) arguments to function `(\w+)'")
ADDR_NAME = re.compile(r'^(?:func|D)_([0-9A-Fa-f]{8})$')
PARAM_INT = re.compile(r'\barg(\d+)$')
PARAM_FLT = re.compile(r'\bfparg(\d+)$')
SP_DECL = re.compile(r'(?m)^[ \t]+(?:M2C_UNK|s32|u32|s16|u16|s8|u8) sp[0-9A-F]+;\n')
SP_NAME = re.compile(r'\bsp([0-9A-F]+)\b')


def fill_params(draft, addr):
    """The draft with the parameters m2c left out because the body never reads them.

    m2c names an integer parameter after its register (`arg1` is $a1) and a float one after its float register
    (`fparg1` is $f13), and with --valid-syntax it declares only those the body uses: a function whose first
    argument is unused comes out as `f(void *arg1)`, which compiles with arg1 in $a0. Each missing one is declared
    again (`s32 argN`, `f32 fpargN`). Returns (draft, note or None)."""
    m = re.search(r'^([^\n;]*\bfunc_%08X)\(([^)]*)\)\n\{' % addr, draft, re.M)
    if not m:
        return draft, None
    params = [p.strip() for p in m.group(2).split(',') if p.strip() and p.strip() != 'void']
    ints, flts = {}, {}
    for p in params:
        mi, mf = PARAM_INT.search(p), PARAM_FLT.search(p)
        if mi:
            ints[int(mi.group(1))] = p
        elif mf:
            flts[int(mf.group(1))] = p
        else:
            return draft, None  # a name m2c did not give: leave it alone
    want_i = list(range(max(ints) + 1)) if ints else []
    want_f = list(range(max(flts) + 1)) if flts else []
    if sorted(ints) == want_i and sorted(flts) == want_f:
        return draft, None
    new = [ints.get(k, 's32 arg%d' % k) for k in want_i] + [flts.get(k, 'f32 fparg%d' % k) for k in want_f]
    head = '%s(%s)\n{' % (m.group(1), ', '.join(new))
    return draft[:m.start()] + head + draft[m.end():], 'unused parameters declared (%d)' % (len(new) - len(params))


def prelude(draft):
    """PRELUDE plus the structure copies the draft uses."""
    sizes = sorted({int(n) for n in COPY.findall(draft)})
    return PRELUDE + ''.join(COPY_DEF % ((n // 4,) + (n,) * 4) for n in sizes)


def trim(words, pc):
    """Drop alignment nops after the last instruction (a nop in a delay slot stays)."""
    words = list(words)
    while len(words) > 1 and words[-1] == 0:
        prev = rabbitizer.Instruction(words[-2], vram=pc + 4 * (len(words) - 2), category=rabbitizer.InstrCategory.R5900)
        if prev.hasDelaySlot():
            break
        words.pop()
    return words


def mnemonic(word):
    return rabbitizer.Instruction(word, category=rabbitizer.InstrCategory.R5900).getOpcodeName()


def first_error(stderr):
    """The first diagnostic that is not a warning nor GCC's 'undeclared identifier' footnote."""
    for line in stderr.splitlines():
        m = re.match(r'^\S+:\d+:\s*(.*)', line.strip())
        if m and not m.group(1).startswith('warning') and not re.search(
                r'Each undeclared|for each function it appears', m.group(1)):
            return m.group(1)[:120]
    lines = [l for l in stderr.strip().splitlines() if 'warning' not in l]
    return lines[-1][:120] if lines else 'failed'


def floats_as_pointers(draft):
    """`M2C_BITWISE(void *, x)`: a float m2c gives to a parameter it took for a pointer. The call gets the float and the
    prototype the type."""
    while m := re.search(r'M2C_BITWISE\((?:void|M2C_UNK) \*, ', draft):
        depth, k = 1, m.end()
        while k < len(draft) and depth:
            depth += (draft[k] == '(') - (draft[k] == ')')
            k += 1
        depth, place, at = 0, 0, m.start()  # back to the call it is an argument of
        while at > 0 and depth >= 0 and draft[at - 1] not in ';{}':
            at -= 1
            depth += (draft[at] == ')') - (draft[at] == '(')
            place += draft[at] == ',' and not depth
        callee = re.search(r'(\w+)$', draft[:at]) if draft[at] == '(' and depth < 0 else None
        draft = draft[:m.start()] + draft[m.end():k - 1] + draft[k:]
        proto = callee and re.search(rf'(?m)^(\w[\w *]*?\b{callee[1]})\(([^()\n]*)\);', draft)
        if proto:
            types = proto[2].split(', ')
            if place < len(types):
                types[place] = 'f32'
                draft = draft[:proto.start(2)] + ', '.join(types) + draft[proto.end(2):]
    return draft


def called_through(line):
    """`*(address)(...)`, a call through a pointer kept at an address, with the type C needs for it."""
    for m in re.finditer(r'(?<![\w)])\*\(', line):
        depth, k = 1, m.end()
        while k < len(line) and depth:
            depth += (line[k] == '(') - (line[k] == ')')
            k += 1
        if line[k:k + 1] == '(' and not re.match(r'\w+ ?\(?\*+\)?[ ()]*\)', line[m.end():]):
            return f'{line[:m.start()]}(*(s32 (**)())({line[m.end():k - 1]}))' + line[k:]
    return line


def fix_draft(draft, err, stderr):
    """(draft, what was changed) for compile errors with a mechanical fix, else (None, None).

    - a callee m2c gave a prototype but the draft calls with other argument counts (printf and the like): declare
      it without one;
    - `*(a + b)` where m2c left the sum an int (a field it typed s32 used as a pointer): on the lines GCC reports,
      read through an s32 pointer, the most common load;
    - stack slots m2c names but does not declare (`sp14`; a bare `sp` is the address of a local array at offset 0):
      declared as s32, and `sp` as a char array so offsets stay in bytes; also `saved_reg_<reg>`, a callee-saved
      register read before it is set (a thunk, or a function start found in the wrong place)."""
    undeclared = sorted(set(re.findall(r"`((?:unk)?sp[0-9A-F]*|saved_reg_\w+)' undeclared", stderr)))
    if undeclared:
        decl = ''.join('    %s;\n' % ('char sp[0x40]' if v == 'sp' else 's32 ' + v) for v in undeclared)
        new = re.sub(r'(?m)^\{\n', lambda m: m.group(0) + decl, draft, count=1)
        return (new, 'declared ' + ' '.join(undeclared)) if new != draft else (None, None)
    m = ARG_COUNT.search(err or '')
    if m:
        new = re.sub(r'(?m)^(\w[^\n]*?\b%s)\([^\n]*\);' % re.escape(m.group(1)), r'\1();', draft)
        return (new, 'unprototyped ' + m.group(1)) if new != draft else (None, None)
    if m := re.search(r"conflicting types for `(\w+)'", stderr):
        # m2c writes one prototype for each way of calling it: one without parameters takes them all.
        found = re.findall(rf'(?m)^(\w[\w *]*?\**) ?\b{m[1]}\([^;{{}}]*\);[^\n]*\n', draft)
        if len(found) > 1:
            kind = next((k for k in found if '*' in k), next((k for k in found if k not in ('void', 'M2C_UNK')), 's32'))
            text = re.sub(rf'(?m)^\w[\w *]*?\b{m[1]}\([^;{{}}]*\);[^\n]*\n', '', draft)
            return f'{kind} {m[1]}();\n{text}', 'one prototype of ' + m[1]
    if 'called object is not a function' in stderr:
        clines = {int(n) - prelude(draft).count('\n') for n in re.findall(
            r'^\S+?:(\d+): called object is not a function', stderr, re.M)}
        if clines:
            text = draft.split('\n')
            for n in clines:
                if 1 <= n <= len(text):
                    text[n - 1] = re.sub(r'(?<![\w)])\*(\w+)\(', r'(*\1)(', text[n - 1])
                    text[n - 1] = called_through(text[n - 1])
            new = '\n'.join(text)
            if new != draft:
                return new, 'parenthesized function pointer call'
    new = floats_as_pointers(re.sub(r'(?<![\w)])(&?sp[0-9A-F]+) - sp\b', r'((s32) \1 - (s32) sp)', draft))
    if new != draft:
        return new, 'differences and floats given as pointers'
    lines = {int(n) - prelude(draft).count('\n') for n in re.findall(
        r'^\S+?:(\d+): (?:invalid type argument of `unary \*\'|void value not ignored|invalid use of void expression)', stderr, re.M)}
    if lines:
        text = draft.split('\n')
        for n in lines:
            if 1 <= n <= len(text):
                text[n - 1] = re.sub(r'\*\*\(\s*([^*()]+?)\s*\*\)\(', r'**(\1 **)(', text[n - 1])
                text[n - 1] = re.sub(r'(?<![\w)\]*])\*\*\((?!\w+ \*+\))', '**(s32 **)(', text[n - 1])
                text[n - 1] = re.sub(r'(?<![\w)\]*])\*\((?!\w+ \*+\))', '*(s32 *)(', text[n - 1])
                text[n - 1] = text[n - 1].replace('*(void *)', '*(s32 *)')
                for name in re.findall(r'(?m)^    void \*(\w+);', draft):
                    text[n - 1] = re.sub(rf'(?<![\w)\]])\*{name}\b(?! *[-+*]?=? *\()', f'*(s32 *){name}', text[n - 1])
        new = '\n'.join(text)
        return (new, 'untyped deref read as s32') if new != draft else (None, None)
    return None, None


def frame_size(words):
    """Stack frame of a function whose first instruction is `addiu $sp, $sp, -N`, else None."""
    if words and (words[0] >> 16) == 0x27BD and words[0] & 0x8000:
        return 0x10000 - (words[0] & 0xFFFF)
    return None


def stack_array(draft, k):
    """The draft with m2c's separate stack slots (`sp0`, `sp4`, `spC`...) as one `s32 sp[k]` array: several
    scalars and one array can give different frame sizes; the original often had a struct or array, so this is
    the first thing to try when only the frame size differs."""
    if not SP_NAME.search(draft) or re.search(r'\bsp\[', draft):
        return None
    body = SP_NAME.sub(lambda m: 'sp[%d]' % (int(m.group(1), 16) // 4), SP_DECL.sub('', draft))
    return re.sub(r'(?m)^\{\n', lambda m: '{\n    s32 sp[%d];\n' % k, body, count=1)


class Targets(dict):
    """Addresses of symbols for verify.resolve(): the known names, and func_<addr> / D_<addr> by their address."""

    def get(self, name, default=None):
        if name in self:
            return self[name]
        m = ADDR_NAME.match(name)
        return int(m.group(1), 16) if m else default


class Sweep:
    def __init__(self, args):
        game = verify.GameImage(SLUS)
        self.code = itu.Code(game.elf.data)
        self.sym_to_addr = verify.addresses_for(game)
        self.addr_to_sym = {a: s for s, a in self.sym_to_addr.items()}
        self.targets = Targets(self.sym_to_addr)
        self.matched = tsfp_paths.matched_addresses(self.addr_to_sym)
        starts = itu.parse_func_boundaries(self.code, self.sym_to_addr.values())
        self.sizes = {}
        for i, a in enumerate(starts):
            end = self.code.piece(a)[1]
            self.sizes[a] = min(starts[i + 1] if i + 1 < len(starts) else end, end) - a
        self.args = args

    def selected(self):
        a = self.args
        ranges = [(int(a.range[0], 16), int(a.range[1], 16))] if a.range else REGIONS[a.region]
        only = None
        if getattr(a, 'only', None):
            only = {int(x, 16) for x in (sys.stdin.read().split() if a.only == ['-'] else a.only)}
        return [s for s in sorted(self.sizes) if any(lo <= s < hi for lo, hi in ranges)
                and (s in self.matched) == getattr(a, 'matched', False)
                and (not a.max_size or self.sizes[s] <= a.max_size) and (only is None or s in only)]

    def game_words(self, addr):
        return trim(self.code.words(addr, addr + self.sizes[addr]), addr)

    def m2c(self, addr, words):
        asm = TMP / ('%08X.m2c.s' % addr)
        asm.write_text(itu.m2c_asm(addr, words, self.addr_to_sym, self.code, 'func_%08X' % addr))
        cmd = [sys.executable, str(Path(__file__).with_name('m2c_ee.py')), '-t', 'mipsee-gcc-c',
               '--valid-syntax', '--allman', '--pointer-style', 'right', '--globals', 'used', str(asm)]
        try:
            p = subprocess.run(cmd, capture_output=True, text=True, errors='replace', timeout=M2C_TIMEOUT)
        except subprocess.TimeoutExpired:
            return None, 'm2c timed out'
        finally:
            asm.unlink(missing_ok=True)
        if p.returncode != 0 or not p.stdout.strip():
            return None, (p.stderr.strip().splitlines() or ['m2c failed'])[-1][:120]
        return p.stdout, None

    def compile(self, addr, draft):
        """Returns (words, {index: (kind, symbol)}, None, '') or (None, None, error, stderr)."""
        stem = TMP / ('%08X' % addr)
        c, s, o = (stem.with_suffix(x) for x in ('.c', '.s', '.o'))
        try:
            c.write_text(prelude(draft) + draft)
            try:
                verify.compile_source(c, o, verify.pick_compiler(addr=addr), verify.cflags_for_addr(addr), cwd=TMP)
            except verify.VerifyError as e:
                text = str(e)
                return None, None, ('as: ' if text.startswith('as') else '') + first_error(text), text
            funcs = [f for f in verify.object_functions(o) if f[0] == 'func_%08X' % addr]
            if not funcs:
                return None, None, 'function not in object', ''
            _, _, words, notes = funcs[0]
            return trim(words, 0), {i: (kind, sym) for i, (kind, sym, _) in notes.items()}, None, ''
        finally:
            if not self.args.keep:
                for f in (c, s, o):
                    f.unlink(missing_ok=True)

    def compare(self, ours, relocs, game):
        ndiff = 0
        if len(ours) == len(game):
            for idx, (w, g) in enumerate(zip(ours, game)):
                mask = 0
                if idx in relocs:
                    kind, name = relocs[idx]
                    target = self.targets.get(name)
                    fixed = None if target is None else verify.resolve(w, kind, target)
                    if fixed is None:
                        mask = verify.RELOC_MASK.get(kind, verify.RELOC_MASK_DEFAULT)
                    else:
                        w = fixed
                if (w ^ g) & ~mask & 0xFFFFFFFF:
                    ndiff += 1
        a, b = [mnemonic(w) for w in ours], [mnemonic(w) for w in game]
        score = difflib.SequenceMatcher(None, a, b, autojunk=False).ratio()
        if len(ours) == len(game) and ndiff == 0:
            return 'match', 1.0, 0
        if a == b:
            return 'regs', 1.0, ndiff
        return 'diff', score, (ndiff if len(ours) == len(game) else '')

    def one(self, addr):
        game = self.game_words(addr)
        row = {'addr': '%08X' % addr, 'size': self.sizes[addr], 'game': len(game), 'ours': '',
               'score': '', 'ndiff': '', 'name': self.addr_to_sym.get(addr, ''), 'note': ''}
        draft, err = self.m2c(addr, game)
        if draft is None:
            row.update(status='m2c-error', note=err)
            return row
        row, draft = self.finish(addr, draft, row, game)
        (OUT / 'drafts' / ('%08X.c' % addr)).write_text(draft)
        return row

    def finish(self, addr, draft, row, game):
        """Compile one m2c draft and compare it with the game: (result row, draft as compiled)."""
        draft = UNK_GLOBAL.sub(r'extern char \1;', DIV_CHECK.sub('', draft))
        draft = re.sub(r'\.L([0-9A-Fa-f]{8})\b', lambda m: 'func_' + m.group(1), draft)
        draft = switch_forms.at_home(draft)
        draft, filled = fill_params(draft, addr)
        if 'unknown instruction' in draft:
            insns = sorted(set(re.findall(r'unknown instruction: (\S+)', draft)))
            row.update(status='asm', note=' '.join(insns)[:120])
            return row, draft
        if 'M2C_ERROR' in draft or UNSUPPORTED.search(draft):
            m = re.search(r'M2C_ERROR\(/\* (.*?) \*/\)', draft) or UNSUPPORTED.search(draft)
            row.update(status='m2c-error', note=(m.group(1) if m.groups() else m.group(0))[:120])
            return row, draft
        ours, relocs, err, stderr = self.compile(addr, draft)
        notes = [filled] if filled else []
        for _ in range(6):
            if ours is not None:
                break
            fixed, what = fix_draft(draft, err, stderr)
            if fixed is None:
                break
            draft = fixed
            notes.append(what)
            ours, relocs, err, stderr = self.compile(addr, draft)
        if ours is None and VOID_PTR.search(draft):
            # m2c sometimes dereferences a void * it could not type; as char * it compiles (with byte loads where
            # the game has words, which the score shows).
            ours, relocs, _, _ = self.compile(addr, VOID_PTR.sub('char *', draft))
            notes.append('void* compiled as char*')
        row['note'] = '; '.join(dict.fromkeys(notes))
        if ours is None:
            row.update(status='cc-error', note=err)
            return row, draft
        status, score, ndiff = self.compare(ours, relocs, game)
        want, have = frame_size(game), frame_size(ours)
        if status == 'diff' and want and have and want != have and SP_NAME.search(draft):
            # only the frame differs at the first instruction: retry with the slots as one array
            base = max(int(h, 16) // 4 for h in SP_NAME.findall(draft)) + 1
            for k in dict.fromkeys([base + (want - have) // 4, base + (want - have) // 4 + 1,
                                    base + (want - have) // 4 - 1]):
                alt = stack_array(draft, max(k, base))
                if alt is None:
                    break
                o2, r2, _, _ = self.compile(addr, alt)
                if o2 is None:
                    continue
                s2, sc2, nd2 = self.compare(o2, r2, game)
                if (STATUS_ORDER.index(s2), -sc2) < (STATUS_ORDER.index(status), -score):
                    draft = alt
                    status, score, ndiff, ours = s2, sc2, nd2, o2
                    row['note'] = '; '.join(filter(None, [row['note'], 'stack as s32 sp[%d]' % max(k, base)]))
                    break
        row.update(status=status, score='%.3f' % score, ndiff=ndiff, ours=len(ours))
        return row, draft


def load_results(path=None):
    path = path or OUT / 'results.tsv'
    rows = {}
    if path.is_file():
        for line in path.read_text().splitlines()[1:]:
            parts = line.split('\t')
            if len(parts) == len(COLUMNS):
                rows[int(parts[0], 16)] = dict(zip(COLUMNS, parts))
    return rows


def cmd_run(args):
    verify.enter_sandbox()
    sweep = Sweep(args)
    (OUT / 'drafts').mkdir(parents=True, exist_ok=True)
    TMP.mkdir(parents=True, exist_ok=True)
    done = {} if args.redo else load_results()
    todo = [a for a in sweep.selected() if a not in done]
    todo.sort(key=lambda a: sweep.sizes[a])  # large functions last, so most of the table fills early
    path = OUT / 'results.tsv'
    if args.redo and path.is_file():
        redo = set(todo)
        kept = [r for a, r in load_results().items() if a in sweep.sizes and a not in redo]
        path.write_text('\t'.join(COLUMNS) + '\n' + ''.join('\t'.join(str(r[c]) for c in COLUMNS) + '\n'
                                                             for r in kept))
    if not path.is_file():
        path.write_text('\t'.join(COLUMNS) + '\n')
    print('%d functions to do (%d already in %s), %d jobs' % (len(todo), len(done), path, args.jobs), flush=True)
    lock, counts, start = threading.Lock(), collections.Counter(), time.time()

    def work(addr):
        try:
            row = sweep.one(addr)
        except Exception as exc:  # keep going; the line records what broke
            row = {'addr': '%08X' % addr, 'size': sweep.sizes[addr], 'status': 'm2c-error', 'score': '',
                   'ndiff': '', 'ours': '', 'game': '', 'name': '', 'note': ('tool: %r' % exc)[:120]}
        row['note'] = re.sub(r'[\t\n]', ' ', str(row['note']))
        with lock:
            with path.open('a') as f:
                f.write('\t'.join(str(row[c]) for c in COLUMNS) + '\n')
            counts[row['status']] += 1
            n = sum(counts.values())
            if n % args.every == 0 or n == len(todo):
                print('%5d/%d  %s  %.0f s' % (n, len(todo), '  '.join('%s %d' % (s, counts[s])
                      for s in STATUS_ORDER if counts[s]), time.time() - start), flush=True)

    with ThreadPoolExecutor(max_workers=args.jobs) as pool:
        list(pool.map(work, todo))
    return 0


def load_skip_list():
    """Addresses in config/sweep_skip.txt (one per line, `#` comments), left out of reports."""
    skip_path = verify.ROOT / 'config' / 'sweep_skip.txt'
    if not skip_path.is_file():
        return set()
    addrs = set()
    for line in skip_path.read_text().splitlines():
        tok = line.split('#', 1)[0].strip().split()
        if tok:
            addrs.add(int(tok[0], 16))
    return addrs


def cmd_report(args):
    sweep = Sweep(args)
    wanted = set(sweep.selected())
    rows = [r for a, r in load_results().items() if a in wanted]
    skipped, unswept = 0, len(wanted) - len(rows)
    if not args.include_skipped:
        skip = load_skip_list()
        if skip:
            kept = [r for r in rows if int(r['addr'], 16) not in skip]
            skipped = len(rows) - len(kept)
            rows = kept
    if args.unwritten or args.only_non_matching:
        src_text = '\n'.join(p.read_text(errors='ignore') for p in (verify.ROOT / 'src').rglob('*')
                             if p.is_file() and p.suffix in ('.cpp', '.c', '.h')).upper()
        present = lambda r: r['addr'].upper().lstrip('0') in src_text
        rows = [r for r in rows if present(r) != bool(args.unwritten)]
    if args.min_size:
        rows = [r for r in rows if int(r['size']) >= args.min_size]
    if not rows:
        print('no results for this selection in %s (run "m2c_sweep.py run" first)' % (OUT / 'results.tsv'))
        return 1
    counts, bytes_ = collections.Counter(r['status'] for r in rows), collections.Counter()
    for r in rows:
        bytes_[r['status']] += int(r['size'])
    print('%d unmatched functions with results (%d not swept yet%s)' % (
        len(rows), unswept, ', %d skipped' % skipped if skipped else ''))
    print('  ' + '  '.join('%s %d (%d B)' % (s, counts[s], bytes_[s]) for s in STATUS_ORDER if counts[s]))
    for lo, hi in ((0.9, 1.01), (0.75, 0.9), (0.5, 0.75)):
        n = sum(1 for r in rows if r['status'] == 'diff' and lo <= float(r['score']) < hi)
        print('  diff with score %.2f-%.2f: %d' % (lo, min(hi, 1.0), n))
    pick = [r for r in rows if not args.status or r['status'] == args.status]
    rank = {s: i for i, s in enumerate(STATUS_ORDER)}
    pick.sort(key=lambda r: (rank[r['status']], -float(r['score'] or 0), int(r['size'])))
    for r in pick[:args.top]:
        print('  %s %5s B  %-9s %5s  %s%s' % (r['addr'], r['size'], r['status'], r['score'] or '-',
              (r['name'] + ' ') if r['name'] else '', r['note'] or
              ('%s diffs' % r['ndiff'] if r['ndiff'] != '' else '%s vs %s insns' % (r['ours'], r['game']))))
    return 0


def cmd_show(args):
    addr = int(args.addr, 16)
    row = load_results().get(addr)
    print('\t'.join('%s=%s' % (c, row[c]) for c in COLUMNS) if row else 'no result for %08X' % addr)
    draft = OUT / 'drafts' / ('%08X.c' % addr)
    if draft.is_file():
        print(draft.read_text().rstrip())
    return 0


GRADES = ['match', 'regs', 'diff >=0.90', 'diff >=0.75', 'diff <0.75', 'cc-error', 'm2c-error', 'asm']


def grade(row):
    """Position in GRADES of a result line."""
    if row['status'] != 'diff':
        return GRADES.index(row['status'])
    score = float(row['score'])
    return GRADES.index('diff >=0.90' if score >= 0.9 else 'diff >=0.75' if score >= 0.75 else 'diff <0.75')


def cmd_compare(args):
    new, old = load_results(), load_results(Path(args.old))
    both = [a for a in sorted(new) if a in old]
    if not both:
        print('no function in common between %s and %s' % (args.old, OUT / 'results.tsv'))
        return 1
    moves = collections.defaultdict(list)
    for a in both:
        if grade(old[a]) != grade(new[a]):
            moves[grade(old[a]), grade(new[a])].append(a)
    better = [a for (o, n), l in moves.items() if n < o for a in l]
    worse = [a for (o, n), l in moves.items() if n > o for a in l]
    lower = [a for a in both if old[a]['status'] == new[a]['status'] == 'diff'
             and float(new[a]['score']) < float(old[a]['score'])]
    print('%d functions in both: %d better, %d worse, %d with the same status and a lower score' % (
        len(both), len(better), len(worse), len([a for a in lower if a not in worse])))
    for (o, n), l in sorted(moves.items()):
        print('  %-11s -> %-11s %4d  %7d B' % (GRADES[o], GRADES[n], len(l), sum(int(new[a]['size']) for a in l)))
    near = sorted((a for a in better if grade(new[a]) <= 2 < grade(old[a])),
                  key=lambda a: (grade(new[a]), -float(new[a]['score'] or 0), int(new[a]['size'])))
    for title, l in (('worse', sorted(worse)), ('now close', near)):
        print('%s: %d (%d B)' % (title, len(l), sum(int(new[a]['size']) for a in l)))
        for a in l[:args.top]:
            print('  %08X %5s B  %s -> %s  %s %s' % (a, new[a]['size'], GRADES[grade(old[a])], GRADES[grade(new[a])],
                                                     new[a]['score'], new[a]['name']))
    return 0


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = ap.add_subparsers(dest='cmd', required=True)
    for name in ('run', 'report'):
        p = sub.add_parser(name)
        p.add_argument('--region', choices=list(REGIONS), default='game')
        p.add_argument('--range', nargs=2, metavar=('START', 'END'))
        p.add_argument('--max-size', type=int, default=0, help='only functions up to this many bytes')
        if name == 'run':
            p.add_argument('-j', '--jobs', type=int, default=verify.default_jobs())
            p.add_argument('--redo', action='store_true', help='redo functions already in results.tsv')
            p.add_argument('--matched', action='store_true', help='sweep the functions that already match (control)')
            p.add_argument('--keep', action='store_true', help='keep the build files in build/sweep')
            p.add_argument('--every', type=int, default=100, help='progress line every N functions')
            p.add_argument('--only', nargs='+', metavar='ADDR',
                           help="only these addresses (hex; '-' reads them from stdin); with --redo, to measure a change")
        else:
            p.add_argument('--status', choices=STATUS_ORDER)
            p.add_argument('--top', type=int, default=25)
            p.add_argument('--min-size', type=int, default=0, help='only functions at least this many bytes')
            p.add_argument('--include-skipped', action='store_true', help='include config/sweep_skip.txt addresses')
            g = p.add_mutually_exclusive_group()
            g.add_argument('--unwritten', action='store_true', help='leave out functions whose address is in src/')
            g.add_argument('--only-non-matching', action='store_true', help='only functions whose address is in src/')
    p = sub.add_parser('show')
    p.add_argument('addr')
    p = sub.add_parser('compare')
    p.add_argument('old', help='earlier copy of results.tsv')
    p.add_argument('--top', type=int, default=25)
    args = ap.parse_args()
    try:
        return {'run': cmd_run, 'report': cmd_report, 'show': cmd_show, 'compare': cmd_compare}[args.cmd](args)
    except verify.VerifyError as exc:
        print('error: %s' % exc, file=sys.stderr)
        return 1


if __name__ == '__main__':
    sys.exit(main())
