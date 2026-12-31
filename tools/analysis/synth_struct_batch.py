#!/usr/bin/env python3
"""Synthesize minimal `struct UnkObj<ADDR>` types for m2c match-sweep drafts that only fail
draft_to_c because they access fields on arg0 (`M2C_FIELD`), then emit and verify matching ones.

Usage:
  synth_struct_batch.py scan [--region game|libraries|all] [--range A B] [--min-size N] [--max-size N]
  synth_struct_batch.py emit [--region game|libraries|all] [--range A B] [--min-size N] [--max-size N] [--apply]
"""
import os
import argparse
import collections
import functools
import itertools
import multiprocessing
import re
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import tsfp_paths  # noqa: E402
from tsfp_paths import REPO, SLUS  # noqa: E402
import verify  # noqa: E402
import rabbitizer

import inspect_tu as itu  # noqa: E402
import m2c_sweep  # noqa: E402
import draft_to_c as dtc  # noqa: E402
import branch_forms  # noqa: E402
import game_idioms  # noqa: E402
import index_loops  # noqa: E402
import loop_forms  # noqa: E402
import reread_forms  # noqa: E402
import table_forms  # noqa: E402
import stack_objects  # noqa: E402
import struct_fields  # noqa: E402
import use_types  # noqa: E402

DRAFTS = m2c_sweep.OUT / 'drafts'
BLOCKS = REPO / 'src' / 'game' / 'blocks'

# Symbols with a real name (`currentplayer`) stand where the others are data_<addr> or func_<addr>.
DATA_START = 0x0060CCE0  # end of the last linkonce code
_NAMED = {s: a for s, a in verify.load_symbols().items() if not re.match(r'(?:(?:func|data)_[0-9A-Fa-f]{8}$|_Z)', s)}
DATA_NAME = '(?:%s)' % '|'.join([r'data_[0-9A-Fa-f]{8}'] + [re.escape(s) for s, a in sorted(_NAMED.items()) if a >= DATA_START])
SYM_NAME = '(?:%s)' % '|'.join([r'(?:func|data)_[0-9A-Fa-f]{8}'] + [re.escape(s) for s in sorted(_NAMED)])

# The rewrites know a function or global by its address name. Those with a real name get it back when a block is written.
_REAL = {f'func_{a:08X}': s for s, a in _NAMED.items() if a < 0x005701C8}
# The globals of include/game/ keep their name, because their type comes with it, unless they are plain numbers (_PLAIN: {name: header}).
_EXTERNS = [(typ.strip(), s, p.name) for p in sorted((REPO / 'include' / 'game').glob('*.h'))
            for typ, s in re.findall(r'(?m)^extern ([\w ]+?[ *]+)(\w+)(?:\[[^\]]*\])*;', p.read_text())]
_PLAIN = {s: h for typ, s, h in _EXTERNS if typ == 's32' and s != 'camNumViews'}
_REAL.update({f'data_{a:08X}': s for s, a in _NAMED.items() if a >= DATA_START and (s in _PLAIN or s not in {e[1] for e in _EXTERNS})})
_TO_ADDRESS = re.compile(r'\b(%s)\b' % '|'.join(sorted(map(re.escape, _REAL.values()))) if _REAL else r'(?!)')
_BY_NAME = {s: a for a, s in _REAL.items()}


def address_names(text):
    text = _TO_ADDRESS.sub(lambda m: _BY_NAME[m[1]], text)
    lines = [f'extern s32 {_BY_NAME[name]};\n' for name, header in _PLAIN.items()
             if name in _BY_NAME and f'"game/{header}"' in text and f'\nextern s32 {_BY_NAME[name]};\n' not in text]
    if lines:  # its header declares it under the real name: real_names() takes the line out again
        at = text.rindex('\n', 0, text.rindex('#include "game/') + 1) + 1
        at = text.index('\n', at) + 1
        text = text[:at] + ''.join(lines) + text[at:]
    return text


def real_names(text):
    text = re.sub(r'\b(?:func|data)_[0-9A-F]{8}\b', lambda m: _REAL.get(m[0], m[0]), text)
    for name, header in _PLAIN.items():  # declared by its header
        if f'"game/{header}"' in text:
            text = text.replace(f'\nextern s32 {name};\n', '\n')
    return text


def load_addresses():
    """config/symbols.txt with the address names of the symbols in _REAL too."""
    out = verify.load_symbols()
    out.update({a: _NAMED[s] for a, s in _REAL.items()})
    return out


_AS_FLOAT = re.compile(
    r'(?m)^( *)if \((?:\(s32\) )?(?P<x>\w+) >= 0\)\n *\{\n *(?P<v>\w+) = \(f32\) (?P=x);\n *\}\n *else\n *\{\n'
    r' *(?P=v) = 2\.0f \* \(f32\) \(\((?P<y>\w+) & 1\) \| \((?:\(u32\) )?(?P=x) >> 1\)\);\n *\}$')


def compiler_helpers(text):
    """The conversions the compiler writes out itself, back as casts: `f32` to `u32` is a call to its library's `fptoui`
    (func_005D01F8), `f32` to `double` (an argument of a function like printf) a call to `fptodp` (func_005D01B8), and
    `u32` to `f32` tests the sign and halves the number."""
    text = _AS_FLOAT.sub(r'\1\g<v> = (f32) (u32) \g<x>;', text)
    text = re.sub(r'(?m)^\w+ func_005D01F8\(.*\);.*\n', '', text)
    text = re.sub(r'(?<=[(,])( ?)func_005D01B8\(', r'\1(double) (', text)
    if '\nu32 func_005D01F8(' in '\n' + text:
        return text
    return re.sub(r'\bfunc_005D01F8\(', '(u32) (', text)


@functools.lru_cache(maxsize=1)
def function_starts():
    game = verify.GameImage(SLUS)
    return frozenset(itu.parse_func_boundaries(itu.Code(game.elf.data), verify.addresses_for(game).values()))


def _strip_draft_header(draft_text, addr, conv):
    """Strip draft prototypes/externs, resolve D_ globals and callees via `draft_to_c`.
    Returns (func_text, header_decls, datasyms, None) or (None, None, None, reason)."""
    if conv is None:
        return draft_text, [], {}, None
    lines = dtc.callees_by_address(draft_text, conv.n2a).split('\n')
    protos, externs, i = {}, [], 0
    while i < len(lines) and lines[i].strip():
        m, ex = dtc.PROTO.match(lines[i]), dtc.EXTERN.match(lines[i])
        if m:
            protos[m.group(2)] = (m.group(1).strip(), m.group(3))
        elif ex:
            externs.append((ex.group(1), ex.group(2)))
        else:
            break
        i += 1
    body = '\n'.join(lines[i:]).strip() + '\n'
    decls = []
    datasyms = {}
    for typ, g in externs:
        gm = re.match(r'^(?:D|data)_([0-9A-F]{8})$', g)
        ga = int(gm.group(1), 16) if gm else conv.n2a.get(g)
        if ga is None:
            return None, None, None, f'global {g}'
        sec, off = conv.image.section_of(ga)
        if sec in ('.text', '.obInstGfx', '.init', '.fini') or sec.startswith('.gnu.linkonce.t'):
            # A function passed as a value: `&D_X` is written `func_X`. Only an address that starts a function.
            if ga not in function_starts() or re.search(rf'(?<!&)\b{g}\b|&{g}\s*[-+]|[-+]\s*&{g}\b', body):
                return None, None, None, f'text address {g}'
            nm = conv.a2n.get(ga) or f'func_{ga:08X}'
            if not re.fullmatch(r'func_[0-9A-F]{8}', nm):
                return None, None, None, f'text address of the named {nm}'
            body = re.sub(rf'&{g}\b', nm, body)
            if nm not in protos and f'func_{addr:08X}' != nm:
                decls.append(f'void {nm}();')
            continue
        s = conv.image.string_at(off) if typ == 'char' and sec == '.rodata' else None
        if s is not None:
            if re.search(rf'(?<!&)\b{g}\b', body):
                return None, None, None, 'string used without &'
            body = re.sub(rf'&{g}\b', lambda _: dtc.c_string(s), body)
        elif typ == 'f32' and sec == '.rodata':
            import struct
            lit = dtc.f32_literal(struct.unpack_from('<I', conv.image.data, off)[0])
            if lit is None:
                return None, 'non-finite float', None, None
            if re.search(rf'&{g}\b', body):
                sym = conv.a2n.get(ga)
                nm = sym or f'data_{ga:08X}'
                body = re.sub(rf'\b{g}\b', nm, body)
                decls.append(f'extern f32 {nm};')
                if nm not in conv.n2a:
                    datasyms[nm] = ga
            else:
                body = re.sub(rf'\b{g}\b', lit, body)
        elif typ == 'f64' and sec == '.rodata':
            if re.search(rf'&{g}\b', body):
                return None, None, None, 'double address'
            lit = dtc.f64_literal(conv.image.data[off:off + 8])
            if lit is None:
                return None, None, None, 'non-finite double'
            body = re.sub(rf'\b{g}\b', lit, body)
        else:  # a table or constant of .rodata too: only its address matters to the caller
            if typ == 'char' and not re.search(rf'(?<!&)\b{g}\b|&{g}\s*[-+]|[-+]\s*&{g}\b', body):
                typ = 's32'
            sym = conv.a2n.get(ga)
            if sym and (not re.fullmatch(r'[A-Za-z_]\w*', sym) or sym.startswith('_Z')):
                return None, None, None, f'mangled global {sym}'
            nm = sym or f'data_{ga:08X}'
            body = re.sub(rf'\b{g}\b', nm, body)
            decls.append(f'extern {dtc.ctype(typ)} {nm};')
            if nm not in conv.n2a:
                datasyms[nm] = ga
    for cname, (pret, pparams) in protos.items():
        if not dtc.DRAFT_FUNC.match(cname) and (cname.startswith('_') or cname not in conv.n2a):
            return None, None, None, f'callee {cname}'
        calls = dtc.call_args(cname, body)
        ptypes_c = [] if pparams.strip() in ('', 'void') else [
            'void *' if p.strip() == 'M2C_UNK *' else dtc.ctype(p) for p in pparams.split(',')]
        if not pparams.strip() and any(calls):  # m2c knows no parameters but the calls pass some: no prototype
            used = bool(re.search(rf'(?<![\w.]){cname}\(', re.sub(rf'(?m)^\s*{cname}\(', '', body)))
            r = dtc.ctype(pret) if pret != 'M2C_UNK' else ('s32' if used else 'void')
            decls.append(f"{r}{'' if r.endswith('*') else ' '}{cname}();")
            continue
        for k, t in enumerate(ptypes_c):
            if any(len(c) > k and c[k].startswith('"') for c in calls) and (t.endswith('*') or t == 's32'):
                ptypes_c[k] = 'const char *'
        uses_value = bool(re.search(rf'(?<![\w.]){cname}\(', re.sub(rf'(?m)^\s*{cname}\(', '', body)))
        r = dtc.ctype(pret) if pret != 'M2C_UNK' else ('s32' if uses_value else 'void')
        decls.append(dtc.declare(r, cname, ptypes_c))
    return body, decls, datasyms, None


LOCAL_BASE = r'(?:(?:temp|var)_\w+|sp[0-9A-F]+)'
FIELD = re.compile(r'M2C_FIELD\(\s*([A-Za-z_]\w*)\s*,\s*([^,]+?)\s*,\s*(-?(?:0x[0-9A-Fa-f]+|\d+))\s*\)')
FIELD_SIZES = {'f64': 8, 's64': 8, 'u64': 8, 's16': 2, 'u16': 2, 's8': 1, 'u8': 1}


def by_address(text):
    """The fields no structure can hold, as loads from an address: those before the start of the object (a pointer into
    the middle of one), and those that overlap another one of the same base read with another type."""
    taken, apart = {}, set()
    for base, typ, off in sorted(set(FIELD.findall(text)), key=lambda f: (f[0], int(f[2], 0), f[1])):
        size, off = FIELD_SIZES.get(typ.replace('*', '').strip() if typ.count('*') == 1 else '', 4), int(off, 0)
        start, end = taken.get(base, (None, 0))
        if off < 0 or off % size or off < end and off != start:
            apart.add((base, off))
        else:
            taken[base] = off, max(off + size, end)

    def load(m):
        off = int(m[3], 0)
        if (m[1], off) not in apart:
            return m[0]
        return f'(*({m[2]})((u8 *){m[1]} {"-" if off < 0 else "+"} 0x{abs(off):X}))'
    return FIELD.sub(load, text)


def infer_arg0_struct(addr, draft_text, conv=None):
    """If draft_text only accesses M2C_FIELD on arg0 (and has no blockers), return (struct_def, new_func, decls, datasyms) or (None, reason, None, None)."""
    if 'M2C_ERROR' in draft_text:
        return None, 'M2C_ERROR', None, None
    if '__ti' in draft_text or '__rtti_' in draft_text or '_vt$' in draft_text:
        return None, 'rtti/vtable', None, None
    draft_text, decls, datasyms, err = _strip_draft_header(draft_text, addr, conv)
    if err is not None:
        return None, err, None, None
    if draft_text is None:  # the conversion above found a form it cannot write
        return None, None, None, None
    draft_text, decls = address_names(draft_text), [address_names(d) for d in decls]
    if re.search(r'\bD_[0-9A-Fa-f]{6,8}\b', draft_text):
        return None, 'raw D_ global', None, None
    if re.search(r'\.(?:L|rodata|data|sdata)[0-9A-Fa-f]*\b', draft_text):
        return None, 'raw section ref', None, None

    # Fold `temp_X = argN + OFF;` (and `temp_X = argN;`) followed by `M2C_FIELD(temp_X, T *, K)` -> `M2C_FIELD(argN, T *, OFF + K)`
    text = draft_text
    for tm in re.finditer(r'^\s*(\w+)\s*=\s*(arg\d)(?:\s*\+\s*((?:0x[0-9A-Fa-f]+|\d+)))?\s*;\s*$', text, re.M):
        tvar, argn, base_off = tm.group(1), tm.group(2), int(tm.group(3), 0) if tm.group(3) else 0
        if not re.fullmatch(r'(?:temp|var|sp)_?\w*', tvar):  # `data_X = arg0;` is a store, not a copy
            continue
        # A copy that moves on (`p = p->next;`) or whose argument changes is not the argument.
        if any(len(re.findall(rf'(?<![\w.>]){n}\s*(?:=(?!=)|[-+*/|&^]=|<<=|>>=)|&{n}\b', text)) > most for n, most in ((tvar, 1), (argn, 0))):
            continue
        text = re.sub(
            rf'M2C_FIELD\(\s*{re.escape(tvar)}\s*,\s*([^,]+?)\s*,\s*((?:0x[0-9A-Fa-f]+|-?\d+))\s*\)',
            lambda m, an=argn, bo=base_off: f'M2C_FIELD({an}, {m.group(1)}, 0x{bo + int(m.group(2), 0):X})',
            text,
        )
        cand = text.replace(tm.group(0) + '\n', '', 1)
        if '{' in cand and not re.search(rf'\b{re.escape(tvar)}\b', cand.split('{', 1)[1]):
            text = cand
            text = re.sub(rf'^\s*(?:void \*|s32 |u32 ){re.escape(tvar)};\s*\n', '', text, flags=re.M)

    # A global whose value is the base, `M2C_FIELD(*data_X, T *, K)`: the field is read through the value stored in
    # data_X, so the base is `*data_X` (the load). Rewritten to the plain global here, and the target casts `*data_X`.
    deref_globals = set(re.findall(rf'M2C_FIELD\(\s*\*\s*({DATA_NAME})\s*,', text))
    text = re.sub(rf'M2C_FIELD\(\s*\*\s*({DATA_NAME})\s*,', r'M2C_FIELD(\1,', text)

    # Fold indexed array fields: M2C_FIELD((arg0 + (IDX * 4)), T *, OFF) -> M2C_ARRAY(arg0, T *, OFF, IDX)
    arr_fields = re.findall(
        r'M2C_FIELD\(\s*\(\s*arg0\s*\+\s*\(\s*([A-Za-z_]\w*)\s*\*\s*4\s*\)\s*\)\s*,\s*([^,]+?)\s*,\s*((?:0x[0-9A-Fa-f]+|-?\d+))\s*\)',
        text,
    )
    text = re.sub(
        r'M2C_FIELD\(\s*\(\s*arg0\s*\+\s*\(\s*([A-Za-z_]\w*)\s*\*\s*4\s*\)\s*\)\s*,\s*([^,]+?)\s*,\s*((?:0x[0-9A-Fa-f]+|-?\d+))\s*\)',
        lambda m: f'M2C_ARRAY(arg0, {m.group(2)}, 0x{int(m.group(3), 0):X}, {m.group(1)})',
        text,
    )

    text = by_address(text)
    fields = re.findall(r'M2C_FIELD\(\s*([A-Za-z_]\w*)\s*,\s*([^,]+?)\s*,\s*((?:0x[0-9A-Fa-f]+|-?\d+))\s*\)', text)
    if not fields and not arr_fields and 'M2C_FIELD' not in text:
        return '', text, decls, datasyms  # no struct needed (draft_to_c.py's case): only the probe is left
    bases = sorted({b for b, _, _ in fields} | ({'arg0'} if arr_fields else set()))
    bad_bases = [b for b in bases if not re.match(rf'^(?:arg\d|{DATA_NAME}|{LOCAL_BASE})$', b)]
    if bad_bases:
        return None, 'other base: ' + ','.join(bad_bases), None, None
    lines = text.splitlines()
    sig_idx = next((i for i, l in enumerate(lines) if f'func_{addr:08X}' in l or '(' in l), 0)
    sig = lines[sig_idx].strip()
    body_only = '\n'.join(lines[sig_idx + 1:])
    cast_bases = set()  # arguments that keep the draft's type (`s32 *arg0`) and are cast where a field is read
    for b in bases:
        where = sig if b.startswith('arg') else body_only
        if re.fullmatch(DATA_NAME, b):
            continue
        if not re.search(rf'\b(?:void \* ?|s32 |u32 |int ){b}\b', where):
            if not re.search(rf'\b\w+ \*+ ?{b}\b', where):
                return None, f'{b} not ptr/int', None, None
            cast_bases.add(b)
    body_no_decls = re.sub(r'^\s*(?:void|M2C_UNK|[su](?:8|16|32|64)|int|char)\s*\*?\s*\w+\s*;\s*$', '', body_only, flags=re.M)
    for b in bases:
        if b not in cast_bases and re.search(rf'\*\s*{b}\b', body_no_decls):
            return None, f'*{b}', None, None

    type_map = {
        'f32 *': ('f32', 4, 4),
        'f64 *': ('f64', 8, 8),
        's64 *': ('s64', 8, 8),
        'u64 *': ('u64', 8, 8),
        's16 *': ('s16', 2, 2),
        'u16 *': ('u16', 2, 2),
        's8 *': ('s8', 1, 1),
        'u8 *': ('u8', 1, 1),
        'void **': ('void *', 4, 4),
        'u32 *': ('u32', 4, 4),
        's32 *': ('s32', 4, 4),
    }
    by_base_offsets = {b: {} for b in bases}
    arr_offsets = set()
    for _, ptr_type, off_str in arr_fields:
        off = int(off_str, 0)
        if off < 0:
            return None, 'negative offset', None, None
        arr_offsets.add(off)
        pt = ' '.join(ptr_type.split())
        by_base_offsets['arg0'][off] = type_map.get(pt, ('void *', 4, 4) if pt.endswith('**') else ('s32', 4, 4))
    for base, ptr_type, off_str in fields:
        off = int(off_str, 0)
        if off < 0:
            return None, 'negative offset', None, None
        if off in by_base_offsets[base]:
            continue
        pt = ' '.join(ptr_type.split())
        if pt in type_map:
            by_base_offsets[base][off] = type_map[pt]
        elif pt.endswith('**'):
            by_base_offsets[base][off] = ('void *', 4, 4)
        else:
            by_base_offsets[base][off] = ('s32', 4, 4)

    s_lines = []
    body = '\n'.join(lines)
    body = re.sub(r'\bNULL\b', '((void *)0)', body)
    for b in bases:
        sname = f'UnkObj{addr:06X}' if b == 'arg0' else f'UnkObj{addr:06X}_{b}'
        cur = 0
        s_lines.extend([f'typedef struct {sname}', '{'])
        for off in sorted(by_base_offsets[b]):
            typ, sz, al = by_base_offsets[b][off]
            if off < cur or (off % al) != 0:
                return None, f'overlap/align at 0x{off:X}', None, None
            if off > cur:
                s_lines.append(f'    char pad{cur:02X}[0x{off - cur:X}];')
            if b == 'arg0' and off in arr_offsets:
                fname = f'mArr{off:02X}'
                s_lines.append(f'    {typ} {fname}[1]; /* 0x{off:02X} */')
            else:
                fname = f'mField{off:02X}'
                if typ == 'void *':
                    s_lines.append(f'    void *{fname}; /* 0x{off:02X} */')
                else:
                    s_lines.append(f'    {typ} {fname}; /* 0x{off:02X} */')
            cur = off + sz
        s_lines.append(f'}} {sname};')
        if b in cast_bases or re.fullmatch(DATA_NAME, b) or re.fullmatch(LOCAL_BASE, b):
            # Cast globals and local temp/var pointers so declarations never conflict.
            pass
        else:
            body = re.sub(rf'\b(?:void \*|s32 |u32 |int ){b}\b', f'{sname} *{b}', body)
            # m2c adds byte offsets to the argument (`arg0 + 0x1C`): on a struct pointer C would scale them by the
            # struct size, so the sum is taken on bytes.
            body = re.sub(rf'\b{b} \+ ', f'((u8 *){b}) + ', body)
        if b == 'arg0':
            body = re.sub(
                r'M2C_ARRAY\(\s*arg0\s*,\s*[^,]+?\s*,\s*0x([0-9A-Fa-f]+)\s*,\s*([A-Za-z_]\w*)\s*\)',
                lambda m: f'arg0->mArr{int(m.group(1), 16):02X}[{m.group(2)}]',
                body,
            )
        if b in deref_globals:
            # The draft's `*data_X`: the global holds a pointer to the base, so the base is read through its value.
            target_expr = f'(({sname} *)(*(void **){b}))'
        else:
            target_expr = f'(({sname} *){b})' if (b in cast_bases or re.fullmatch(DATA_NAME, b) or re.fullmatch(LOCAL_BASE, b)) else b
        body = re.sub(
            rf'M2C_FIELD\(\s*{b}\s*,\s*[^,]+?\s*,\s*((?:0x[0-9A-Fa-f]+|-?\d+))\s*\)',
            lambda m, te=target_expr: f'{te}->mField{int(m.group(1), 0):02X}',
            body,
        )
    body, elem_lines = fold_element_fields(body, addr)
    s_lines.extend(elem_lines)
    return '\n'.join(s_lines), body, decls, datasyms


