#!/usr/bin/env python3
"""Synthesize minimal `struct UnkObj<ADDR>` types for m2c match-sweep drafts that only fail
draft_to_c because they access fields on arg0 (`M2C_FIELD`), then emit and verify matching ones.

Usage:
  synth_struct_batch.py scan [--region game|libraries|all] [--range A B] [--min-size N] [--max-size N]
  synth_struct_batch.py emit [--region game|libraries|all] [--range A B] [--min-size N] [--max-size N] [--apply]
"""
import argparse
import functools
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import tsfp_paths  # noqa: E402
from tsfp_paths import REPO, SLUS  # noqa: E402
import verify  # noqa: E402
import inspect_tu as itu  # noqa: E402
import m2c_sweep  # noqa: E402
import draft_to_c as dtc  # noqa: E402

DRAFTS = m2c_sweep.OUT / 'drafts'
BLOCKS = REPO / 'src' / 'game' / 'blocks'

# Symbols with a real name (`currentplayer`) stand where the others are data_<addr> or func_<addr>.
DATA_START = 0x0060CCE0  # end of the last linkonce code
_NAMED = {s: a for s, a in verify.load_symbols().items() if not re.match(r'(?:(?:func|data)_[0-9A-Fa-f]{8}$|_Z)', s)}
DATA_NAME = '(?:%s)' % '|'.join([r'data_[0-9A-Fa-f]{8}'] + [re.escape(s) for s, a in sorted(_NAMED.items()) if a >= DATA_START])
SYM_NAME = '(?:%s)' % '|'.join([r'(?:func|data)_[0-9A-Fa-f]{8}'] + [re.escape(s) for s in sorted(_NAMED)])


@functools.lru_cache(maxsize=1)
def function_starts():
    game = verify.GameImage(SLUS)
    return frozenset(itu.parse_func_boundaries(itu.Code(game.elf.data), verify.addresses_for(game).values()))


def _strip_draft_header(draft_text, addr, conv):
    """Strip draft prototypes/externs, resolve D_ globals and callees via `draft_to_c`.
    Returns (func_text, header_decls, datasyms, None) or (None, None, None, reason)."""
    if conv is None:
        return draft_text, [], {}, None
    lines = draft_text.split('\n')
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
        gm = re.match(r'^D_([0-9A-F]{8})$', g)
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
        elif sec == '.rodata':
            return None, None, None, f'rodata {typ.strip()}'
        else:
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
        if not dtc.DRAFT_FUNC.match(cname):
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


def infer_arg0_struct(addr, draft_text, conv=None):
    """If draft_text only accesses M2C_FIELD on arg0 (and has no blockers), return (struct_def, new_func, decls, datasyms) or (None, reason, None, None)."""
    if 'M2C_ERROR' in draft_text:
        return None, 'M2C_ERROR', None, None
    if '__ti' in draft_text or '__rtti_' in draft_text or '_vt$' in draft_text:
        return None, 'rtti/vtable', None, None
    draft_text, decls, datasyms, err = _strip_draft_header(draft_text, addr, conv)
    if err is not None:
        return None, err, None, None
    if re.search(r'\bD_[0-9A-Fa-f]{6,8}\b', draft_text):
        return None, 'raw D_ global', None, None
    if re.search(r'\.(?:L|rodata|data|sdata)[0-9A-Fa-f]*\b', draft_text):
        return None, 'raw section ref', None, None

    # Fold `temp_X = argN + OFF;` (and `temp_X = argN;`) followed by `M2C_FIELD(temp_X, T *, K)` -> `M2C_FIELD(argN, T *, OFF + K)`
    text = draft_text
    for tm in re.finditer(r'^\s*(\w+)\s*=\s*(arg[0-3])(?:\s*\+\s*((?:0x[0-9A-Fa-f]+|\d+)))?\s*;\s*$', text, re.M):
        tvar, argn, base_off = tm.group(1), tm.group(2), int(tm.group(3), 0) if tm.group(3) else 0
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

    fields = re.findall(r'M2C_FIELD\(\s*([A-Za-z_]\w*)\s*,\s*([^,]+?)\s*,\s*((?:0x[0-9A-Fa-f]+|-?\d+))\s*\)', text)
    if not fields and not arr_fields and 'M2C_FIELD' not in text:
        return '', text, decls, datasyms  # no struct needed (draft_to_c.py's case): only the probe is left
    bases = sorted({b for b, _, _ in fields} | ({'arg0'} if arr_fields else set()))
    bad_bases = [b for b in bases if not re.match(rf'^(?:arg[0-3]|{DATA_NAME}|(?:temp|var)_\w+)$', b)]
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
        if b in cast_bases or re.fullmatch(DATA_NAME, b) or re.match(r'^(?:temp|var)_', b):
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
            target_expr = f'(({sname} *){b})' if (b in cast_bases or re.fullmatch(DATA_NAME, b) or re.match(r'^(?:temp|var)_', b)) else b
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