def _balanced_end(text, i):
    """Index just past the parenthesis that closes the one at text[i]."""
    depth = 0
    for j in range(i, len(text)):
        if text[j] == '(':
            depth += 1
        elif text[j] == ')':
            depth -= 1
            if depth == 0:
                return j + 1
    return -1


def _top_comma(text, i):
    """Index of the first comma at parenthesis depth 0 from text[i], or -1."""
    depth = 0
    for j in range(i, len(text)):
        c = text[j]
        if c == '(':
            depth += 1
        elif c == ')':
            if depth == 0:
                return -1
            depth -= 1
        elif c == ',' and depth == 0:
            return j
    return -1


def fold_element_fields(body, addr):
    """`M2C_FIELD(EXPR, T *, OFF)` where EXPR is not a plain argument: a field of the element at the address EXPR.
    m2c's array indexing (`base + i * 0x14`), a field of a pointer field of the argument (`arg0->mFieldX`), and a load
    through a pointer (`*(s32 *)(EXPR)`). Becomes `((UnkObjADDR_elem *)(u8 *)(EXPR))->mFieldOFF`, with one element
    struct per function that holds each offset read. Returns (body, struct definitions)."""
    fields = {}
    out = []
    pos = 0
    head = re.compile(r'M2C_FIELD\(')
    while True:
        m = head.search(body, pos)
        if not m:
            out.append(body[pos:])
            break
        comma = _top_comma(body, m.end())
        if comma < 0:
            out.append(body[pos:m.end()]); pos = m.end(); continue
        expr = body[m.end():comma].strip()
        mm = re.match(r'\s*,\s*([^,]+?)\s*,\s*((?:0x[0-9A-Fa-f]+|-?\d+))\s*\)', body[comma:])
        typ = ' '.join(mm.group(1).split()) if mm else ''
        if (not mm or re.match(r'^\w+$', expr) or typ not in ('s32 *', 'u32 *', 'f32 *', 's16 *', 'u16 *', 's8 *', 'u8 *')):
            out.append(body[pos:m.end()]); pos = m.end(); continue
        off = int(mm.group(2), 0)
        fields.setdefault(typ, {})[off] = typ.rstrip(' *')
        out.append(body[pos:m.start()])
        out.append(f'((UnkObj{addr:06X}_elem *)(u8 *)({expr}))->mField{off:02X}')
        pos = comma + mm.end()
    new_body = ''.join(out)
    if not fields:
        return new_body, []
    by_off = {}
    for typ, offs in fields.items():
        for off, base in offs.items():
            by_off.setdefault(off, base)
    lines = [f'typedef struct UnkObj{addr:06X}_elem', '{']
    cur = 0
    for off in sorted(by_off):
        ctype = by_off[off]
        if off < cur:
            return body, []
        if off > cur:
            lines.append(f'    char pad{cur:02X}[0x{off - cur:X}];')
        lines.append(f'    {ctype} mField{off:02X}; /* 0x{off:02X} */')
        cur = off + {'s32': 4, 'u32': 4, 'f32': 4, 's16': 2, 'u16': 2, 's8': 1, 'u8': 1}[ctype]
    lines.append(f'}} UnkObj{addr:06X}_elem;')
    return new_body, lines


def _in_ranges(addr, ranges):
    return any(lo <= addr < hi for lo, hi in ranges)


def legal_c(sdef, body, decls, ctx):
    """What m2c left that is not C: its placeholder types, fields read through an expression (`M2C_FIELD(EXPR, T *,
    OFF)`), bits read as another type, `void *` fields read through `*`, and arithmetic on the address of a global the
    block declares as an array or a struct."""
    out, pos = body, 0
    while True:  # the inner ones first, so that no argument still holds one
        starts = [m for m in re.finditer(r'\bM2C_FIELD\(', out)]
        if not starts:
            break
        m = starts[-1]
        end = _balanced_end(out, m.end() - 1)
        args = _arguments(out[m.end():end - 1]) if end > 0 else []
        if len(args) != 3:
            break
        base, typ, off = args
        where = f'(u8 *)({base})' if not re.fullmatch(r'&?\w+', base) else f'(u8 *){base}'
        off = '' if off in ('0', '0x0') else f' - {off[1:]}' if off.startswith('-') else f' + {off}'
        out = f'{out[:m.start()]}(*({typ})({where}{off})){out[end:]}'
    while True:
        starts = [m for m in re.finditer(r'\bM2C_BITWISE\(', out)]
        if not starts:
            break
        m = starts[-1]
        end = _balanced_end(out, m.end() - 1)
        args = _arguments(out[m.end():end - 1]) if end > 0 else []
        if len(args) != 2:
            break
        typ, expr = args
        if re.fullmatch(r'\w+', expr):
            rep = f'(*({typ} *)&{expr})'
        else:
            rep = f'({{ __typeof__({expr}) _bw = ({expr}); *({typ} *)&_bw; }})'
        out = f'{out[:m.start()]}{rep}{out[end:]}'
    out, sdef = dtc.ctype(out), dtc.ctype(sdef)
    decls = [dtc.ctype(d) for d in decls]
    voids = set(re.findall(r'(?m)^    void \*(mField\w+);', sdef))
    out = re.sub(r'(?<![\w)\]] )(?<![\w)\]])\*((?:arg\d|\(\(\w+ \*\)\w+\))->(mField\w+))\b',
                 lambda m: f'*(s32 *){m[1]}' if m[2] in voids else m[0], out)
    # A call through a field, and a `void *` field indexed or written through.
    field = r'(?:\(\(\w+ \*\)\w+\)|\barg\d)->mField\w+'
    out = re.sub(rf'(?m)^( +)({field})\((?=.*\);$)', r'\1((void (*)())\2)(', out)
    out = re.sub(rf'(?<!\(\*\)\(\)\))({field})\((?!\))', r'((s32 (*)())\1)(', out)
    out = re.sub(rf'({field})\[', lambda m: f"((s32 *){m[1]})[" if m[1].split('->')[1] in voids else m[0], out)
    out = re.sub(r'\*\(void \*\)(?=0x|\()', '*(s32 *)', out)
    out = re.sub(r'(?m)^( +\(\*\()s32( \(\*\*\)\()', r'\1void\2', out)  # a call through memory whose result is dropped
    shown = ctx + '\n' + '\n'.join(decls)
    for h in set(re.findall(r'#include "(game/\w+\.h)"', shown)):
        shown += '\n' + (REPO / 'include' / h).read_text()
    for name in set(re.findall(rf'&({DATA_NAME})\b', out)):
        if re.search(rf'(?m)^extern \w+ {name}\[|^extern Unk\w+ {name};', shown):
            out = re.sub(rf'(?<!\(u8 \*\))&{name}\b(?!\[|\.)', f'(u8 *)&{name}', out)
        elif re.search(rf'(?m)^extern (?:const )?(?!char|[su]8|void)\w+ \**{name};', shown):
            # The block has it as a word: the sum with its address is in bytes all the same.
            out = re.sub(rf'(?<!\(u8 \*\))(?<![\w)] )&{name}(?= [+-] )|(?<= [+-] )&{name}\b(?!\[|\.)', f'(u8 *)&{name}', out)
    out = called_fields(out)
    pointers = set(re.findall(r'\bvoid ?\* ?(\w+)(?=;|\()', shown)) - set(re.findall(r'\bvoid \*\*(\w+)', shown))
    fields = set(re.findall(r'(?m)^\s+void \*(\w+);', sdef + '\n' + shown))
    out = pointed_words(out, pointers, fields - set(re.findall(r'(?m)^\s+(?!void)\w+ \*(\w+);', sdef)), shown)
    declared = {n for d in decls if d.startswith('#include') for n in header_names(d)}
    decls = [d for d in decls if not declared & set(re.findall(rf'\b({SYM_NAME})\b', d)) or d.startswith('#include')]
    return sdef, out, decls


def with_header_types(sdef, body, decls):
    """A converted draft written with the globals of include/game/ that have a type (use_types.py): their headers
    come first in the declarations, as #include lines."""
    globs, structs = _header_types()
    if not any(re.search(rf'\b{g}\b', body) for g in globs):
        return sdef, body, decls
    text = use_types.convert('#include "common/types.h"\n' + '\n'.join(decls) + '\n/*S*/\n' + sdef + '\n\n/*B*/\n' + body,
                             structs, globs)
    head, rest = text.split('/*S*/\n')
    sdef, body = rest.split('/*B*/\n')
    return sdef.rstrip('\n'), body, [d for d in head.split('\n')[1:] if d.strip()]


@functools.lru_cache(maxsize=1)
def _header_types():
    structs, _ = struct_fields.parse_all_structs()
    return {g: v for g, v in use_types.typed_globals().items() if v[0] in structs}, structs


CONVERT = []  # the draft_to_c.Converter the worker processes inherit


def _converted(addr, sz, conv=None):
    """One candidate: (address, size, struct definitions, body, declarations, symbols of the data it uses)."""
    conv = conv or (CONVERT[0] if CONVERT else None)
    dp = DRAFTS / f'{addr:08X}.c'
    sdef, body, decls, datasyms = infer_arg0_struct(addr, compiler_helpers(address_names(dp.read_text())), conv=conv)
    if sdef is not None:
        sdef, body, decls = with_header_types(sdef, body, decls)
        # A callee the block already declares keeps that declaration: another return type would be an error.
        ctx = block_externs(addr)
        sdef, body, decls = legal_c(sdef, body, decls, ctx)
        words = game_image().read(addr, min(sz, 0x100) & ~3)
        if words:
            sdef, body = stack_objects.rewrite(addr, sdef, body, struct.unpack(f'<{len(words) // 4}I', words))
        declared = set(re.findall(r'(?m)^(?!extern )\w[\w *]*\b(func_[0-9A-F]{8})\([^;{}]*\)\s*;', ctx))
        decls = [d for d in decls if not declared & set(re.findall(r'\b(func_[0-9A-F]{8})\(', d))]
        body, decls = agreed_calls(body, decls, ctx)
        decls = [variadic(d) for d in decls]
        decls = used_results(body, decls, ctx)
        body, decls = known_float_zeros(body, decls)
        body = kept_call(addr, sz, body)
        body = typed_elements(whole_steps(byte_arithmetic(body) or body), decls)
        body, decls = numbered_globals(*numbered_floats(body, decls))
        body, decls = game_idioms.applied(local_elements(word_tables(cells(body, decls), decls)), decls, sdef)
        import float_params  # it imports this module
        body, decls = float_params.float_zeros(added_bits(shifted_tables(body, decls)), decls, ctx)
        body, decls = reread_forms.constants(body, decls, float_at)  # once the globals have their types
    return addr, sz, sdef, body, decls, datasyms


def _convert(addr, sz, conv=None):
    out = _converted(addr, sz, conv)
    return out if out[2] is None else (*out[:3], *reciprocal_roots(addr, sz, out[3], out[4]), *out[5:])


ROOT_HEADER = '#include "game/rsqrt.h"'
_OPERAND = r'(?<![\w.>)\]])((?:\w+(?:\.\w+)?(?:->\w+)*))'


def reciprocal_roots(addr, sz, body, decls):
    """m2c writes the game's `rsqrt.s` as `a / sqrtf(b)`, which compiles to `sqrt.s` and `div.s`: write it as the inline of
    include/game/rsqrt.h. A function with both instructions takes them in order, when there are as many as in the draft."""
    sites = list(re.finditer(r'\bsqrtf\(', body))
    if not sites:
        return body, decls
    words = [game_image().word(addr + at) or 0 for at in range(0, sz, 4)]
    kinds = ['rsqrt' if w & 0xFFE0003F == 0x46000016 else 'sqrt' for w in words
             if w & 0xFFE0003F == 0x46000016 or w & 0xFFE0F83F == 0x46000004]
    if 'rsqrt' not in kinds or ('sqrt' in kinds and len(kinds) != len(sites)):
        return body, decls
    done = body
    for n in reversed(range(len(sites))):
        if 'sqrt' in kinds and kinds[n] == 'sqrt':
            continue
        head = re.search(_OPERAND + r' / $', body[:sites[n].start()])
        if head:
            done = f'{done[:head.start()]}rsqrtf({head[1]}, {done[sites[n].end():]}'
    if done == body:
        return body, decls
    return done, decls if ROOT_HEADER in decls else [ROOT_HEADER, *decls]


def plain_roots(body, decls):
    """The draft as it was before reciprocal_roots()."""
    return re.sub(r'\brsqrtf\(' + _OPERAND + ', ', r'\1 / sqrtf(', body), [d for d in decls if d != ROOT_HEADER]


def whole_steps(body):
    """`p = (s32 *)((u8 *)p + 4);` as `p += 1;`, the same step in elements. Only after byte_arithmetic(): element_steps() on its
    result, or the other way round, would count the size twice."""
    def step(m):
        size = 4 if m[2] != '*' else {'s16': 2, 'u16': 2, 's32': 4, 'u32': 4, 'f32': 4, 's64': 8, 'u64': 8}.get(m[1], 0)
        n = int(m[4], 0)
        return f'{m[3]} {m[5]}= {n // size};' if size and n % size == 0 else m[0]
    return re.sub(r'(?<=    )(\w+) = \((\w+) (\*+)\)\(\(u8 \*\)\1 ([+-]) (0x[0-9A-F]+|\d+)\);',
                  lambda m: step([m[0], m[2], m[3], m[1], m[5], m[4]]), body)


def kept_call(addr, sz, body):
    """A void function with `return;` at its end when the game's never leaves by a jump: with -g that keeps the last call a
    call, and the binary says which of the two it was."""
    if not body.startswith('void ') or re.search(r'\n    return;\n\}\s*$', body):
        return body
    code = game_image().read(addr, sz & ~3)
    leaves = any(w >> 26 == 2 and not addr <= (w & 0x3FFFFFF) << 2 < addr + sz for w in struct.unpack(f'<{len(code) // 4}I', code))
    return body if leaves or 'func_' not in body[body.find('{'):] else re.sub(r'\n\}\s*$', '\n    return;\n}\n', body)


_IMAGE = []


def game_image():
    if not _IMAGE:
        _IMAGE.append(verify.GameImage(SLUS))
    return _IMAGE[0]


def load_candidates(args, conv=None):
    sym_to_addr = load_addresses()
    addr_to_sym = {a: s for s, a in sym_to_addr.items()}
    # The list of matches is as old as the last verify.py; what --apply wrote since is in the blocks.
    matched = set(tsfp_paths.matched_addresses(addr_to_sym)) | {int(n[5:], 16) for n in load_known() if re.fullmatch(r'func_[0-9A-F]{8}', n)}
    rows = m2c_sweep.load_results()
    if args.range:
        ranges = [(int(args.range[0], 16), int(args.range[1], 16))]
    else:
        ranges = m2c_sweep.REGIONS[args.region]

    # A linkonce function has a real name: it goes in its class (migrate_fesl.py --from-sweep), not in a block.
    named = set() if args.named else {a for a, _ in verify.GameImage(SLUS).linkonce('t').values()}

    out = []
    for addr in sorted(rows):
        if addr in named:
            continue
        row = rows[addr]
        if getattr(args, 'only', None) and addr not in args.only:
            continue
        if addr in matched or not _in_ranges(addr, ranges) or addr % 8:  # 4 mod 8: a piece of a function
            continue
        if row['status'] != args.status:
            continue
        # An address name is there because something calls the function; a real name needs its own definition.
        if addr_to_sym.get(addr, f'func_{addr:08X}') != f'func_{addr:08X}':
            continue
        sz = int(row['size'])
        if (addr + sz) % 8 and addr + sz in rows:  # no compiler leaves the next function unaligned: assembly source
            continue
        if sz < args.min_size or (args.max_size and sz > args.max_size):
            continue
        dp = DRAFTS / f'{addr:08X}.c'
        if not dp.exists():
            continue
        out.append((addr, sz))
    if len(out) < 200 or multiprocessing.current_process().daemon:
        return [_convert(a, s, conv) for a, s in out]
    # Each draft is converted by itself: the work goes to several processes, in the same order.
    CONVERT[:] = [conv]
    with multiprocessing.get_context('fork').Pool(verify.default_jobs()) as pool:
        return pool.starmap(_convert, out, chunksize=16)


def header_names(block_text):
    """Globals declared by the game headers a block includes (include/game/*.h): the block must not declare them again."""
    names = set()
    for h in re.findall(r'^#include "(game/[^"]+)"', block_text, re.M):
        hp = REPO / 'include' / h
        if hp.exists():
            names |= set(re.findall(r'^extern\s[^;]*?\b(\w+)\s*(?:\[[^\]]*\])?;', hp.read_text(), re.M))
    return names


def block_externs(addr):
    """The extern declarations of the block the function will be written into: the probe sees them too, because
    the same global may be declared with another type there (a conflict is a real mismatch, found here and not
    after --apply)."""
    bp = BLOCKS / f'Block_{verify.block_start(addr):08X}.c'
    if not bp.exists():
        return ''
    # Prototypes that use only basic types go in too: a call with fewer arguments than the block's prototype is an
    # error there and would pass the probe otherwise. Prototypes with the block's own struct types are left out.
    proto = re.compile(r'^(?:void|s8|u8|s16|u16|s32|u32|int|f32|f64|char|const char)\s*\*?\s*func_[0-9A-Fa-f]{8}\s*\([^{]*\)\s*;\s*(?://.*)?$')
    text = address_names(bp.read_text(errors='replace'))
    kept = [l for l in text.splitlines() if (l.startswith(('extern ', '#include "game/')) or (proto.match(l) and 'Unk' not in l))
            and not re.search(rf'\bfunc_{addr:08X}\(', l)]
    types = set(re.findall(r'(?m)^extern (\w+) \**\w+(?:\[\w*\])*;', '\n'.join(kept)))
    tdef = re.compile(r'typedef struct(?:\s+\w+)?\s*\{[^}]*\}\s*(\w+)\s*;')
    defs = [m[0] for m in tdef.finditer(text) if m[1] in types]
    includes = [l for l in kept if l.startswith('#include')]
    return '\n'.join(includes + defs + [l for l in kept if not l.startswith('#include')])


def with_results(text, decls):
    """The prototypes of a block that say `void` for a function whose result this draft uses (its declaration has a
    type), with that type. Whoever wrote the prototype only saw calls that drop the result."""
    for d in decls:
        m = re.match(r'(?:extern )?([\w ]+?[ *]+)(func_[0-9A-F]{8})\(', d)
        if m and m[1].strip() != 'void':
            text = re.sub(rf'(?m)^((?:extern )?)void {m[2]}(\([^;{{]*\);)', rf'\g<1>{m[1]}{m[2]}\g<2>', text)
        if m and d.rstrip().endswith(f'{m[2]}();'):  # agreed_calls(): the draft and the block disagree on the parameters
            text = re.sub(rf'(?m)^((?:extern )?[\w ]+?[ *]+{m[2]})\(([^;{{]*)\);', lambda x: f'{x[1]}();' if plain_parameters(x[2]) else x[0], text)
    return text


def plain_parameters(params):
    """Whether a prototype can lose its parameters without changing the code of the calls: only words and pointers."""
    return all('*' in q or re.match(r'(?:[su]32|int|void)\b', q.strip()) for q in _arguments(params) if q.strip())


# Functions with a format string, which take any number of arguments: every call shows as many as its string asks for.
VARIADIC = {'func_005D9A18': 'void *, const char *, ...', 'func_005D9928': 'void *, u32, const char *, ...'}


def variadic(decl):
    return re.sub(r'\b(func_[0-9A-F]{8})\([^()]*\);', lambda m: f'{m[1]}({VARIADIC[m[1]]});' if m[1] in VARIADIC else m[0], decl)


def agreed_calls(body, decls, ctx):
    """The calls that pass another number of arguments than the block's prototype. More: the ones past the prototype are what
    was left in the registers, and go, counting integers and floats apart. Fewer: the prototype loses its parameters, and
    forwarded_arguments() and completed_calls() look for the ones missing."""
    decls, at0 = list(decls), body.find('\n{')
    head, rest = body[:at0], body[at0:]
    floats = set(re.findall(r'\bf32 (\w+)', body))
    for ret, name, params in re.findall(r'(?m)^(?:extern )?([\w ]+?[ *]+)(func_[0-9A-F]{8})\(([^;{)]+)\);', ctx):
        if f'{name}(' not in rest or '...' in params:
            continue
        want = [] if params.strip() == 'void' else [q.strip().startswith('f32') for q in _arguments(params)]
        at, fewer = 0, False
        while (call := re.compile(rf'\b{name}\(').search(rest, at)):
            end, at = _balanced_end(rest, call.end() - 1), call.end()
            args = _arguments(rest[call.end():end - 1]) if end > 0 else []
            args = [] if args == [''] else args
            if len(args) < len(want):
                fewer = True
            elif len(args) > len(want):
                kind = [a.strip() in floats or re.fullmatch(r'-?[\d.]+(?:e[+-]?\d+)?f|\(f32\).*', a.strip()) is not None for a in args]
                queue = {k: [a for a, f in zip(args, kind) if f == k] for k in (False, True)}
                if all(len(queue[k]) >= want.count(k) for k in queue):
                    rest = rest[:call.end()] + ', '.join(queue[k].pop(0).strip() for k in want) + rest[end - 1:]
        if fewer and plain_parameters(params):
            decls = [d for d in decls if f' {name}(' not in d and f'*{name}(' not in d] + [f'{ret}{name}();']
    return head + rest, decls


def called_fields(out):
    """`EXPR->mField08(args)` as `((s32 (*)())EXPR->mField08)(args)`: a call through a field m2c gave no function type."""
    at = 0
    while (m := re.compile(r'->mField\w+\(').search(out, at)):
        at, i = m.end(), m.start()
        while i > 0 and (out[i - 1] == ')' or re.match(r'\w', out[i - 1])):
            if out[i - 1] == ')':
                depth = 0
                while i > 0:
                    i -= 1
                    depth += (out[i] == ')') - (out[i] == '(')
                    if not depth:
                        break
            else:
                i -= 1
        line = out[out.rfind('\n', 0, i) + 1:i]
        kind = 'void' if not line.strip() else 's32'
        new = f'(({kind} (*)()){out[i:m.end() - 1]})('
        out, at = out[:i] + new + out[m.end():], i + len(new)
    return out


def pointed_words(out, names, fields, shown):
    """`*P` with `(s32 *)` when P is a `void *`: a global, a field, or what a function returns."""
    def cast(m):
        before = out[:m.start()].rstrip()
        if before and re.search(r'[\w)\]]$', before) and not re.search(r'\b(?:return|case)$', before):
            return m[0]
        last = re.search(r'(\w+)$', m[1])[1]
        # A global or a result used as an address is one, whatever type the block gives it, unless it is a typed pointer.
        loose = last in names or last.startswith('func_') or last.startswith('data_') and not re.search(rf'\b(?!void)\w+ \*+{last}\b', shown)
        return f'*(s32 *){m[1]}' if (last in fields if '->' in m[1] else loose) else m[0]
    out = re.sub(r'\*((?:\(\(\w+ \*\)\w+\)|\w+)(?:->\w+)?)(?![\w\[]| ?->)', cast, out)
    # `*(P + n) = x;` on a sum of `void *`
    voids = {n for n in re.findall(r'(?m)^    void \*(\w+);', out)}
    return re.sub(r'(?m)^(\s+)\*\((\(*[\w>.-]+ \+ [\w>.-]+)\) = ',
                  lambda m: f'{m[1]}*(s32 *)({m[2]}) = ' if any(x in voids or x in fields for x in re.findall(r'\w+', m[2])) else m[0], out)


RESULTS = []  # the declarations of the draft being probed: with_results() applies them to its block
LAST_PROBE = {}  # what the last probe that compiled saw, for `near`


def probe_compile(c_text, addr, game, addresses, extra_ctx=''):
    """Compile c_text in verify.BUILD and return (ok, sym_name)."""
    work = verify.BUILD
    work.mkdir(parents=True, exist_ok=True)
    src = work / f'_synth_probe_{os.getpid()}.c'
    obj = work / f'_synth_probe_{os.getpid()}.o'
    asm = work / f'_synth_probe_{os.getpid()}.s'
    ctx = with_results('\n'.join(x for x in (block_externs(addr), extra_ctx) if x), RESULTS)
    src.write_text('#include "common/types.h"\n\n' + (ctx + '\n\n' if ctx else '') + c_text + '\n')
    try:
        verify.compile_source(src.relative_to(REPO), obj.relative_to(REPO),
                              compiler=verify.pick_compiler(addr=addr),
                              cflags=verify.cflags_for_addr(addr), cwd=REPO)
        funcs = verify.object_functions(obj)
        if not funcs:
            return False, None
        sym, _sec, words, notes = funcs[0]
        probe_addrs = dict(addresses)
        for _kind, sname, _addend in notes.values():
            if sname not in probe_addrs:
                m = re.match(r'^(?:func|data)_([0-9A-Fa-f]{8})$', sname)
                if m:
                    probe_addrs[sname] = int(m.group(1), 16)
        diffs, unchecked, theirs = verify.compare_function(game, addr, words, notes, probe_addrs)
        LAST_PROBE.update(diffs=diffs, ours=words, theirs=theirs, notes=notes)
        # A relocation with no symbol name (a section-relative literal, `.rodata`) has no address to check here;
        # its word is masked. Everything else must be resolved. --apply is checked again by check_all.
        named_unresolved = [sn for _k, sn, _a in (notes.get(i) for i in range(len(words)) if i in notes)
                            if sn and probe_addrs.get(sn) is None]
        return (not diffs and not named_unresolved), sym
    except verify.VerifyError:
        return False, None
    finally:
        for p in (src, obj, asm):
            p.unlink(missing_ok=True)


def block_text(blk):
    bp = BLOCKS / f'Block_{blk:08X}.c'
    return address_names(bp.read_text()).rstrip('\n') + '\n\n' if bp.exists() else '#include "common/types.h"\n\n'


def append_functions(cur, items):
    """The text of a block with the functions of `items` ((addr, symbol, code, declarations)) added at the end."""
    existing_syms = set(re.findall(
        r'^(?:extern\s+[^;]+?\b(\w+)|(?:\w+(?:\s+\*+|\s+))\*?(\w+)\s*\([^;\n]*)\s*(?:;|\{)',
        cur, re.M))
    declared_names = {a or b for a, b in existing_syms if (a or b)} | header_names(cur)
    extra_decls = []
    for _a, _s, _c, decls in items:
        for d in decls:
            if d.startswith('#include'):  # a game header goes with the others at the top
                if d not in cur:
                    cur = cur.replace('#include "common/types.h"\n', '#include "common/types.h"\n' + d + '\n', 1)
                    declared_names |= header_names(d)
                continue
            m_sym = re.search(rf'\b({SYM_NAME})\b', d)
            sname = m_sym.group(1) if m_sym else None
            if sname and sname in declared_names:
                continue
            if sname:
                declared_names.add(sname)
            extra_decls.append(d)
    if extra_decls:
        # Forward-declare synthesized structs in case externs reference them before the typedef.
        for d in extra_decls:
            m_st = re.match(r'^extern\s+(UnkObj\w+)\s+\*', d)
            if m_st:
                cur += f'typedef struct {m_st.group(1)} {m_st.group(1)};\n'
        cur += '\n'.join(extra_decls) + '\n\n'
    for addr, sym, code, _decls in items:
        # An earlier prototype of the function takes the real parameters. An empty list would not do: a call through it as
        # the last statement of a caller becomes a jump. The types defined further down are named by their struct tag.
        head = re.search(rf'(?m)^([\w ]+?\**) ?\b{sym}\(([^;{{]*?)\)\n\{{', code)
        if head:
            params = re.sub(r'(?<!struct )\b(UnkObj\w+)', r'struct \1', head[2])
            tags = ''.join(f'struct {n};\n' for n in dict.fromkeys(re.findall(r'struct (\w+)', params)))
            proto = f"{head[1]}{'' if head[1].endswith('*') else ' '}{sym}({params});"
            old = re.compile(rf'(?m)^(?!extern "C"|[ \t])(?:extern )?[\w ]+?[ *]*\b{sym}\([^;{{]*\);')
            if old.search(cur):
                cur = old.sub(lambda m: tags + proto, cur, count=1)
                first = cur.index(proto) + len(proto)
                cur = cur[:first] + old.sub('', cur[first:])
        code = re.sub(r'\n{3,}', '\n\n', code.strip('\n'))
        cur += f'/* Synthesized from m2c (0x{addr:08X}) */\n{code}\n\n'
    return cur


def broken_in_block(text, addr, sym, game, addresses):
    """What fails when the whole block, as --apply would write it, is compiled: a list of function names (empty if all
    match), or the compiler's first error as text. The probe alone does not see the functions the block defines, so a
    call that disagrees with one of them passes it; and a changed prototype can reach other functions of the block."""
    work = verify.BUILD
    src, obj, asm = (work / f'_synth_block_{os.getpid()}.{e}' for e in ('c', 'o', 's'))
    src.write_text(text)
    try:
        verify.compile_source(src.relative_to(REPO), obj.relative_to(REPO), compiler=verify.pick_compiler(addr=addr),
                              cflags=verify.cflags_for_addr(addr), cwd=REPO)
        bad, found = [], False
        for name, _sec, words, notes in verify.object_functions(obj):
            m = re.fullmatch(r'func_([0-9A-F]{8})', name)
            at = addr if name == sym else addresses.get(name) or (int(m[1], 16) if m else None)
            if at is None or verify.compare_function(game, at, words, notes, addresses)[0]:
                bad.append(name)
            found = found or name == sym
        return bad if found else bad + [sym]
    except verify.VerifyError as e:
        errors = [l for l in str(e).splitlines() if re.search(r':\d+: (?!warning)', l)]
        return errors[0] if errors else str(e)
    finally:
        for p in (src, obj, asm):
            p.unlink(missing_ok=True)


def unused_parameters(text, callee, caller):
    """The block with the definition and prototypes of `callee` given as many parameters as its longest call in `caller`
    has arguments; None if one of the extra ones may be a float (another register file)."""
    longest = []
    for call in re.finditer(rf'\b{callee}\(', caller):
        args = _arguments(caller[call.end():_balanced_end(caller, call.end() - 1) - 1])
        longest = max(longest, args, key=len)
    head = re.search(rf'(?m)^([\w ]+?[ *]+{callee}\()([^;{{]*)(\)\n\{{)', text)
    params = [] if head[2].strip() in ('', 'void') else _arguments(head[2])
    extra = longest[len(params):]
    floats = set(re.findall(r'(?m)^    f32 (\w+);|\bf32 (fparg\d+)', caller))
    if any(re.search(r'\d\.|\d[eE][+-]|f32', a) or a in {x for pair in floats for x in pair} for a in extra):
        return None
    if any('f32' in p for p in params):
        return None
    names = ', '.join(params + [f's32 arg{len(params) + i}' for i in range(len(extra))])
    text = text[:head.start()] + head[1] + names + head[3] + text[head.end():]
    protos = re.sub(r'(?<!struct )\b(UnkObj\w+)', r'struct \1', names)
    tags = ''.join(f'struct {n};\n' for n in dict.fromkeys(re.findall(r'struct (\w+)', protos)))
    return re.sub(rf'(?m)^(?![ \t])((?:extern )?[\w ]+?[ *]+{callee}\()[^;{{]*\);', lambda m: f'{tags}{m[1]}{protos});', text)


def definition_at(text, error):
    """The match of the function definition that holds the line of a compiler error, and that line."""
    m = re.search(r':(\d+): ', error)
    lines = text.split('\n')
    if not m or int(m[1]) > len(lines):
        return None, ''
    offset = sum(len(l) + 1 for l in lines[:int(m[1]) - 1])
    for d in re.finditer(r'(?ms)^([\w ]+?[ *]+)(\w+)\(([^;{)]*)\)\n\{.*?^\}', text):
        if d.start() <= offset < d.end():
            return d, lines[int(m[1]) - 1]
    return None, ''


def new_parameters(text, name, params):
    """The block with the definition and the prototypes of `name` given this list of parameters."""
    text = re.sub(rf'(?m)^([\w ]+?[ *]+{name}\()[^;{{)]*(\)\n\{{)', lambda m: m[1] + params + m[2], text, count=1)
    shown = re.sub(r'(?<!struct )\b(UnkObj\w+)', r'struct \1', params)
    tags = ''.join(f'struct {n};\n' for n in dict.fromkeys(re.findall(r'struct (\w+)', shown)))
    return re.sub(rf'(?m)^(?![ \t])((?:extern )?[\w ]+?[ *]+{name}\()[^;{{)]*\);', lambda m: f'{tags}{m[1]}{shown});', text)