def load_candidates(args, conv=None):
    sym_to_addr = verify.load_symbols()
    addr_to_sym = {a: s for s, a in sym_to_addr.items()}
    matched = tsfp_paths.matched_addresses(addr_to_sym)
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
        if addr in matched or not _in_ranges(addr, ranges) or addr % 8:  # 4 mod 8: a piece of a function
            continue
        if row['status'] != args.status:
            continue
        if addr in addr_to_sym:
            continue
        sz = int(row['size'])
        if sz < args.min_size or (args.max_size and sz > args.max_size):
            continue
        dp = DRAFTS / f'{addr:08X}.c'
        if not dp.exists():
            continue
        sdef, body, decls, datasyms = infer_arg0_struct(addr, dp.read_text(), conv=conv)
        out.append((addr, sz, sdef, body, decls, datasyms))
    return out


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
    return '\n'.join(l for l in bp.read_text(errors='replace').splitlines()
                     if l.startswith(('extern ', '#include "game/')) or (proto.match(l) and 'Unk' not in l))


def block_conflicts(text, addr):
    """True if the text calls, with no arguments, a function the target block defines with parameters. The probe
    does not see that definition, so it would accept a call that the block rejects."""
    bp = BLOCKS / f'Block_{verify.block_start(addr):08X}.c'
    if not bp.exists():
        return False
    block = bp.read_text(errors='replace')
    for name in set(re.findall(r'\b(func_[0-9A-Fa-f]{8})\s*\(\s*\)', text)):
        if re.search(rf'\b{name}\s*\(\s*[^)\s]', block):
            return True
    return False


def probe_compile(c_text, addr, game, addresses, extra_ctx=''):
    """Compile c_text in verify.BUILD and return (ok, sym_name)."""
    work = verify.BUILD
    work.mkdir(parents=True, exist_ok=True)
    src = work / '_synth_probe.c'
    obj = work / '_synth_probe.o'
    asm = work / '_synth_probe.s'
    if block_conflicts(c_text, addr):
        return False, None
    ctx = '\n'.join(x for x in (block_externs(addr), extra_ctx) if x)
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
        diffs, unchecked, _theirs = verify.compare_function(game, addr, words, notes, probe_addrs)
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
    return bp.read_text().rstrip('\n') + '\n\n' if bp.exists() else '#include "common/types.h"\n\n'


def append_functions(cur, items):
    """The text of a block with the functions of `items` ((addr, symbol, code, declarations)) added at the end."""
    existing_syms = set(re.findall(
        r'^(?:extern\s+[^;]+?\b(\w+)|(?:\w+(?:\s+\*+|\s+))\*?(\w+)\s*\([^;\n]*)\s*(?:;|\{)',
        cur, re.M))
    declared_names = {a or b for a, b in existing_syms if (a or b)} | header_names(cur)
    extra_decls = []
    for _a, _s, _c, decls in items:
        for d in decls:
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
    for addr, _sym, code, _decls in items:
        cur += f'/* Synthesized from m2c (0x{addr:08X}) */\n{code}\n\n'
    return cur