def passed_parameters(text, error):
    """For "too few arguments": the caller takes the missing ones itself and passes them on. They stay in their
    registers, so m2c cannot see them. None if a float is among them."""
    m = re.search(r"too few arguments to function `(\w+)'", error)
    inside, line = definition_at(text, error) if m else (None, '')
    callee = m and re.search(rf'(?m)^[\w ]+?[ *]+{m[1]}\(([^;{{)]*)\)\n\{{', text)
    call = m and re.search(rf'\b{m[1]}\(', line)
    if not inside or not callee or not call:
        return None
    end = _balanced_end(line, call.end() - 1)
    have = [a for a in _arguments(line[call.end():end - 1]) if a.strip()]
    want = _arguments(callee[1])
    own = [q.strip() for q in _arguments(inside[3]) if q.strip() not in ('', 'void')]
    if any('f32' in q for q in want + own) or len(have) >= len(want):
        return None
    for k in range(len(own), len(want)):
        own.append(f's32 arg{k}')
    if any(not re.search(rf'\barg{k}$', q) for k, q in enumerate(own)):
        return None
    full = have + [f'arg{k}' for k in range(len(have), len(want))]
    fixed = line[:call.end()] + ', '.join(a.strip() for a in full) + line[end - 1:]
    body = inside[0].replace(line, fixed, 1)
    return new_parameters(text[:inside.start()] + body + text[inside.end():], inside[2], ', '.join(own))


def returned_result(text, error):
    """For a `void` function whose result is used: if it ends in a call, it returns what that call gives."""
    if 'void value not ignored' not in error and 'void expression' not in error:
        return None
    _inside, line = definition_at(text, error)
    for name in re.findall(r'\b(func_[0-9A-F]{8})\(', line):
        d = re.search(rf'(?ms)^void {name}\([^;{{)]*\)\n\{{.*?^\}}', text)
        last = d and re.search(r'\n    (func_[0-9A-F]{8}\([^;]*\);)\n(?:    return;\n)?\}$', d[0])
        if not last or re.search(r'\n +return;', d[0][:last.start()]):
            continue
        body = 's32' + d[0][4:last.start()] + f'\n    return {last[1]}\n}}'
        text = text[:d.start()] + body + text[d.end():]
        text = re.sub(rf'(?m)^((?:extern )?)void {name}(\([^;{{]*\);)', rf'\g<1>s32 {name}\g<2>', text)
        callee = last[1].split('(')[0]
        if not re.search(rf'(?m)^void {callee}\([^;{{]*\)\n\{{', text):
            text = re.sub(rf'(?m)^((?:extern )?)void {callee}(\([^;{{]*\);)', rf'\g<1>s32 {callee}\g<2>', text)
        return text
    return None


def completed_calls(text, error):
    """Texts of the block where a caller that leaves arguments out forwards its own parameters in their registers: m2c wrote
    `f()` in `void g(void)` when g only hands on what it received. `error` is the compiler's; the caller may gain
    parameters, and then its own callers are the next to complete."""
    m = re.search(r":(\d+): (?:too few arguments to function|incompatible type for argument \d+ of) `(\w+)'", error)
    lines = text.split('\n')
    if not m or int(m[1]) > len(lines):
        return
    callee, at = m[2], sum(len(x) + 1 for x in lines[:int(m[1]) - 1])
    head = re.search(rf'(?m)^[\w ]+?[ *]+{callee}\(([^;{{]*)\)(?:\n\{{|;)', text)
    own = next((f for f in re.finditer(r'(?ms)^([\w ]+?[ *]+\w+)\(([^;{}]*)\)\n\{.*?^\}', text) if f.start() <= at < f.end()), None)
    if not head or not own or '(' in own[2]:
        return
    is_float = [re.match(r'f32\b(?! *\*)', x.strip()) is not None for x in _arguments(head[1])]
    params = [] if own[2].strip() in ('', 'void') else [x.strip() for x in own[2].split(',')]
    have = {kind: [re.search(r'(\w+)$', x)[1] for x in params if (re.match(r'f32\b(?! *\*)', x) is not None) == kind] for kind in (False, True)}
    known = set(have[True]) | set(re.findall(r'(?m)^\s+f32 (\w+);', own[0]))
    calls = [c for c in re.finditer(rf'\b{callee}\(', own[0])]
    end = [_balanced_end(own[0], c.end() - 1) for c in calls]
    given = [_arguments(own[0][c.end():e - 1]) for c, e in zip(calls, end) if e > 0]
    given = [[] if g == [''] else g for g in given]
    if not calls or len(given) != len(calls) or len({len(g) for g in given}) != 1:
        return

    def floating(a):
        return a in known or re.search(r'(?<![\w.])[\d.]+(?:e[+-]?\d+)?f\b|^\(f32\)', a) is not None

    kinds = {tuple(floating(a) for a in g) for g in given}
    if len(kinds) != 1:
        return
    shape = kinds.pop()
    slots = {kind: [i for i, f in enumerate(is_float) if f == kind] for kind in (False, True)}
    count = {kind: sum(1 for f in shape if f == kind) for kind in (False, True)}
    if any(count[k] > len(slots[k]) for k in slots) or max(len(s) for s in slots.values()) > 8:
        return
    for ints in itertools.combinations(range(len(slots[False])), count[False]):
        for floats in itertools.combinations(range(len(slots[True])), count[True]):
            more, where = [], {}
            for kind, chosen, prefix in ((False, ints, 'arg'), (True, floats, 'fparg')):
                names = list(have[kind])
                for n, slot in enumerate(slots[kind]):
                    if n in chosen:
                        where[slot] = (kind, chosen.index(n))
                        continue
                    while len(names) <= n:
                        names.append(f'{prefix}{len(names)}')
                        more.append(f"{'f32' if kind else 's32'} {names[-1]}")
                    where[slot] = names[n]
            body = own[0]
            for c, e, g in reversed(list(zip(calls, end, given))):
                mine = {kind: [a for a, f in zip(g, shape) if f == kind] for kind in (False, True)}
                args = [w if isinstance(w, str) else mine[w[0]][w[1]] for _s, w in sorted(where.items())]
                body = body[:c.end()] + ', '.join(args) + body[e - 1:]
            sig = ', '.join(params + more) or 'void'
            yield re.search(r'(\w+)$', own[1])[1], own[0], f'{own[1]}({sig})' + body[len(own[1]) + len(own[2]) + 2:]


def fit_in_block(text, addr, sym, game, addresses):
    """The text of the block if every function in it matches, or after the repairs that need no guess; else None.

    - A caller written when this function had no known result: its last call changes form with the return type, and an
      explicit `return;` more or less puts it back.
    - A call with more arguments than the function the block defines takes: either the extra ones were already in their
      registers, or the caller sets them and the function has parameters it does not use.
    - passed_parameters() and returned_result().
    - A caller that forwards its own parameters: completed_calls()."""
    for _ in range(16):
        bad = broken_in_block(text, addr, sym, game, addresses)
        if not bad:
            return text
        if isinstance(bad, str):
            trial = passed_parameters(text, bad) or returned_result(text, bad)
            if trial:
                text = trial
                continue
            for name, old, option in itertools.islice(completed_calls(text, bad), 40):
                trial = text.replace(old, option)
                # A prototype of the caller above it, if any, follows its definition.
                sig = option[:option.index('\n{')]
                trial = re.sub(rf'(?m)^(?:extern )?[\w ]+?[ *]+{name}\([^;{{]*\);$', lambda _: sig + ';', trial)
                left = broken_in_block(trial, addr, sym, game, addresses)
                if isinstance(left, str) and left.split(': ', 1)[-1] != bad.split(': ', 1)[-1] or isinstance(left, list) and name not in left:
                    break
            else:
                trial = None
            if trial:
                text = trial
                continue
            m = re.search(r"too many arguments to function `(\w+)'", bad)
            if m and m[1] == sym:  # the block already calls this one with more arguments: parameters it does not use
                caller, _line = definition_at(text, bad)
                trial = caller and unused_parameters(text, sym, caller[0])
                if not trial or trial == text:
                    return None
                text = trial
                continue
            head = m and re.search(rf'(?m)^[\w ]+?[ *]+{m[1]}\(([^;{{]*)\)\n\{{', text)
            own = re.search(rf'(?m)^[\w ]+?[ *]+{sym}\([^;{{]*\)\n\{{.*?^\}}', text, re.S)
            if not head or not own:
                return None
            count = 0 if head[1].strip() in ('', 'void') else len(_arguments(head[1]))
            body, at = own[0], 0
            while (call := re.compile(rf'\b{m[1]}\(').search(body, at)):
                end = _balanced_end(body, call.end() - 1)
                args = _arguments(body[call.end():end - 1])
                body = body[:call.end()] + ', '.join(args[:count]) + body[end - 1:]
                at = call.end()
            if body == own[0]:
                return None
            trial = text.replace(own[0], body)
            if sym in broken_in_block(trial, addr, sym, game, addresses):  # the extra ones are set: unused parameters
                trial = unused_parameters(text, m[1], own[0])
                if not trial:
                    return None
            text = trial
            continue
        if sym in bad:
            return None
        for name in bad:
            own = re.search(rf'(?m)^[\w ]+?[ *]+{name}\([^;{{]*\)\n\{{.*?^\}}', text, re.S)
            if not own:
                return None
            options = list(explicit_returns(own[0]))[:3]
            if own[0].endswith('    return;\n}'):
                options.append(own[0][:-len('    return;\n}')] + '}')
            for option in options:
                option = option.rstrip('\n')
                trial = text.replace(own[0], option)
                left = broken_in_block(trial, addr, sym, game, addresses)
                if isinstance(left, list) and name not in left:
                    text = trial
                    break
            else:
                return None
    return None


def reverse_simple_stores(body):
    """If body is 2-4 simple store lines inside {}, return a variant with those lines reversed."""
    m = re.match(r'^([\s\S]*?\{\n)([\s\S]*?)(\n\})\s*$', body)
    if not m:
        return None
    head, inner, tail = m.groups()
    st_lines = [l for l in inner.splitlines() if l.strip()]
    if not (2 <= len(st_lines) <= 4) or any(re.search(r'\b(?:if|for|while|switch|do|return)\b', l) for l in st_lines):
        return None
    if not all('=' in l and l.strip().endswith(';') for l in st_lines):
        return None
    return head + '\n'.join(reversed(st_lines)) + tail


ELEM_ACCESS = re.compile(r'\(\((UnkObj[0-9A-F]{6}_elem) \*\)\(u8 \*\)\(')


def element_pointers(body, swap=False):
    """Variant with the address of each array element (`EXPR` with a `* SIZE` in it) in a local pointer of the
    statement that reads it, or None if there is nothing to change. GCC then adds the scaled index to the base, where
    the direct access adds the base to the index (docs/MATCHING.md). swap: also exchange the two terms of the sum.
    Conditions are left alone: only assignments, returns and calls that take one line."""
    lines = body.split('\n')
    changed = False
    for k, line in enumerate(lines):
        s = line.strip()
        if not s.endswith(';') or re.match(r'(?:if|for|while|do|else|\}|case|switch|goto)\b', s) or re.match(r'\w[\w *]*\s\**\w+;$', s):
            continue
        ptrs = {}
        pos = 0
        while True:
            m = ELEM_ACCESS.search(line, pos)
            if not m:
                break
            end = _balanced_end(line, m.end() - 1)
            expr = line[m.end():end - 1]
            if end < 0 or line[end:end + 1] != ')' or ' * 0x' not in expr:
                pos = m.end(); continue
            while expr.startswith('(') and _balanced_end(expr, 0) == len(expr):
                expr = expr[1:-1].strip()
            if swap:
                depth = 0
                for i, c in enumerate(expr):
                    depth += (c == '(') - (c == ')')
                    if depth == 0 and expr.startswith(' + ', i):
                        expr = f'{expr[i + 3:]} + {expr[:i]}'
                        break
            name = ptrs.setdefault((m.group(1), expr), f'elem{len(ptrs)}')
            line = line[:m.start()] + name + line[end + 1:]
            pos = m.start() + len(name)
        if ptrs:
            ind = line[:len(line) - len(line.lstrip())]
            decl = [f'{ind}    {ty} *{nm} = ({ty} *)({ex});' for (ty, ex), nm in ptrs.items()]
            lines[k] = '\n'.join([ind + '{'] + decl + ['', '    ' + line, ind + '}'])
            changed = True
    return '\n'.join(lines) if changed else None


def byte_arithmetic(body):
    """Variant with the sums on typed pointers taken in bytes, or None. m2c writes `p += 4` for 4 bytes also when p is
    an `s32 *`, where C adds 16."""
    out = body
    head = re.match(r'[^\n]*\(([^()]*)\)\n', body)
    params = [re.match(r'\s*(\w+) (\*+)(\w+)$', x) for x in head.group(1).split(',')] if head else []
    typed = [m.groups() for m in params if m] + re.findall(r'^\s+(\w+) (\*+)(\w+);$', body, re.M)
    for typ, stars, v in typed:
        if stars == '*' and typ in ('void', 'u8', 's8', 'char'):
            continue
        cast = f'({typ} {stars})'
        out = re.sub(rf'^(\s*){v} ([+-])= ([^;]+);$', lambda m, v=v, c=cast: f'{m[1]}{v} = {c}((u8 *){v} {m[2]} ' + (m[3] if re.fullmatch(r'\w+', m[3]) else f'({m[3]})') + ');',
                     out, flags=re.M)
        # `v + N` anywhere else, but not a multiplication's or a field's operand
        out = re.sub(rf'(?<![\w.>*)]){v} ([+-]) (?=\(|\w)', rf'(u8 *){v} \1 ', out)
        out = re.sub(rf'(?<=[\w)] \+ ){v}\b(?! ?->|\[|\.| [*/%])', f'(u8 *){v}', out)  # `i * 4 + v`
        out = re.sub(rf'\(\(u8 \*\)\(u8 \*\){v}', f'((u8 *){v}', out)
    return out if out != body else None


SIMPLE_STORE = re.compile(r'^\s+\S.* = [^;{}]+;$')


def store_orders(body, longest=5):
    """Variants with each run of 2 to `longest` consecutive field or global stores in every other order; in a
    longer run, one store moved at a time (the rounds of the search add up)."""
    lines = body.split('\n')
    is_store = [bool(SIMPLE_STORE.match(l)) and bool(re.match(r'\s+(?:\(|\*|\w+->|data_)', l)) and not re.search(r'\bfunc_\w+\(', l)
                for l in lines]
    i = 0
    while i < len(lines):
        j = i
        while j < len(lines) and is_store[j]:
            j += 1
        if 2 <= j - i <= longest:
            for order in itertools.permutations(range(i, j)):
                if list(order) != list(range(i, j)):
                    yield '\n'.join(lines[:i] + [lines[k] for k in order] + lines[j:])
        elif longest < j - i <= 16:
            for k in range(i, j):
                rest = lines[i:k] + lines[k + 1:j]
                for at in range(len(rest) + 1):
                    if at not in (k - i, k - i - 1):  # moving down by one is the next store moving up
                        yield '\n'.join(lines[:i] + rest[:at] + [lines[k]] + rest[at:] + lines[j:])
        i = max(j, i + 1)


def passed_through(body, decls, first_reg):
    """Variants for a call whose first argument belongs in a later register: the function forwards its own leading
    parameters, which m2c cannot see because nothing touches their registers. Yields (body, declarations)."""
    n = first_reg - 4  # $a0 is 4, and the eight argument registers are consecutive
    head = re.match(r'(.*?\bfunc_[0-9A-F]{8})\(([^()]*)\)\n', body)
    if not head or not 1 <= n <= 7:
        return
    params = [] if head.group(2).strip() in ('', 'void') else [x.strip() for x in head.group(2).split(',')]
    if any(x.startswith('f') for x in params):
        return
    lead = [re.search(r'(\w+)$', x).group(1) for x in params[:n]] + [f'arg{k}' for k in range(len(params), n)]
    sig = ', '.join(params + [f's32 arg{k}' for k in range(len(params), n)])
    rest = body[head.end():]
    for m in re.finditer(r'\b(func_[0-9A-F]{8})\(', rest):
        end = _balanced_end(rest, m.end() - 1)
        old = rest[m.end():end - 1]
        call = f"{m.group(1)}({', '.join(lead + ([old] if old.strip() else []))})"
        dd = [re.sub(rf'\b{m.group(1)}\([^;]*\);', f'{m.group(1)}();', d) for d in decls]
        yield f'{head.group(1)}({sig})\n{rest[:m.start()]}{call}{rest[end:]}', dd


def forwarded_arguments(body, decls, most=60):
    """Variants for the calls that leave a register out: the function forwards one of its own parameters there, integer or
    float, which m2c does not show, and a literal 0 may be a 0.0f. Yields (body, declarations)."""
    head = re.match(r'(.*?\bfunc_[0-9A-F]{8})\(([^()]*)\)\n', body)
    if not head:
        return
    params = [] if head[2].strip() in ('', 'void') else [x.strip() for x in head[2].split(',')]
    names = [re.search(r'(\w+)$', x)[1] for x in params]
    ints, floats = [n for n in names if n.startswith('arg')], [n for n in names if n.startswith('fparg')]
    if len(ints) + len(floats) != len(names):
        return
    rest, count = body[head.end():], 0
    protos = {m[2]: (i, m[1], _arguments(m[3])) for i, d in enumerate(decls)
              if (m := re.match(r'(?:extern )?([\w ]+?[ *]+)(func_[0-9A-F]{8})\((.*)\);', d))}
    for m in re.finditer(r'\b(func_[0-9A-F]{8})\(', rest):
        end = _balanced_end(rest, m.end() - 1)
        if end < 0 or m[1] not in protos or len(re.findall(rf'\b{m[1]}\(', rest)) != 1:
            continue
        i, result, types = protos[m[1]]
        args = _arguments(rest[m.end():end - 1])
        if types in ([''], ['void'], []):
            types = ['f32' if re.fullmatch(r'-?[\d.]+(e[+-]\d+)?f|fparg\d', a) else 's32' for a in args]
        if len(types) != len(args):
            continue
        whole = [(a, y) for a, y in zip(args, types) if y != 'f32']
        real = [(a, y) for a, y in zip(args, types) if y == 'f32']
        zeros = [None] + [k for k, (a, _) in enumerate(whole) if a == '0']
        for zero in zeros:
            w = [x for k, x in enumerate(whole) if k != zero]
            r = ([('0.0f', 'f32')] if zero is not None else []) + real
            for at in [None, *range(len(w) + 1)]:
                for lead in range(0, 5 if r else 1):
                    if at is None and not lead and zero is None or count >= most:
                        continue
                    if at is not None and at > 7 or lead + len(r) > 8:
                        continue
                    more = [f's32 arg{k}' for k in range(len(ints), at + 1)] if at is not None else []
                    more += [f'f32 fparg{k}' for k in range(len(floats), lead)]
                    ww = w[:at] + [((ints + [f'arg{k}' for k in range(len(ints), 8)])[at], 's32')] + w[at:] if at is not None else w
                    rr = [(f'fparg{k}', 'f32') for k in range(lead)] + r
                    # New parameters go after the ones of their kind: only the order inside each kind sets the register.
                    sig = ', '.join(params + more) or 'void'
                    call = f"{m[1]}({', '.join(a for a, _ in ww + rr)})"
                    dd = [*decls]
                    dd[i] = f"{result}{m[1]}({', '.join(y for _, y in ww + rr) or 'void'});"
                    count += 1
                    yield f'{head[1]}({sig})\n{rest[:m.start()]}{call}{rest[end:]}', dd


def _arguments(text):
    """The arguments of a call or the parameters of a declaration, split at the top-level commas."""
    out = []
    while True:
        k = _top_comma(text, 0)
        out.append((text if k < 0 else text[:k]).strip())
        if k < 0:
            return [] if out in ([''], ['void']) else out
        text = text[k + 1:]


def lost_arguments(body, decls, ctx):
    """Variants with the leading arguments m2c dropped from a call because the register still held the function's own
    parameter: `func_X(0)` is `func_X(arg0, 0)`. First every call that has fewer arguments than its callee takes (by the
    block's declarations, or another call of the same draft); then, one callee at a time, the calls that pass only
    constants. Yields (body, declarations)."""
    head = re.match(r'(.*?\bfunc_[0-9A-F]{8})\(([^()]*)\)\n', body)
    if not head:
        return
    params = _arguments(head[2])
    if any(x.startswith('f') for x in params):
        return
    rest, calls, takes = body[head.end():], [], {}
    for d in re.finditer(r'(?m)^(?:extern )?\w[\w *]*\b(func_[0-9A-F]{8})\(([^;{}]*)\);', ctx):
        takes[d[1]] = max(takes.get(d[1], 0), len(_arguments(d[2])))
    for m in re.finditer(r'\b(func_[0-9A-F]{8})\(', rest):
        end = _balanced_end(rest, m.end() - 1)
        if end > 0:
            args = _arguments(rest[m.end():end - 1])
            calls.append((m.start(), m.end(), m[1], args))
            takes[m[1]] = max(takes.get(m[1], 0), len(args))

    def with_missing(missing):  # {position of the call: how many}
        n = max(missing.values())
        lead = [re.search(r'(\w+)$', x)[1] for x in params[:n]] + [f'arg{k}' for k in range(len(params), n)]
        sig = ', '.join(params + [f's32 arg{k}' for k in range(len(params), n)])
        out, dd = rest, list(decls)
        for start, inside, name, args in sorted(calls, reverse=True):
            if start in missing:
                out = out[:inside] + ', '.join(lead[:missing[start]]) + (', ' if args else '') + out[inside:]
                dd = [re.sub(rf'\b{name}\([^;]*\);', f'{name}();', d) for d in dd]
        return f'{head[1]}({sig})\n{out}', dd

    short = {c[0]: takes[c[2]] - len(c[3]) for c in calls if len(c[3]) < takes[c[2]] <= 4}
    if short:
        yield with_missing(short)
    constant = [c for c in calls if c[3] and all(re.fullmatch(r'-?\w+|&\w+', a) and not a.startswith(('arg', 'temp', 'var'))
                                                for a in c[3]) or not c[3]]
    for name in dict.fromkeys(c[2] for c in constant):
        yield with_missing({c[0]: 1 for c in constant if c[2] == name} | {k: v for k, v in short.items()})


LOADS = {0x20: 's8', 0x24: 'u8', 0x21: 's16', 0x25: 'u16', 0x23: 's32', 0x31: 'f32', 0x37: 's64',
         0x28: 's8', 0x29: 's16', 0x2B: 's32', 0x39: 'f32', 0x3F: 's64'}


def table_access(body, typ):
    """Variants of `*((i * 4) + &data_X)` with the sum in bytes and the element read as `typ`: m2c types the table
    by its first use, often as char."""
    for swap in (False, True):
        out, pos = body, 0
        while True:
            m = re.search(rf'(?<![\w)])\*\((?=[^;]*&{DATA_NAME})', out[pos:])
            if not m:
                break
            a = pos + m.start()
            end = _balanced_end(out, a + 1)
            inner = out[a + 2:end - 1] if end > 0 else ''
            mm = re.fullmatch(rf'(.+) \+ (&{DATA_NAME})', inner)
            if not mm or _top_comma(inner, 0) >= 0:
                pos = a + 2; continue
            terms = [mm.group(1), f'(u8 *){mm.group(2)}']
            new = f'*({typ} *)({" + ".join(reversed(terms) if swap else terms)})'
            out = out[:a] + new + out[end:]
            pos = a + 2 + len(typ)
        if out != body:
            yield out


def conditional_forms(body):
    """Variants of `(C) ? A : B` and `(A < B) == 0`, one at a time."""
    for m in re.finditer(r'^( +)(return |[^=;\n]+ = )(\(.*\)) \? ([^:?;]+) : ([^:?;]+);$', body, re.M):
        ind, dest, cond, a, b = m.groups()
        if _balanced_end(cond, 0) != len(cond):
            continue
        cond = re.sub(r'^\(\((\S+) \^ (\w+)\) (!=|==) 0\)$', r'(\1 \3 \2)', cond)
        pre, post = body[:m.start()], body[m.end():]
        yield f'{pre}{ind}{dest}{cond} ? {a} : {b};{post}'
        yield f'{pre}{ind}{dest}(!{cond}) ? {b} : {a};{post}'
        yield f'{pre}{ind}if {cond}\n{ind}{{\n{ind}    {dest}{a};\n{ind}}}\n{ind}else\n{ind}{{\n{ind}    {dest}{b};\n{ind}}}{post}'
        if dest != 'return ':
            yield f'{pre}{ind}{dest}{b};\n{ind}if {cond}\n{ind}{{\n{ind}    {dest}{a};\n{ind}}}{post}'
            yield f'{pre}{ind}{dest}{a};\n{ind}if (!{cond})\n{ind}{{\n{ind}    {dest}{b};\n{ind}}}{post}'
    for m in re.finditer(r'^( +)(return |[^=;\n]+ = )(\(.*\)) == 0;$', body, re.M):
        ind, dest, cond = m.groups()
        if _balanced_end(cond, 0) != len(cond):
            continue
        pre, post = body[:m.start()], body[m.end():]
        yield f'{pre}{ind}{{\n{ind}    s32 value = {cond};\n\n{ind}    {dest}value == 0;\n{ind}}}{post}'
        yield f'{pre}{ind}{dest}{cond} ? 0 : 1;{post}'
        yield f'{pre}{ind}if {cond}\n{ind}{{\n{ind}    {dest}0;\n{ind}}}\n{ind}else\n{ind}{{\n{ind}    {dest}1;\n{ind}}}{post}'


def float_zeros(body, decls):
    """Variants with one `0` argument passed as 0.0f, and the callee's prototype to match."""
    for m in re.finditer(r'\b(func_[0-9A-F]{8})\(', body):
        end = _balanced_end(body, m.end() - 1)
        args, i = [], m.end()
        while end > 0 and i < end:
            c = _top_comma(body, i)
            c = end - 1 if c < 0 or c >= end else c
            args.append(body[i:c].strip()); i = c + 1
        for k, x in enumerate(args):
            if x != '0':
                continue
            for d in decls:
                pm = re.match(rf'(.*\b{m.group(1)})\(([^()]*)\);$', d)
                types = [y.strip() for y in pm.group(2).split(',')] if pm else []
                if len(types) != len(args):
                    continue
                call = f"{m.group(1)}({', '.join(args[:k] + ['0.0f'] + args[k + 1:])})"
                proto = f"{pm.group(1)}({', '.join(types[:k] + ['f32'] + types[k + 1:])});"
                yield body[:m.start()] + call + body[end:], [proto if e == d else e for e in decls]


def explicit_returns(body):
    """Variants of a void function with `return;` written at its end, or after the last statement of its last block:
    with -g that keeps the last call a normal one instead of a jump."""
    body = body.rstrip()
    if not re.match(r'void \w+\(', body) or not body.endswith('}'):
        return
    core = body[:body.rindex('}')].rstrip('\n')
    if not core.rstrip().endswith('return;'):
        yield core + '\n    return;\n}'
    for m in reversed(list(re.finditer(r'^( +)(func_\w+\([^;]*\);)\n(?= *\})', body, re.M))):
        yield body[:m.end()] + f'{m[1]}return;\n' + body[m.end():]


def appended_elements(body):
    """Variants of adding an element to a table (`n += 1; p = offset + &table; p->b = y; p->a = x;`) with the fields
    first and the counter last, as the source has it: the scheduler moves the counter up."""
    m = re.search(r'(?m)^( +)(\w+) (?:\+= 1;|= \(?s?3?2?\)? ?\(?\2 \+ 1\)?;)\n\1(temp_\w+) = ([^;\n]+);\n((?:\1[^\n]*\b\3\b[^\n]* = [^;\n]+;\n)+)', body)
    if not m:
        return
    ind, count, ptr, where, stores = m.groups()
    off = re.search(r'\btemp_\w+\b', where)
    if off:  # the offset was computed before the counter changed: write it in place
        d = re.search(rf'(?m)^ +{off[0]} = ([^;\n]*\b{count}\b[^;\n]*);\n', body[:m.start()])
        if not d or len(re.findall(rf'\b{off[0]}\b', body)) != 3:
            return
        head = body[:d.start()] + body[d.end():m.start()]
        head = re.sub(rf'(?m)^ +\w[\w *]*\b{off[0]};\n', '', head)
        where = where.replace(off[0], f'({d[1]})')
    else:
        head = body[:m.start()]
    lines = stores.splitlines(True)
    rank = lambda l: int((re.search(r'mField([0-9A-F]+) =|\+ 0x([0-9A-F]+)\)* =', l) or [0, '0', None])[1] or '0', 16)
    for order in dict.fromkeys((tuple(sorted(lines, key=rank)), tuple(lines), tuple(reversed(lines)))):
        yield f'{head}{ind}{ptr} = {where};\n{"".join(order)}{ind}{count} += 1;\n{body[m.end():]}'


def returned_calls(body, decls):
    """Variants of a void function whose last calls are its result (`return func_X(...);`). m2c cannot see that a
    result is passed on; Sony's compiler (2.9) makes a jump of a last call only when nothing is returned."""
    if not re.match(r'void \w+\(', body):
        return
    calls = list(re.finditer(r'(?m)^( +)(func_[0-9A-F]{8})(\([^;]*\);)(?=\n(?: *\}\n?)+\s*$)', body))
    for m in calls:
        out = 's32' + body[4:m.start()] + f'{m[1]}return {m[2]}{m[3]}' + body[m.end():]
        out = re.sub(r'(?m)^( +)return;$', r'\1return 0;', out)
        yield out, [re.sub(rf'^void (?={m[2]}\()', 's32 ', d) for d in decls]