def compiles_in_block(text, addr, sym, game, addresses):
    """True if the whole block, as --apply would write it, compiles and the function still matches there. The probe
    alone does not see the functions the block defines, so a call that disagrees with one of them passes it."""
    work = verify.BUILD
    src, obj, asm = (work / f'_synth_block.{e}' for e in ('c', 'o', 's'))
    src.write_text(text)
    try:
        verify.compile_source(src.relative_to(REPO), obj.relative_to(REPO), compiler=verify.pick_compiler(addr=addr),
                              cflags=verify.cflags_for_addr(addr), cwd=REPO)
        for name, _sec, words, notes in verify.object_functions(obj):
            if name == sym:
                return not verify.compare_function(game, addr, words, notes, addresses)[0]
        return False
    except verify.VerifyError:
        return False
    finally:
        for p in (src, obj, asm):
            p.unlink(missing_ok=True)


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


def emit_matches(args):
    verify.enter_sandbox()
    conv = dtc.Converter()
    cands = load_candidates(args, conv=conv)
    ok_cands = [c for c in cands if c[2] is not None]
    verify.check_target(SLUS)
    game = verify.GameImage(SLUS)
    addresses = verify.load_symbols()
    matches = []
    blocks = {}  # block -> its text with the matches accepted so far
    accepted_decls = {}  # block -> declarations of the matches already accepted into it, which later probes see
    for addr, sz, sdef, body, decls, datasyms in ok_cands:
        blk_key = verify.block_start(addr)
        hdr = ('\n'.join(decls) + '\n\n') if decls else ''
        variants = [('free', sdef, body)]
        rbody = reverse_simple_stores(body)
        if rbody:
            variants.append(('free-rev', sdef, rbody))
        for kind, swap in (('elem', False), ('elem-swap', True)):
            ebody = element_pointers(body, swap)
            if ebody:
                variants.append((kind, sdef, ebody))

        # A global the block already declares keeps its declaration; ours would conflict with it.
        ctx_names = set(re.findall(rf'\b({SYM_NAME})\b', block_externs(addr))) | header_names(block_externs(addr))
        hdr = ('\n'.join(d for d in decls if not (set(re.findall(rf'\b({SYM_NAME})\b', d)) & ctx_names)) + '\n\n') if decls else ''

        matched = False
        for kind, vsdef, vbody in variants:
            ok, sym = probe_compile(vsdef + '\n\n' + hdr + vbody, addr, game, addresses, '\n'.join(accepted_decls.get(blk_key, [])))
            code = vsdef + '\n\n' + vbody
            if ok:
                grown = append_functions(blocks.get(blk_key) or block_text(blk_key), [(addr, sym, code, decls)])
                ok = compiles_in_block(grown, addr, sym, game, addresses)
                if not ok:
                    print(f'conflict 0x{addr:08X} matches alone, not with the rest of its block', flush=True)
            if ok:
                blocks[blk_key] = grown
                matches.append((addr, sz, sym, vsdef + '\n\n' + vbody, decls, datasyms, kind))
                accepted_decls.setdefault(blk_key, []).extend(d for d in decls if d not in accepted_decls.get(blk_key, []))
                matched = True
                break
        if matched:
            print(f'MATCH 0x{addr:08X} ({sz} B) [{matches[-1][6]}] {sym}', flush=True)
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
            (BLOCKS / f'Block_{blk:08X}.c').write_text(blocks[blk].rstrip('\n') + '\n')  # the text that was confirmed
        print(f'Applied {len(matches)} functions to {len(by_block)} block files + symbols.txt')


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = ap.add_subparsers(dest='cmd', required=True)
    for name in ('scan', 'emit'):
        p = sub.add_parser(name)
        p.add_argument('--region', choices=sorted(m2c_sweep.REGIONS), default='game')
        p.add_argument('--range', nargs=2)
        p.add_argument('--status', default='match', help='sweep status of the drafts to try: match, or regs (same length, few words differ)')
        p.add_argument('--named', action='store_true', help='also the functions that have a linkonce name')
        p.add_argument('--min-size', type=int, default=8)
        p.add_argument('--max-size', type=int, default=0)
        if name == 'scan':
            p.add_argument('--show', type=int, default=0, help='print synthesized C for top N')
        else:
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
    elif args.cmd == 'emit':
        emit_matches(args)


if __name__ == '__main__':
    main()