def bigger_frame(body, probe):
    """Variants with the stack frame of the game's size: a larger local array, or one more that nothing uses."""
    ours, theirs = probe['ours'][0], probe['theirs'][0]
    if ours >> 16 != 0x27BD or theirs >> 16 != 0x27BD:  # addiu $sp, $sp, N
        return
    delta = (ours & 0xFFFF) - (theirs & 0xFFFF)
    if delta <= 0:
        return
    for m in re.finditer(r'^    (\w+) (\w+)\[(\w+)\];$', body, re.M):
        size = {'char': 1, 'u8': 1, 's8': 1, 's16': 2, 'u16': 2, 's64': 8, 'u64': 8}.get(m.group(1), 4)
        for d in (delta, delta - 8, delta + 8):
            if d > 0 and d % size == 0:
                yield body[:m.start(3)] + hex(int(m.group(3), 0) + d // size) + body[m.end(3):]
    k = body.find('{\n') + 2
    for d in (delta, delta - 8):
        if d > 0:
            yield body[:k] + f'    char unused[{hex(d)}];\n' + body[k:]


def counted_loops(body):
    """Variants of `i = N; do {...; i -= 1;...} while (i >= 0);` as for loops, counting down and up."""
    for m in re.finditer(r'^( +)do\n\1\{\n(.*?)^\1\} while \((\w+) >= 0\);\n', body, re.M | re.S):
        ind, inner, v = m.groups()
        step = re.search(rf'^ +{v} -= 1;\n', inner, re.M)
        init = list(re.finditer(rf'^ +{v} = (\w+);\n', body[:m.start()], re.M))
        if not step or not init or len(re.findall(rf'\b{v}\b', inner)) != 1:
            continue
        init, inner = init[-1], inner[:step.start()] + inner[step.end():]
        pre = body[:init.start()] + body[init.end():m.start()]
        try:
            n = int(init.group(1), 0)
        except ValueError:
            continue
        for head in (f'{v} = 0; {v} < {hex(n + 1)}; {v}++', f'{v} = {hex(n)}; {v} >= 0; {v}--'):
            yield f'{pre}{ind}for ({head})\n{ind}{{\n{inner}{ind}}}\n{body[m.end():]}'


def small_switches(body):
    """Variants of a `switch` of two or three cases that return as comparisons, in both orders."""
    for m in re.finditer(r'^( +)switch \((\w+)\)[^\n]*\n\1\{\n(.*?)^\1\}\n', body, re.M | re.S):
        ind, v, inner = m.groups()
        cases = re.findall(rf'^{ind}case (\w+):[^\n]*\n((?:(?!{ind}case |{ind}default).*\n)*)', inner, re.M)
        if not 2 <= len(cases) <= 3 or 'default' in inner or 'case' in ''.join(c[1] for c in cases):
            continue
        blocks = [(c, re.sub(r'^ +(?:break|return);\n', '', b, flags=re.M)) for c, b in cases]
        full = [(c, b) for c, b in blocks if b.strip()]
        for order in itertools.permutations(blocks):
            yield body[:m.start()] + f'{ind}switch ({v})\n{ind}{{\n' + ''.join(
                f'{ind}case {c}:\n{b}{ind}    break;\n' for c, b in order) + f'{ind}}}\n' + body[m.end():]
            chain = ''
            for c, b in order:
                chain += f"{ind}{'else ' if chain else ''}if ({v} == {c})\n{ind}{{\n{b}{ind}}}\n"
            yield body[:m.start()] + chain + body[m.end():]
        if len(full) == 1:
            for c, _b in blocks:
                if c != full[0][0]:
                    yield (body[:m.start()] + f'{ind}if ({v} != {c} && {v} == {full[0][0]})\n{ind}{{\n{full[0][1]}{ind}}}\n'
                           + body[m.end():])


def inlined_locals(body):
    """Variants without one local: each use reads the field or global it was loaded from again."""
    for v in dict.fromkeys(re.findall(r'^    (?!return\b)[\w ]+?\**(\w+);$', body, re.M)):
        sets = re.findall(rf'^ +{v} = ([^;]+);\n', body, re.M)
        if not sets or len(set(sets)) != 1 or len(sets[0]) > 90 or re.search(rf'func_\w+\(|\b{v}\b', sets[0]):
            continue
        decl = rf'^    (?!return\b)[\w ]+?\**{v};\n'
        stored = re.search(rf'^( +)(\S+) = {v};\n', body, re.M)
        if stored and len(sets) == 1:  # `v = E; G = v; ... v` as `G = E; ... G`
            first = re.sub(decl, '', re.sub(rf'^ +{v} = [^;]+;\n', '', body, flags=re.M), flags=re.M)
            at = first.index(stored[0])
            yield first[:at] + f'{stored[1]}{stored[2]} = {sets[0]};\n' + re.sub(rf'\b{v}\b', lambda _m: stored[2], first[at + len(stored[0]):])
        if any(re.search(rf'^ +{re.escape(x)} [-+|&^]?= ', body, re.M) for x in re.findall(r'data_\w+|\w+->\w+', sets[0])):
            continue  # what it was loaded from changes: a later read would give another value
        out = re.sub(rf'^ +{v} = [^;]+;\n', '', body, flags=re.M)
        out = re.sub(decl, '', out, flags=re.M)
        yield re.sub(rf'\b{v}\b', lambda _m, e=sets[0]: e if re.fullmatch(r'[\w>.-]+', e) else f'({e})', out)


def absolute_addresses(body, decls):
    """Variant with `*(T *)0x70E580` as the global data_0070E580, and its declaration."""
    found = dict.fromkeys(re.findall(r'\*\((\w+) \*\)0x([0-9A-F]{6,8})\b', body))
    if found:
        out, dd = body, list(decls)
        for typ, a in found:
            name = f'data_{int(a, 16):08X}'
            out = re.sub(rf'\*\({typ} \*\)0x{a}\b', name, out)
            if not any(name in d for d in dd):
                dd.append(f'extern {typ} {name};')
        yield out, dd


def literal_addresses(body, decls):
    """Variant with the integers that are addresses of the game's data (`return 0x714960;`) as `(s32)&data_00714960`:
    GCC builds an address with lui/addiu and an integer with lui/ori."""
    found = dict.fromkeys(re.findall(r'(?<![\w)*])0x([67][0-9A-F]{5})\b(?!\w)', body))
    if found:
        out, dd = body, list(decls)
        for a in found:
            name = f'data_{int(a, 16):08X}'
            out = re.sub(rf'(?<![\w)*])0x{a}\b', f'(s32)&{name}', out)
            if not any(name in d for d in dd):
                dd.append(f'extern u8 {name}[];')
        yield out.replace('(s32)&', '(s32)'), dd


def plain_ternaries(body):
    """Variants of `x = !(c) ? a : b;`: the condition turned round, and an if/else."""
    for m in re.finditer(r'(?m)^( *)(\w+) = (!?)(\(.*\)|\w+) \? ([\w.-]+) : ([\w.-]+);$', body):
        ind, var, neg, c, a, b = m.groups()
        if c[0] == '(' and _balanced_end(c, 0) != len(c):
            continue
        yes, no = (b, a) if neg else (a, b)
        for q in (f'{ind}{var} = {c} ? {yes} : {no};', f'{ind}{var} = !{c} ? {no} : {yes};',
                  f'{ind}{var} = {no};\n{ind}if ({c})\n{ind}{{\n{ind}    {var} = {yes};\n{ind}}}',
                  f'{ind}{var} = {yes};\n{ind}if (!{c})\n{ind}{{\n{ind}    {var} = {no};\n{ind}}}',
                  f'{ind}if ({c})\n{ind}{{\n{ind}    {var} = {yes};\n{ind}}}\n{ind}else\n{ind}{{\n{ind}    {var} = {no};\n{ind}}}'):
            yield body[:m.start()] + q + body[m.end():]


def direct_returns(body):
    """Variants of a result kept in a variable (`var = 0; ... var = 1; ... return var;`) with the assignments that end
    a block written as returns."""
    m = re.search(r'\n    return (var_\w+);\n\}\s*$', body)
    if not m:
        return
    var = m[1]
    first = re.search(rf'(?m)^    {var} = ([\w.-]+);\n', body)
    ends = rf'(?m)^( +){var} = ([^;\n]+);(?=\n +\}})'
    if not re.search(ends, body):
        return
    out = re.sub(ends, r'\1return \2;', body)
    if first:
        tail = f'\n    return {first[1]};\n}}'
        cut = re.sub(rf'(?m)^    {var} = {re.escape(first[1])};\n', '', out, count=1)
        if len(re.findall(rf'\b{var}\b', cut)) == 2:  # its declaration and the last return
            end = cut.rindex(f'\n    return {var};')
            yield re.sub(rf'(?m)^    \w[\w *]*\b{var};\n\n?', '', cut[:end]) + tail
    yield out


def swapped_ternaries(body):
    """Variants of a conditional value anywhere in an expression, with the condition or the comparison turned round."""
    for m in re.finditer(r'\((\([^?:;\n]*\)) \? ([\w.]+) : ([\w.]+)\)', body):
        c, a, b = m.groups()
        if _balanced_end(c, 0) != len(c):
            continue
        plain = re.fullmatch(r'\(\((\S+) \^ (\w+)\) (!=|==) 0\)|\((\S+) (!=|==) (\w+)\)', c)
        if plain:
            x, y, op = (plain[1], plain[2], plain[3]) if plain[1] else (plain[4], plain[6], plain[5])
            other = '==' if op == '!=' else '!='
            for q in (f'({x} {op} {y}) ? {a} : {b}', f'({x} {other} {y}) ? {b} : {a}'):
                yield f'{body[:m.start()]}({q}){body[m.end():]}'
        yield f'{body[:m.start()]}(!{c} ? {b} : {a}){body[m.end():]}'


def swapped_comparisons(body):
    """Variants of `x == N` as `N == x`."""
    for m in re.finditer(r'\(([\w>.-]+) (==|!=) (\w+)\)', body):
        yield f'{body[:m.start()]}({m[3]} {m[2]} {m[1]}){body[m.end():]}'


def zero_arguments(body, decls):
    """Variants of a call with one or two more arguments, 0: m2c drops those it thinks belong to nothing."""
    for m in re.finditer(r'\b(func_[0-9A-F]{8})\(', body):
        if re.match(r'[^\n]*\n\{', body[m.start():]):
            continue  # the function's own header
        end = _balanced_end(body, m.end() - 1)
        old = body[m.end():end - 1] if end > 0 else None
        if old is None:
            continue
        dd = [re.sub(rf'\b{m.group(1)}\([^;]*\);', f'{m.group(1)}();', d) for d in decls]
        for extra in ('0', '0, 0'):
            yield f"{body[:m.end()]}{old + ', ' if old.strip() else ''}{extra}{body[end - 1:]}", dd


def written(words):
    """The integer registers some immediate or register instructions of `words` write."""
    out = set()
    for w in words:
        op = w >> 26
        if op == 0 and w & 0x3F in (0x2D, 0x21, 0x25):
            out.add(w >> 11 & 31)
        elif 8 <= op <= 15 or op in (0x19, 0x20, 0x21, 0x23, 0x24, 0x25, 0x37):
            out.add(w >> 16 & 31)
    return out


def guided_variants(body, decls, probe, ctx=''):
    """Rewrites chosen from how the last probe differed: (kind, body, declarations)."""
    kinds = [(probe['ours'][i], probe['theirs'][i]) for i in probe['diffs']]
    stores = {0x28, 0x29, 0x2B, 0x39, 0x3F}  # sb, sh, sw, swc1, sd
    if len(kinds) <= 8 and any(a >> 26 in stores or b >> 26 in stores for a, b in kinds):
        for v in store_orders(body):
            yield 'stores', v, decls
    wanted = {LOADS[b >> 26] for a, b in kinds if b >> 26 in LOADS and a >> 26 in LOADS} or {'s32'}
    for typ in sorted(wanted):
        for v in table_access(body, typ):
            yield 'table', v, decls
    def argument(w):
        """The argument register an instruction writes: $a0-$t3 or $f12-$f19."""
        op = w >> 26
        ints = w >> 11 & 31 if op == 0 else w >> 16 & 31 if op in range(8, 16) or op in LOADS else 0
        flt = w >> 16 & 31 if op == 0x31 else w >> 11 & 31 if w >> 21 == 0x224 else w >> 6 & 31 if op == 0x11 else 0
        return ints if 4 <= ints <= 11 else flt + 32 if 12 <= flt <= 19 else 0
    if len(kinds) <= 16 and any(argument(a) != argument(b) for a, b in kinds):
        for v, dd in forwarded_arguments(body, decls):
            yield 'forward', v, dd
    for v, dd in lost_arguments(body, decls, ctx):
        yield 'lost', v, dd
    if any(a >> 26 == 2 for a in probe['ours']):  # j
        for v, dd in returned_calls(body, decls):
            yield 'result', v, dd
    for kind, make in (('return', explicit_returns), ('frame', lambda b: bigger_frame(b, probe)), ('cond', conditional_forms), ('ternary', swapped_ternaries),
                       ('sum', swapped_sums), ('loop', counted_loops), ('switch', small_switches), ('inline', inlined_locals),
                       ('compare', swapped_comparisons)):
        for v in make(body):
            yield kind, v, decls
    for kind, make in (('ternary', plain_ternaries), ('return', direct_returns), ('append', appended_elements)):
        for v in make(body):
            yield kind, v, decls
    if any(a & 0xFFE0003F == 0x46800020 for a in probe['ours']):  # cvt.s.w
        for v in float_loads(body):
            yield 'float', v, decls
    for v in repeated_locals(body):
        yield 'repeat', v, decls
    for make in (absolute_addresses, literal_addresses):
        for v, dd in make(body, decls):
            yield 'address', v, dd
    if any(b & 0xFFFF07FF == 0x0000002D and 5 <= b >> 11 & 31 <= 11 for _a, b in kinds):  # daddu $a1.., $zero, $zero
        for v, dd in zero_arguments(body, decls):
            yield 'zeros', v, dd
    if any(b & 0xFFFF07FF == 0x44800000 for _a, b in kinds):  # mtc1 $zero
        for v, dd in float_zeros(body, decls):
            yield 'fzero', v, dd
    regs = {r for r in range(5, 12) if r in written(probe['theirs']) - written(probe['ours'])}
    for a, b in kinds:
        for shift in (16, 11):  # the destination of an immediate or a register instruction
            ra, rb = a >> shift & 31, b >> shift & 31
            if 4 <= ra < rb <= 11:
                regs.add(rb - ra + 4)
    for r in sorted(regs):
        for v, dd in passed_through(body, decls, r):
            yield 'forward', v, dd


KNOWN = {}  # function -> (return type, parameter types) as defined in the blocks


def load_known():
    """The signatures of the functions the blocks define; pointers to per-function types become `void *`."""
    if not KNOWN:
        for f in BLOCKS.glob('*.c'):
            for ret, name, params in re.findall(r'(?m)^([\w ]+?[ *]+)(func_[0-9A-F]{8})\(([^;{)]*)\)\n\{', address_names(f.read_text())):
                types = []
                for q in _arguments(params) if params.strip() not in ('', 'void') else []:
                    typ = re.sub(r'\w+$', '', q.strip()).strip()
                    types.append('void *' if '*' in typ else typ)
                KNOWN[name] = ('void *' if '*' in ret else ret.strip(), types)
        KNOWN.setdefault('', ('', []))
    return KNOWN


def known_signatures(body, decls, ctx=''):
    """Calls and prototypes as the definition of each callee says, where m2c passes more: what was left in an argument
    register looks to it like one more argument. Integer and float arguments are counted apart. For the others the
    prototype of the block (`ctx`) counts."""
    known, decls = dict(load_known()), list(decls)
    for ret, name, params in re.findall(r'(?m)^(?:extern )?([\w ]+?[ *]+)(func_[0-9A-F]{8})\(([^;{)]+)\);', ctx):
        types = [re.sub(r'(?<=[ *])\w+$', '', q.strip()).strip() if ' ' in q.strip() and not q.strip().endswith('*') else q.strip()
                 for q in _arguments(params) if q.strip() != 'void']
        if name not in known and '...' not in types:
            known[name] = (ret.strip(), types)
    for i, d in enumerate(decls):
        m = re.match(r'(?:extern )?([\w ]+?[ *]+)(func_[0-9A-F]{8})\((.*)\);', d)
        if not m or m[2] not in known:
            continue
        have = [] if m[3].strip() in ('', 'void') else [x.strip() for x in _arguments(m[3])]
        ret, want = known[m[2]]
        floats = [k for k, x in enumerate(have) if x == 'f32']
        others = [k for k, x in enumerate(have) if x != 'f32']
        if len(have) <= len(want) or len(floats) < want.count('f32') or len(others) < len(want) - want.count('f32'):
            continue
        keep = [floats.pop(0) if x == 'f32' else others.pop(0) for x in want]
        out, at = body, 0
        while (call := re.compile(rf'\b{m[2]}\(').search(out, at)):
            end = _balanced_end(out, call.end() - 1)
            args = _arguments(out[call.end():end - 1]) if end > 0 else []
            if len(args) != len(have):
                break
            out = out[:call.end()] + ', '.join(args[k].strip() for k in keep) + out[end - 1:]
            at = call.end()
        else:
            body = out
            decls[i] = f"{m[1]}{m[2]}({', '.join(want) or 'void'});"
    return body, decls


def typed_loads(body):
    """`x = *(s32 *)(EXPR);` with the type `x` is declared with: m2c drops the width of a load through a sum."""
    types = dict((m[2], m[1]) for m in re.finditer(r'(?m)^    (s8|u8|s16|u16|f32) (\w+);', body))
    return re.sub(r'(?m)^( +)(\w+) = \*\(s32 \*\)',
                  lambda m: f'{m[1]}{m[2]} = *({types[m[2]]} *)' if m[2] in types else m[0], body)


def wide_loads(body):
    """Forms that read 4 bytes where ours reads 1 or 2 because the block declares the global as a `char` or a `u8`: through
    an address (`*((i * 4) + &data_X)`) and by name (`data_X`), all and one by one; the narrow locals become words."""
    def widened(text):
        return re.sub(r'(?m)^(\s+)(?:[su]8|[su]16) (\w+;)', r'\1s32 \2', text)
    spots = []
    for m in re.finditer(r'(?<![\w)])(?<![\w)] )\*\((?=[(\w&])(?!\w+ \**\)|\w+ \(\*)', body):
        end = _balanced_end(body, m.end() - 1)
        if end > 0 and '&data_' in body[m.end():end]:
            spots.append((m.start(), m.start() + 1, '*(s32 *)'))
    for m in re.finditer(rf'(?<![&\w])(?<!\)\))({DATA_NAME})\b(?!\[|\.|\(| [-+|&]?= )(?!->)', body):
        spots.append((m.start(), m.end(), f'*(s32 *)&{m[1]}'))
    spots.sort()
    through = [s for s in spots if s[2] == '*(s32 *)']
    for chosen in [x for x in ([through] if through else []) + [[s] for s in spots[:12]] + ([spots] if spots else [])]:
        out = body
        for a, b, new in reversed(chosen):
            out = out[:a] + new + out[b:]
        yield out
        if widened(out) != out:
            yield widened(out)


def wide_locals(body):
    """Forms with the narrow locals as words (ours has an `andi` or a shift pair the game lacks), the result too."""
    out = re.sub(r'(?m)^(\s+)(?:[su]8|[su]16) (\w+;)', r'\1s32 \2', body)
    if out != body:
        yield out
        for m in re.finditer(r'(?m)^(\s+)(?:[su]8|[su]16) (\w+;)', body):
            yield f'{body[:m.start()]}{m[1]}s32 {m[2]}{body[m.end():]}'
    for text in dict.fromkeys((body, out)):
        if re.match(r'[su](?:8|16) func_', text):
            yield re.sub(r'^[su](?:8|16) ', 's32 ', text)


def returned_pointer_call(body):
    """`((void (*)())P)();` at the end of a void function as `return ((s32 (*)())P)();`."""
    m = re.fullmatch(r'void (.*\n)    \(\(void (\(\*\)\(.*\);)\n(?:    return;\n)?\}\s*', body, re.S)
    if m:
        yield f's32 {m[1]}    return ((s32 {m[2]}\n}}'


def element_steps(body):
    """`p += 4;` on a pointer to words as `p += 1;`: m2c counts the step in bytes."""
    sizes = {'s8 *': 1, 'u8 *': 1, 's16 *': 2, 'u16 *': 2, 's32 *': 4, 'u32 *': 4, 'f32 *': 4, 'void **': 4, 's64 *': 8}
    for typ, name in re.findall(r'(?m)^    (\w+ \*+)(\w+);', body):
        size = sizes.get(typ, 0)
        if size > 1:
            def step(m):
                n = int(m[2], 0)
                return f'{name} {m[1]}= {n // size};' if n % size == 0 else m[0]
            body = re.sub(rf'\b{name} ([+-])= (0x[0-9A-F]+|\d+);', step, body)
    return body


def byte_pointers(body):
    """Pointers m2c declares as `s32 *` although they walk over structs, as `u8 *`: their steps are in bytes."""
    for name in re.findall(r'(?m)^    (?:s32|void \*) ?\*(\w+);', body):
        if re.search(rf'\(\(UnkObj\w+ \*\){name}\)->', body) and not re.search(rf'(?<![\w)\]] )\*{name}\b(?!;)', body):
            body = re.sub(rf'(?m)^    (?:s32|void \*) ?\*{name};', f'    u8 *{name};', body)
    return body


def joined_addresses(body):
    """`p = (s32 *)0x670000;` in one branch and `p = &data_00671420;` in the other: the high half of one address, set early.
    The pointer is that address everywhere. The same for `*(s32 *)0x670000` when one global of that page is in the draft."""
    for var in re.findall(r'(?m)^    [\w ]+?\*+(\w+);', body):
        values = re.findall(rf'(?m)^ +{var} = (.*);', body)
        halves = [m for v in values if (m := re.fullmatch(r'\([\w ]+\*+\)0x([0-9A-F]{2,3})0000', v))]
        whole = {v for v in values if re.fullmatch(rf'&{DATA_NAME}', v)}
        if not halves or len(whole) != 1 or len(halves) + sum(v in whole for v in values) != len(values):
            continue
        name = whole.pop()[1:]
        body = re.sub(rf'(?m)^    [\w ]+?\*+{var};\n', '', body)
        body = re.sub(rf'(?m)^ +{var} = .*;\n', '', body)
        body = re.sub(rf'\b{var}\b', f'&{name}', body)
    for typ, high in set(re.findall(r'\*\((\w+) \*\)0x([0-9A-F]{2,3})0000\b', body)):
        page = int(high, 16)
        near = {n for n in re.findall(r'\bdata_[0-9A-F]{8}\b', body) if (int(n[5:], 16) + 0x8000) >> 16 == page}
        if len(near) == 1:
            body = body.replace(f'*({typ} *)0x{high}0000', near.pop())
    return body


def float_loads(body):
    """Values m2c read as integers and put in a float, read as floats: for when only our code converts (cvt.s.w)."""
    floats = '|'.join(re.findall(r'(?m)^    f32 (\w+);', body)) or '(?!)'
    start = rf'(?:(?:{floats}) = ' + (r'|return ' if body.startswith('f32 ') else '') + ')'
    out = re.sub(rf'(?m)^( +{start})\*\(s32 \*\)', r'\1*(f32 *)', body)
    if out != body:
        yield out


def repeated_locals(body):
    """Variants with a local that is set once, to a sum of plain operands, written out wherever it is read."""
    for var in re.findall(r'(?m)^    (?!return\b)[\w ]+?\**(\w+);$', body):
        sets = re.findall(rf'(?m)^ +{var} = ([^;()]*);$', body)
        if len(sets) != 1 or len(re.findall(rf'\b{var}\b', body)) < 4 or re.search(rf'&{var}\b', body):
            continue
        out = re.sub(rf'(?m)^    (?!return\b)[\w ]+?\**{var};\n|^ +{var} = [^;]*;\n', '', body)
        yield re.sub(rf'\b{var}\b', lambda _m, v=sets[0]: f'({v})', out)


def swapped_sums(body):
    """`(u8 *)BASE + I * K` as `I * K + (u8 *)BASE`: the order of the operands of the addition."""
    for m in re.finditer(r'\(u8 \*\)(\(\w[\w>-]*\)|\w+(?:->\w+)?) \+ (\(\(\w+ \* \w+\)\)|\(\w+ \* \w+\)|\w+ \* \w+)', body):
        yield f'{body[:m.start()]}{m[2]} + (u8 *){m[1]}{body[m.end():]}'
    for m in re.finditer(r'\b(data_[0-9A-F]{8}) \+ (\(\(\w+ \* \w+\)\))', body):
        yield f'{body[:m.start()]}{m[2]} + {m[1]}{body[m.end():]}'


def shared_addresses(body):
    """Reads through a variable that holds the address of a global in one branch and only its upper half (`(T *)0x740000`)
    in another, where the compiler shares the end of both: they read the global."""
    for name in dict.fromkeys(re.findall(r'(?m)^ +(\w+) = \(\w+ \*\)0x[0-9A-F]+0000;', body)):
        whole = set(re.findall(rf'(?m)^ +{name} = &(\w+);', body))
        if len(whole) != 1:
            continue
        out = re.sub(rf'(?m)^ +{name} = (?:\(\w+ \*\)0x[0-9A-F]+0000|&\w+);\n', '', body)
        out = re.sub(rf'(?m)^    \w+ \*{name};\n', '', out)
        out = re.sub(rf'(?<![\w)\]])\*{name}\b', whole.pop(), out)
        if not re.search(rf'\b{name}\b', out):
            body = out
    return body


def buffer_size(body, probe):
    """The local array m2c shows as `char sp[0x40]` with the size that makes the stack frame as large as the game's."""
    frame = [next((0x10000 - (w & 0xFFFF) for w in probe[k][:12] if w >> 16 == 0x27BD), None) for k in ('ours', 'theirs')]
    m = re.search(r'(?m)^(    char sp\w*\[)(0x[0-9A-F]+)(\];)', body)
    if not m or None in frame or frame[0] == frame[1]:
        return body
    size = int(m[2], 16) + frame[1] - frame[0]
    return f'{body[:m.start()]}{m[1]}0x{size:X}{m[3]}{body[m.end():]}' if size > 0 else body


def while_loops(body):
    """`if (C) { do { ... } while (C); }` as `while (C) { ... }`."""
    pat = re.compile(r'(?m)^( +)if \((.*)\)\n\1\{\n\1    do\n\1    \{\n((?:\1     .*\n|\n)*)\1    \} while \((.*)\);\n\1\}\n')
    def loop(m):
        if m[2] != m[4]:
            return m[0]
        inner = re.sub(r'(?m)^    ', '', m[3])
        return f'{m[1]}while ({m[2]})\n{m[1]}{{\n{inner}{m[1]}}}\n'
    while (out := pat.sub(loop, body)) != body:
        body = out
    return body


def flag_updates(body):
    """A field read into a local, tested, and written back with a bit more in two branches, as `FIELD |= BIT;` after the
    test: `t = F; v = t | N; if (!(t & N)) { ...; v = F | N; } F = v;`."""
    for m in re.finditer(r'(?m)^ +(\w+) = (\(\(\w+ \*\)\w+\)->\w+|\w+->\w+);\n +(\w+) = \1 \| (\w+);\n', body):
        old, field, new, bit = m.groups()
        out = body.replace(m[0], '')
        out = re.sub(rf'(?m)^ +{new} = {re.escape(field)} \| {bit};\n', '', out)
        out = out.replace(f'{field} = {new};', f'{field} |= {bit};')
        out = re.sub(rf'(?m)^    \w+ (?:{old}|{new});\n', '', out)
        out = re.sub(rf'\b{old}\b', lambda _m: field, out)
        if not re.search(rf'\b{new}\b', out):
            body = out
    return body


def copied_jumps(body, longest=12):
    """Each `goto block_N;` replaced by the statements at the label, up to the end of the braces that hold them: the
    compiler joins equal ends of branches, and m2c shows the join as a jump. Two forms: as they are, and with a
    `return;` after the copy where the label's statements end the function. Whether that is the same code is for the
    comparison with the game to say."""
    for ending in (False, True):
        lines = body.split('\n')
        for _ in range(12):
            jump = next((i for i, l in enumerate(lines) if re.fullmatch(r' +goto block_\w+;', l)), None)
            if jump is None:
                break
            label = lines[jump].split()[1][:-1] + ':'
            if label not in lines:
                break
            at = lines.index(label) + 1
            depth = len(lines[at]) - len(lines[at].lstrip())
            stop = at
            while stop < len(lines) and (not lines[stop].strip() or re.match(r'\w+:$', lines[stop])
                                         or len(lines[stop]) - len(lines[stop].lstrip()) >= depth):
                stop += 1
            copy = [l for l in lines[at:stop] if not re.match(r'\w+:$', l)]
            if not copy or len(copy) > longest:
                break
            shift = len(lines[jump]) - len(lines[jump].lstrip()) - depth
            copy = [' ' * max(0, len(l) - len(l.lstrip()) + shift) + l.lstrip() for l in copy]
            if ending and depth == 4 and not copy[-1].lstrip().startswith('return'):
                copy.append(' ' * (depth + shift) + 'return;')
            lines[jump:jump + 1] = copy
            if not any(f'goto {label[:-1]};' in l for l in lines):
                lines.remove(label)
        out = '\n'.join(lines)
        if out != body:
            yield out


SEARCH = {}  # what the worker processes of emit_matches() inherit


def search_worker(k):
    """(kind, body, declarations) of the first rewrite of draft `k` that matches by itself, or None. A draft with
    `goto loop_N;` starts from the three loop_forms() that come closest."""
    addr, _sz, sdef, body, decls, _ds = SEARCH['cands'][k]
    body = body.rstrip()  # the rewrites that look at the last line expect the closing brace there
    joined = joined_addresses(body)
    if joined != body:
        found = search_from(k, tidy(joined))
        if found:
            return f'joined+{found[0]}', *found[1:]
    if len(re.findall(r'(?m)^ +(?:else )?if \(', joined)) > 1 and 'goto loop_' not in joined:
        # Every form of the jumps, and each one's switches; the search goes on from the three that come closest.
        shapes = dict.fromkeys(tidy(c) for a in (joined, branch_forms.one_result(joined), branch_forms.joined_conditions(joined), *copied_jumps(joined))
                               for b in (a, branch_forms.pointed_values(a)) for c in (branch_forms.folded(b), b))
        forms = dict.fromkeys(f for a in shapes for f in (*itertools.islice(branch_forms.switches(a), 24), a) if f != body)
        if 'goto block_' not in joined:
            forms = [f for f in forms if f.count('switch (') > joined.count('switch (')]
        found = closest_of(k, list(forms)[:60], 'branch')
        if found:
            return found
    if 'goto loop_' in body:
        body = tidy(joined)
        found = closest_of(k, loop_forms.loop_forms(body), 'loops')
        if found:
            return found
    return search_from(k, body)


@functools.lru_cache(maxsize=None)
def float_at(addr):
    """The float of .rodata at this address as C, or None."""
    image = float_at.image = getattr(float_at, 'image', None) or dtc.Image(SLUS)
    sec, off = image.section_of(addr) or (None, None)
    if sec != '.rodata':
        return None
    return dtc.f32_literal(struct.unpack_from('<I', image.data, off)[0])


def numbered_floats(body, decls):
    """`*(f32 *)0x714C74`, which m2c writes when branches share the high half of an address: the constant, if it is one of
    .rodata, or the global. GCC builds the address of a number with lui/ori and that of a symbol with lui/addiu."""
    dd = list(decls)

    def put(m):
        addr = int(m[1] or m[2], 16)
        text = float_at(addr)
        if text is None:
            text = f'data_{addr:08X}'
            if not any(text in x for x in dd):
                dd.append(f'extern f32 {text};')
            elif not any(re.fullmatch(rf'extern f32 {text};', x) for x in dd):
                text = f'*(f32 *)&{text}'
        return text
    return re.sub(r'\(\*\(f32 \*\)0x([678][0-9A-F]{5})\)|\*\(f32 \*\)0x([678][0-9A-F]{5})\b', put, body), dd


ZERO_STORE = re.compile(r'(?m)^( +)((?:\(\(\w+ \*\)[^;\n=]*?\)|\w+)(?:->|\.)mField[0-9A-F]+) = 0;$')


def inline_constants(body):
    """Float constants m2c keeps in a variable set once (`temp_f21 = 1.0f;`), written where they are used."""
    for m in list(re.finditer(r'(?m)^ +(temp_\w+) = (-?[\d.]+(?:e[-+]\d+)?f);\n', body)):
        name = m[1]
        if len(re.findall(rf'\b{name} =[^=]', body)) != 1:
            continue
        body = re.sub(rf'(?m)^    f32 {name};\n', '', body.replace(m[0], ''), count=1)
        body = re.sub(rf'\b{name}\b', m[2] if m[2][0] != '-' else f'({m[2]})', body)
    return body


def direct_globals(body):
    """A global m2c copies to a variable set once (`temp_t0 = data_X;`), read where it is used."""
    known = r'data_[0-9A-F]{8}|players|currentview|currentplayer|currentwindow'
    for m in list(re.finditer(rf'(?m)^ +((?:temp|var)_\w+) = ({known});\n', body)):
        name = m[1]
        own = re.search(rf'(?m)^    [\w ]+?\**{name};\n', body)
        if not own or len(re.findall(rf'\b{name} =[^=]', body)) != 1 or re.search(rf'\b{name} [-+*/|&^]=', body):
            continue
        body = re.sub(rf'\b{name}\b', m[2], body.replace(m[0], '').replace(own[0], ''))
    return body


def shifted_tables(body, decls):
    """`*(v + &data_X)` with data_X a `char` and v an index already multiplied (`v = i * 4;`, or `i << 6` in place): a word."""
    bytes_ = {n for d in decls for n in re.findall(r'^extern (?:char|u8|s8) (data_[0-9A-F]{8});', d)}
    scaled = set(re.findall(r'(?m)^ +(\w+) = .* (?:\* 4\)?|<< [2-9]);$', body))

    def put(m):
        return f'*(s32 *)({m[1]})' if m[3] in bytes_ and (m[2] in scaled or '<<' in m[2]) else m[0]
    return re.sub(r'(?<![\w)] )(?<![\w)])\*\(((\w+|\(\w+ << [2-9]\)) \+ &(data_[0-9A-F]{8}))\)', put, body)


def added_bits(body):
    """`t2 = c ? (t1 | 2) : t1;`, how m2c shows a conditional move, as `if (c) t1 |= 2;` with one variable."""
    for _ in range(8):
        m = re.search(r'(?m)^( +)(\w+) = (\(?.+?\)?) \? \((\w+) ([|&]) (~?\w+)\) : (\w+);\n', body)
        if not m or m[4] != m[7]:
            break
        pad, name, cond, old = m[1], m[2], m[3], m[4]
        if not (cond.startswith('(') and _balanced_end(cond, 0) == len(cond)):
            cond = f'({cond})'
        new, rest = f'{pad}if {cond}\n{pad}{{\n{pad}    {old} {m[5]}= {m[6]};\n{pad}}}\n', body[m.end():]
        if re.fullmatch(r'(?:temp|var)_\w+', name):
            body = re.sub(rf'(?m)^    s32 {name};\n', '', body[:m.start()]) + new + re.sub(rf'\b{name}\b', old, rest)
        else:
            body = body[:m.start()] + new + f'{pad}{name} = {old};\n' + rest
    return body


def early_values(body):
    """`if (a || (v = 0, b)) { v = 1; }` with the first value set before the test."""
    for m in list(re.finditer(r'(?m)^( +)if \((.*)\)\n\1\{\n\1    (\w+) = (-?\w+);\n\1\}\n', body)):
        if first := re.search(rf'\({m[3]} = (-?\w+), ', m[2]):
            body = body.replace(m[0], f'{m[1]}{m[3]} = {first[1]};\n' + m[0].replace(first[0], '(', 1))
    return body


def float_stores(body, most=8):
    """Variants with the zeros stored in fields as `0.0f`: all, one, all but one. The code of the store is the same (sw $zero),
    but GCC may only change the order of a store and a load when their types cannot name the same memory."""
    count = len(ZERO_STORE.findall(body))
    if not count:
        return
    sets = [set(range(count))]
    if 1 < count <= most:
        sets += [{i} for i in range(count)] + [set(range(count)) - {i} for i in range(count) if count > 2]
    for chosen in sets:
        at = iter(range(count))
        yield ZERO_STORE.sub(lambda m: f'{m[1]}*(f32 *)&{m[2]} = 0.0f;' if next(at) in chosen else m[0], body)


def numbered_globals(body, decls):
    """The other values and addresses written as numbers, `*(s64 *)0x6FE5E0` and `p = (s32 *)0x6504B4;`, by symbol."""
    dd = list(decls)

    def put(m):
        name = f'data_{int(m[2], 16):08X}'
        if not any(name in x for x in dd):
            dd.append(f'extern {m[1]} {name};')
            return name
        return name if f'extern {m[1]} {name};' in dd else f'*({m[1]} *)&{name}'
    body = re.sub(r'\*\((s8|u8|s16|u16|s32|u32|s64|u64) \*\)0x([678][0-9A-F]{5})\b', put, body)

    def pointer(m):  # `p = (s32 *)0x6504B4;`; a number that ends in 0000 is only the high half
        addr = int(m[2], 16)
        if not addr & 0xFFFF:
            return m[0]
        name = f'data_{addr:08X}'
        if not any(name in x for x in dd):
            dd.append(f"extern {'char' if m[1] == 'void' else m[1]} {name};")
        return f'({m[1]} *)&{name}'
    body = re.sub(r'(?<!\*)\((s8|u8|s16|u16|s32|u32|s64|f32|void) \*\)0x([678][0-9A-F]{5})\b', pointer, body)
    # the high half 0x710000 is also the address of an empty string, and m2c reads a constant as a field of it
    return re.sub(r'\(\(UnkObj\w+_elem \*\)\(u8 \*\)\(""\)\)->mField([0-9A-F]{3,4})\b',
                  lambda m: float_at(0x710000 + int(m[1], 16)) or m[0], body), dd


def cells(body, decls):
    """`p = *((i * 4) + &data_X);` with data_X a `char`, which reads one byte: a read of the type of the variable."""
    bytes_ = {n for d in decls for n in re.findall(r'^extern (?:char|u8|s8) (data_[0-9A-F]{8});', d)}
    types = {n: t.strip() for t, n in re.findall(r'(?m)^    (?!return)([\w ]+?\**)(\w+);$', body)}

    def put(m):
        typ = types.get(m[2])
        if not typ or m[4] not in bytes_ or typ in ('s8', 'u8'):
            return m[0]
        return f"{m[1]}{m[2]} = *({typ}{'' if typ.endswith('*') else ' '}*)({m[3]}"
    return re.sub(r'(?m)^( +)(\w+) = \*\(((?:\(?\w+ \* (?:0x[0-9A-F]+|\d+)\)?) \+ &(data_[0-9A-F]{8}))', put, body)


def word_tables(body, decls):
    """`*((n * 4) + &data_X)` inside an expression, with data_X a `char`: elements of 4 bytes, not of one."""
    bytes_ = {n for d in decls for n in re.findall(r'^extern (?:char|u8|s8) (data_[0-9A-F]{8});', d)}
    out, at = '', 0
    for m in re.finditer(r'(?<!\w )(?<!\w)(?<!\))(?<!\) )\*\(', body):
        if m.start() < at:
            continue
        end = _balanced_end(body, m.end() - 1)
        inner = body[m.end():end - 1]
        q = re.fullmatch(r'\((.+) \* 4\) \+ &(data_[0-9A-F]{8})', inner)
        if q and q[2] in bytes_:
            out += body[at:m.start()] + f'*(s32 *)({inner})'
            at = end
    return out + body[at:]


def local_elements(body):
    """`*((n * 4) + (u8 *)p)` where p is a pointer to words, which reads one byte: a read of the type p points to."""
    types = {n: typ for typ, n in re.findall(r'(?m)^    (?!return)(\w+) \*(\w+);$', body)}
    head = re.match(r'[^\n]*\(([^()]*)\)\n', body)
    for one in head[1].split(',') if head else []:
        if m := re.match(r'\s*(\w+) \*(\w+)$', one):
            types[m[2]] = m[1]
    out, at = '', 0
    for m in re.finditer(r'(?<![\w)] )(?<![\w)])\*\(', body):
        if m.start() < at:
            continue
        end = _balanced_end(body, m.end() - 1)
        inner = body[m.end():end - 1]
        q = re.fullmatch(r'(.+ \* (?:2|4|8)\)*) \+ \(u8 \*\)(\w+)', inner)
        if q and types.get(q[2]) in ('s32', 'u32', 'f32', 's16', 'u16'):
            out += body[at:m.start()] + f'*({types[q[2]]} *)({inner})'
            at = end
    return out + body[at:]


def typed_elements(body, decls):
    """`*((i * 0x3C) + (u8 *)&data_X)`, left by the sums in bytes, reads the global's own type again."""
    types = {n: t for d in decls for t, n in re.findall(r'^extern (s32|u32|f32|s16|u16) (data_[0-9A-F]{8});', d)}
    return re.sub(r'(?<![\w)] )(?<![\w)])\*\((\(\w+ \* (?:0x[0-9A-F]+|\d+)\)) \+ \(u8 \*\)&(data_[0-9A-F]{8})\)',
                  lambda m: f"*({types.get(m[2], 's32')} *)({m[1]} + (u8 *)&{m[2]})", body)


def tidy(body):
    """The addresses that joined_addresses() and pointed_values() leave: a literal if the draft reads a float, else the global."""
    if '*&' not in body:
        return body
    floats = {n for n in re.findall(r'\(f32\) \*&data_([0-9A-F]{8})\b', body)}
    for var in re.findall(r'(?m)^    f32 (\w+);', body):
        floats |= set(re.findall(rf'(?m)^ +{var} = [^;]*?\*&data_([0-9A-F]{{8}})\b[^;]*;', body))
    if re.match(r'f32 ', body):
        floats |= set(re.findall(r'(?m)^ +return [^;]*?\*&data_([0-9A-F]{8})\b[^;]*;', body))
    body = branch_forms.literals(body, lambda a: float_at(a) if f'{a:08X}' in floats else None)
    return re.sub(r'\*&(data_[0-9A-F]{8}|current\w+)\b', r'\1', body)


def closest_of(k, forms, name):
    """The first of these bodies that matches, or what search_from() gives for the three that come closest."""
    addr, _sz, sdef, _body, decls, _ds = SEARCH['cands'][k]
    ctx = block_externs(addr)
    names = set(re.findall(rf'\b({SYM_NAME})\b', ctx)) | header_names(ctx)
    hdr = '\n'.join(d for d in decls if not set(re.findall(rf'\b({SYM_NAME})\b', d)) & names)
    RESULTS[:] = decls
    scored = []
    for n, form in enumerate(forms):
        LAST_PROBE.clear()
        ok, _ = probe_compile(f'{sdef}\n\n{hdr}\n\n{form}', addr, SEARCH['game'], SEARCH['addresses'])
        if ok:
            return name, form, decls
        scored.append((len(LAST_PROBE['diffs']) if LAST_PROBE else 999, n, form))
    for _diffs, _n, form in sorted(scored)[:3]:
        found = search_from(k, form)
        if found:
            return f'{name}+{found[0]}', *found[1:]
    return None


@functools.lru_cache(maxsize=None)
def float_signatures():
    """{function: [parameter types]} for the functions some block declares or defines with a float, the most common form
    of each: m2c shows a float argument that is zero as one more integer."""
    seen = collections.defaultdict(collections.Counter)
    for f in BLOCKS.glob('*.c'):
        for name, params in re.findall(r'(?m)^[\w ]+?[ *]+(func_[0-9A-F]{8})\(([^;{)]+)\)(?:;|\n\{)', address_names(f.read_text())):
            types = tuple('void *' if '*' in q else re.sub(r' \w+$', '', q) for q in _arguments(params))
            if 'f32' in types:
                seen[name][types] += 1
    return {name: list(c.most_common(1)[0][0]) for name, c in seen.items()}


def known_float_zeros(body, decls):
    """Calls that pass a literal 0 where the callee is known to take a float, with 0.0f and that prototype."""
    decls = list(decls)
    for i, d in enumerate(decls):
        m = re.match(r'(?:extern )?([\w ]+?[ *]+)(func_[0-9A-F]{8})\((.*)\);', d)
        want = m and float_signatures().get(m[2])
        have = _arguments(m[3]) if want else []
        if not want or len(have) != len(want) or 'f32' in have:
            continue
        out, at = body, 0
        while (call := re.compile(rf'\b{m[2]}\(').search(out, at)):
            end = _balanced_end(out, call.end() - 1)
            args = _arguments(out[call.end():end - 1]) if end > 0 else []
            if len(args) != len(want) or any(w == 'f32' and a != '0' for a, w in zip(args, want)):
                break
            args = ['0.0f' if w == 'f32' else a for a, w in zip(args, want)]
            out = out[:call.end()] + ', '.join(args) + out[end - 1:]
            at = call.end()
        else:
            body = out
            decls[i] = f"{m[1]}{m[2]}({', '.join(want)});"
    return body, decls


def dropped_results(body, decls, ctx):
    """{function: `name(parameters)`} of the calls written as statements to functions declared void: one that returns a
    value, which the caller drops, changes the order in which the compiler loads the arguments."""
    text = '\n'.join(decls) + '\n' + ctx
    out = {}
    for f in sorted(set(re.findall(r'(?m)^ +(func_[0-9A-F]{8})\(.*\);$', body))):
        m = re.search(rf'(?m)^(?:extern )?void ({f}\([^;{{]*\));', text)
        if m:
            out[f] = m[1]
    return out


def used_results(body, decls, ctx):
    """The declarations with s32 as the result of the functions declared void whose value the draft uses."""
    text = '\n'.join(decls) + '\n' + ctx
    protos = {}
    inner = body[body.find('\n{'):]
    for f in sorted({m[1] for m in re.finditer(r'\b(func_[0-9A-F]{8})\(', inner) if inner[inner.rfind('\n', 0, m.start()) + 1:m.start()].strip()}):
        m = re.search(rf'(?m)^(?:extern )?void ({f}\([^;{{]*\));', text)
        if m:
            protos[f] = m[1]
    return with_returns(decls, protos, set(protos)) if protos else decls


def with_returns(decls, protos, chosen):
    """The declarations with s32 as the result of the chosen functions."""
    return [d for d in decls if not any(re.search(rf'\b{f}\(', d) for f in chosen)] + [f's32 {protos[f]};' for f in sorted(chosen)]


def narrow(probe):
    """Whether ours loads 1 or 2 bytes where the game loads a word."""
    return any(probe['ours'][i] >> 26 in (0x20, 0x21, 0x24, 0x25) and probe['theirs'][i] >> 26 == 0x23 for i in probe['diffs']) if probe else False


def search_from(k, body):
    """The search from one body. A rewrite that leaves fewer words different is the start of the next round, up to three."""
    addr, _sz, sdef, _body, decls, _ds = SEARCH['cands'][k]
    ctx = block_externs(addr)
    names = set(re.findall(rf'\b({SYM_NAME})\b', ctx)) | header_names(ctx)
    decls = used_results(body, decls, ctx)
    done = set()
    RESULTS[:] = decls

    def probe(vbody, vdecls):
        """None if it matches, else the probe's result ({} when it does not compile)."""
        hdr = '\n'.join(d for d in vdecls if not set(re.findall(rf'\b({SYM_NAME})\b', d)) & names)
        RESULTS[:] = vdecls
        LAST_PROBE.clear()
        ok, _ = probe_compile(f'{sdef}\n\n{hdr}\n\n{vbody}', addr, SEARCH['game'], SEARCH['addresses'])
        return None if ok else dict(LAST_PROBE)

    best = probe(body, decls)
    if best is None:
        return 'free', body, decls
    if not best:  # it does not compile in its block: perhaps a call lacks arguments the block's declaration has
        for v, dd in lost_arguments(body, decls, ctx):
            r = probe(v, dd)
            if r is None:
                return 'lost', v, dd
            if r:
                best, body, decls = r, v, dd
                break
    words = len(best['diffs']) if best else 999
    v, dd = known_signatures(body, decls, ctx)
    if v != body:
        r = probe(v, dd)
        if r is None:
            return 'known', v, dd
        if r and len(r['diffs']) <= words:
            best, body, decls, words = r, v, dd, len(r['diffs'])
    v, dd = known_float_zeros(body, decls)
    if v != body:
        r = probe(v, dd)
        if r is None:
            return 'float0', v, dd
        if r and len(r['diffs']) <= words:
            best, body, decls, words = r, v, dd, len(r['diffs'])
    import extra_arguments  # it imports this module
    start = body, decls
    for v, dd in extra_arguments.forms(*start, ctx):
        r = probe(v, dd)
        if r is None:
            return 'arguments', v, dd
        if r and len(r['diffs']) <= words:
            best, body, decls, words = r, v, dd, len(r['diffs'])
    protos = dropped_results(body, decls, ctx) if best else {}
    if protos and len(protos) <= 24:
        ended = next(explicit_returns(body), None) if re.search(r'\);\s*\}\s*$', body) else None
        if ended:  # both change the last call; each alone may look worse
            tries = [(probe(b, dd), b, dd) for b in (ended,) for dd in (decls, with_returns(decls, protos, set(protos)))]
            r, v, dd = min(tries, key=lambda x: 0 if x[0] is None else len(x[0]['diffs']) if x[0] else 999)
            if r is None and dd is decls:
                return 'return', v, dd
            if r is None or (r and len(r['diffs']) < words):
                body = v
                r = probe(body, decls)
                best, words = r, len(r['diffs']) if r else 999
        # All of them, then one at a time from both ends; the ones that make no difference stay void.
        chosen, base, now = set(), decls, best or {}
        r = probe(body, with_returns(base, protos, set(protos)))
        if r is None or (r and len(r['diffs']) < words):
            chosen, now = set(protos), r
        for f in protos:
            if now is not None and not chosen and len(now['diffs']) > SEARCH['max_near']:
                break
            r = probe(body, with_returns(base, protos, chosen ^ {f}))
            size = lambda x: 0 if x is None else len(x['diffs']) if x else 999
            if size(r) < size(now) or (f in chosen and size(r) == size(now)):
                chosen, now = chosen ^ {f}, r
        if chosen:
            decls = with_returns(base, protos, chosen)
            if now is None:
                return 'result', body, decls
            best, words = now, len(now['diffs']) if now else 999
    for kind, make in (('empty', lambda b: [branch_forms.empty_cases(b)]), ('split', branch_forms.calls_per_branch), ('sums', lambda b: [branch_forms.byte_sums(b)]), ('compare', branch_forms.compared),
                       ('width', lambda b: [typed_loads(b)]), ('u8', lambda b: [byte_pointers(b)]),
                       ('buffer', lambda b: [buffer_size(b, best)] if best else []),
                       ('shared', lambda b: [shared_addresses(b)]), ('flag', lambda b: [flag_updates(b)]),
                       ('goto', copied_jumps), ('while', lambda b: [while_loops(b)]), ('index', index_loops.forms), ('table', table_forms.forms), ('field', lambda b: itertools.islice(reread_forms.direct_fields(b), 8)), ('other way', lambda b: itertools.islice(reread_forms.other_way(b), 12)), ('float', float_stores), ('constants', lambda b: [inline_constants(b)]), ('global', lambda b: [direct_globals(b)]), ('early', lambda b: [early_values(b)]), ('defaults', branch_forms.repeated_defaults), ('else', branch_forms.default_else), ('wide', wide_loads if narrow(best) else lambda b: []),
                       ('word', wide_locals), ('call', returned_pointer_call)):
        for v in make(body):
            if v == body:
                continue
            r = probe(v, decls)
            if r is None:
                return kind, v, decls
            if r and len(r['diffs']) <= words:
                best, body, words = r, v, len(r['diffs'])
    steps = [('bytes', byte_arithmetic(body)), ('free-rev', reverse_simple_stores(body)), ('elem', element_pointers(body)),
             ('elem-swap', element_pointers(body, True))]
    for kind, v in steps:
        if v:
            r = probe(v, decls)
            if r is None:
                return kind, v, decls
            if r and kind == 'bytes' and len(r['diffs']) < words:
                best, body, words = r, v, len(r['diffs'])
    path = []
    for _round in range(3):
        if not best or words > SEARCH['max_near']:
            return None
        better = None
        for kind, v, dd in itertools.islice(guided_variants(body, decls, best, ctx), 150):
            if (v, tuple(dd)) in done:
                continue
            done.add((v, tuple(dd)))
            r = probe(v, dd)
            if r is None:
                return '+'.join(path + [kind]), v, dd
            if r and len(r['diffs']) < words:
                better, words = (kind, v, dd, r), len(r['diffs'])
        if not better:
            return None
        path.append(better[0])
        _, body, decls, best = better
    return None


def emit_matches(args):
    verify.enter_sandbox()
    conv = dtc.Converter()
    cands = load_candidates(args, conv=conv)
    ok_cands = [c for c in cands if c[2] is not None]
    verify.check_target(SLUS)
    game = verify.GameImage(SLUS)
    addresses = load_addresses()
    matches = []
    blocks = {}  # block -> its text with the matches accepted so far
    accepted_decls = {}  # block -> declarations of the matches already accepted into it, which later probes see
    SEARCH.update(cands=ok_cands, game=game, addresses=addresses, max_near=args.max_near)
    with multiprocessing.get_context('fork').Pool(verify.default_jobs()) as pool:
        results = pool.map(search_worker, range(len(ok_cands)), chunksize=2)
    # The workers look at each draft alone; here each match is tried again with the ones already accepted in its block.
    for (addr, sz, sdef, _body, _decls, datasyms), found in zip(ok_cands, results):
        if not found:
            continue
        blk_key = verify.block_start(addr)
        # A global the block already declares keeps its declaration; ours would conflict with it.
        ctx_names = set(re.findall(rf'\b({SYM_NAME})\b', block_externs(addr))) | header_names(block_externs(addr))

        def attempt(kind, vbody, vdecls):
            hdr = '\n'.join(d for d in vdecls if not (set(re.findall(rf'\b({SYM_NAME})\b', d)) & ctx_names))
            code = sdef + '\n\n' + vbody
            RESULTS[:] = vdecls
            LAST_PROBE.clear()
            ok, sym = probe_compile(sdef + '\n\n' + hdr + '\n\n' + vbody, addr, game, addresses,
                                    '\n'.join(accepted_decls.get(blk_key, [])))
            if not ok:
                return False
            grown = append_functions(with_results(blocks.get(blk_key) or block_text(blk_key), vdecls),
                                     [(addr, sym, code, vdecls)])
            grown = fit_in_block(grown, addr, sym, game, addresses)
            if not grown:  # a result with_results() gave to a function may be one nobody takes
                grown = append_functions(blocks.get(blk_key) or block_text(blk_key), [(addr, sym, code, vdecls)])
                grown = fit_in_block(grown, addr, sym, game, addresses)
            if not grown:
                print(f'conflict 0x{addr:08X} matches alone, not with the rest of its block', flush=True)
                return False
            blocks[blk_key] = grown
            matches.append((addr, sz, sym, code, vdecls, datasyms, kind))
            seen = accepted_decls.setdefault(blk_key, [])
            seen.extend(d for d in vdecls if d not in seen)
            return True

        matched = attempt(*found)
        if matched:
            print(f'MATCH 0x{addr:08X} ({sz} B) [{matches[-1][6]}] {matches[-1][2]}', flush=True)
    print(f'Tested {len(ok_cands)}: {len(matches)} matched ({sum(m[1] for m in matches)} B)')
    if args.apply and matches:
        new_syms = {}
        by_block = {}
        for addr, _sz, sym, code, decls, datasyms, _kind in matches:
            blk = verify.block_start(addr)
            by_block.setdefault(blk, []).append((addr, sym, code, decls))
            new_syms[sym] = addr
            new_syms.update(datasyms)
            for d in decls:
                for sm in re.finditer(r'\b((?:func|data)_([0-9A-Fa-f]{8}))\b', d):
                    if sm.group(1) not in new_syms and sm.group(1) not in addresses:
                        new_syms[sm.group(1)] = int(sm.group(2), 16)
        verify.add_symbols(new_syms)
        for blk in by_block:
            (BLOCKS / f'Block_{blk:08X}.c').write_text(real_names(blocks[blk]).rstrip('\n') + '\n')  # the text that was confirmed
        print(f'Applied {len(matches)} functions to {len(by_block)} block files + symbols.txt')


def word_kind(ours, theirs, relocated):
    """A short name for how two instruction words differ."""
    a, b = (rabbitizer.Instruction(w, category=rabbitizer.InstrCategory.R5900) for w in (ours, theirs))
    na, nb = a.getOpcodeName(), b.getOpcodeName()
    if na != nb:
        return f'{na} for {nb}'
    if ours >> 26 == theirs >> 26 == 0 and (ours >> 21 & 31, ours >> 16 & 31) == (theirs >> 16 & 31, theirs >> 21 & 31) \
            and (ours ^ theirs) & 0xFFFF == 0:
        return f'{na} operands swapped'
    if (ours ^ theirs) >> 16 == 0 and ours >> 26:
        return f'{na} immediate' + (' (relocated)' if relocated else '')
    return f'{na} registers'


def near_kind(cand, max_diffs, game, addresses):
    """(kinds of difference, address, size, words that differ) of a draft within `max_diffs` words, else None."""
    addr, sz, sdef, body, decls, _ds = cand
    ctx = block_externs(addr)
    names = set(re.findall(rf'\b({SYM_NAME})\b', ctx)) | header_names(ctx)
    hdr = '\n'.join(d for d in decls if not set(re.findall(rf'\b({SYM_NAME})\b', d)) & names)
    LAST_PROBE.clear()
    ok, _ = probe_compile(f'{sdef}\n\n{hdr}\n\n{body}', addr, game, addresses)
    p = LAST_PROBE
    if ok or not p or not 0 < len(p['diffs']) <= max_diffs:
        return None
    kinds = sorted({word_kind(p['ours'][i], p['theirs'][i], i in p['notes']) for i in p['diffs']})
    return '; '.join(kinds), addr, sz, len(p['diffs'])


NEAR = {}  # what the worker processes of cmd_near() inherit


def near_worker(k):
    return near_kind(NEAR['cands'][k], NEAR['max_diffs'], NEAR['game'], NEAR['addresses'])


def cmd_near(args):
    """Group the drafts that do not match but differ in few words by the kinds of their differences. The probes run in
    parallel processes, each with its own files."""
    import multiprocessing
    from collections import defaultdict
    verify.enter_sandbox()
    NEAR.update(cands=[c for c in load_candidates(args, conv=dtc.Converter()) if c[2] is not None],
                max_diffs=args.max_diffs, game=verify.GameImage(SLUS), addresses=load_addresses())
    groups = defaultdict(list)
    with multiprocessing.get_context('fork').Pool(verify.default_jobs()) as pool:
        for r in pool.imap(near_worker, range(len(NEAR['cands'])), chunksize=4):
            if r:
                groups[r[0]].append(r[1:])
    for kinds, items in sorted(groups.items(), key=lambda g: -len(g[1]))[:args.top]:
        print(f'{len(items):4d}  {kinds}   ' + ' '.join(f'{a:08X}' for a, _s, _n in items[:args.examples]))
    print(f'{sum(map(len, groups.values()))} drafts within {args.max_diffs} words, {len(groups)} groups')


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = ap.add_subparsers(dest='cmd', required=True)
    for name in ('scan', 'emit', 'near'):
        p = sub.add_parser(name)
        p.add_argument('--region', choices=sorted(m2c_sweep.REGIONS), default='game')
        p.add_argument('--range', nargs=2)
        p.add_argument('--status', default='match', help='sweep status of the drafts to try: match, or regs (same length, few words differ)')
        p.add_argument('--named', action='store_true', help='also the functions that have a linkonce name')
        p.add_argument('--min-size', type=int, default=8)
        p.add_argument('--max-size', type=int, default=0)
        if name == 'scan':
            p.add_argument('--show', type=int, default=0, help='print synthesized C for top N')
        elif name == 'near':
            p.add_argument('--max-diffs', type=int, default=3)
            p.add_argument('--top', type=int, default=30)
            p.add_argument('--examples', type=int, default=3)
        else:
            p.add_argument('--max-near', type=int, default=10,
                           help='try the guided rewrites on drafts within this many words')
            p.add_argument('--apply', action='store_true', help='write matching functions to Block_*.c and symbols.txt')
    args = ap.parse_args()

    if args.cmd == 'scan':
        from collections import Counter
        conv = dtc.Converter()
        cands = load_candidates(args, conv=conv)
        ok = [c for c in cands if c[2] is not None]
        skip = [c for c in cands if c[2] is None]
        reasons = Counter(c[3] for c in skip)
        print(f'{len(ok)} auto-synthesizable ({sum(c[1] for c in ok)} B), {len(skip)} skipped:')
        for r, n in reasons.most_common():
            print(f'  {n:4d}  {r}')
        for addr, sz, _sdef, _b, _d, _ds in sorted(ok, key=lambda x: -x[1])[:30]:
            print(f'  0x{addr:08X}  {sz:4d} B')
        if args.show:
            for addr, sz, sdef, body, decls, _ds in sorted(ok, key=lambda x: -x[1])[:args.show]:
                print(f'\n/* --- 0x{addr:08X} ({sz} B) --- */')
                if decls:
                    print('\n'.join(decls))
                print(sdef)
                print(body)
    elif args.cmd == 'near':
        cmd_near(args)
    elif args.cmd == 'emit':
        emit_matches(args)


if __name__ == '__main__':
    main()
