#!/usr/bin/env python3
"""Read the symbol table, ECOFF .mdebug and STABS types of the TimeSplitters 2 OPM 53 demo (SLUS_999.99).

Reads the owner's local executable at run time (TSFP_TS2_DEMO, defaulting to
../timesplitters-fp-work/demos/ts2-opm53/SLUS_999.99) and stores nothing in the repository.

Subcommands:
  files   [SUBSTR]              List source files from .mdebug FDRs.
  funcs   [FILE] [--grep S]     List functions (address, size, file, name).
  globals [FILE] [--grep S]     List global objects (address, size, file, name).
  structs [FILE] [--grep S]     List STABS struct/union definitions (--show NAME for fields).
  cross   FILE [--min-strings N] Cross-reference a TS2 module against SLUS_211.48 by string literals.
"""
import argparse
import re
import struct
import sys
from collections import defaultdict
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import tsfp_paths  # noqa: E402
import verify  # noqa: E402

ECOFF_MAGIC = 0x7009
HDRR_FMT = '<hh23i'
HDRR_FIELDS = (
    'ilineMax', 'cbLine', 'cbLineOffset',
    'idnMax', 'cbDnOffset',
    'ipdMax', 'cbPdOffset',
    'isymMax', 'cbSymOffset',
    'ioptMax', 'cbOptOffset',
    'iauxMax', 'cbAuxOffset',
    'issMax', 'cbSsOffset',
    'issExtMax', 'cbSsExtOffset',
    'ifdMax', 'cbFdOffset',
    'crfd', 'cbRfdOffset',
    'iextMax', 'cbExtOffset',
)
FDR_FMT = '<I9i2H4iI2i'  # 72 bytes
PDR_FMT = '<I3i'        # first 16 bytes of 52-byte PDR (adr, isym, iline, regmask)
SYMR_FMT = '<iII'       # 12 bytes (iss, value, bits)
EXTR_FMT = '<HhiII'     # 16 bytes (flags, ifd, iss, value, bits)
STAB_INDEX_BASE = 0x8F300


def _cstr(buf, off):
    if off < 0 or off >= len(buf):
        return ''
    end = buf.find(b'\x00', off)
    if end == -1:
        end = len(buf)
    return buf[off:end].decode('latin1', errors='replace')


def parse_ecoff_header(data, offset):
    """Parse an ECOFF symbolic header (HDRR) at `offset`. Returns a dict."""
    vals = struct.unpack_from(HDRR_FMT, data, offset)
    magic, vstamp = vals[0], vals[1]
    if magic != ECOFF_MAGIC:
        raise ValueError(f'unexpected ECOFF magic {magic:#x} at {offset:#x}')
    hdr = {'magic': magic, 'vstamp': vstamp}
    for name, val in zip(HDRR_FIELDS, vals[2:]):
        hdr[name] = val
    return hdr


def parse_mdebug(data, mdebug_offset):
    """Parse FDRs, PDRs, local SYMRs (with STABS) and EXTRs from an ECOFF .mdebug blob."""
    hdr = parse_ecoff_header(data, mdebug_offset)
    ss_base = hdr['cbSsOffset']
    ss_ext_base = hdr['cbSsExtOffset']
    sym_base = hdr['cbSymOffset']
    pd_base = hdr['cbPdOffset']
    fd_base = hdr['cbFdOffset']
    ext_base = hdr['cbExtOffset']

    fdrs = []
    for i in range(hdr['ifdMax']):
        vals = struct.unpack_from(FDR_FMT, data, fd_base + i * 72)
        adr, rss, iss_base, cb_ss, isym_base, csym = vals[0:6]
        ipd_first, cpd = vals[10], vals[11]
        f_ss = ss_base + iss_base
        name = _cstr(data, f_ss + rss) if rss >= 0 else f'<fdr_{i}>'
        fdrs.append({
            'index': i,
            'name': name,
            'adr': adr,
            'issBase': iss_base,
            'cbSs': cb_ss,
            'isymBase': isym_base,
            'csym': csym,
            'ipdFirst': ipd_first,
            'cpd': cpd,
        })

    extr = []
    for i in range(hdr['iextMax']):
        flags, ifd, iss, val, bits = struct.unpack_from(EXTR_FMT, data, ext_base + i * 16)
        st = bits & 0x3F
        sc = (bits >> 6) & 0x1F
        name = _cstr(data, ss_ext_base + iss)
        extr.append({'flags': flags, 'ifd': ifd, 'name': name, 'value': val, 'st': st, 'sc': sc})

    return {'hdr': hdr, 'fdrs': fdrs, 'extr': extr, 'sym_base': sym_base, 'ss_base': ss_base, 'pd_base': pd_base}


def iter_fdr_stabs(data, mdebug, fdr):
    """Yield (stab_type, value, string) for STABS entries in one FDR, joining `\\` continuations."""
    sym_base = mdebug['sym_base']
    f_ss = mdebug['ss_base'] + fdr['issBase']
    buf = ''
    cur_type = 0
    cur_val = 0
    for s in range(fdr['isymBase'], fdr['isymBase'] + fdr['csym']):
        iss, val, bits = struct.unpack_from(SYMR_FMT, data, sym_base + s * 12)
        idx = (bits >> 12) & 0xFFFFF
        if idx < STAB_INDEX_BASE or iss < 0:
            continue
        stab_type = idx - STAB_INDEX_BASE
        text = _cstr(data, f_ss + iss)
        if not buf:
            cur_type, cur_val = stab_type, val
        if text.endswith('\\'):
            buf += text[:-1]
            continue
        if buf:
            text = buf + text
            buf = ''
            stab_type, val = cur_type, cur_val
        yield stab_type, val, text
    if buf:
        yield cur_type, cur_val, buf


def _parse_type_ref(s, pos):
    """Parse a STABS type reference (e.g. `12` or `(1,2)`). Returns (type_id, new_pos)."""
    if pos < len(s) and s[pos] == '(':
        end = s.find(')', pos)
        if end != -1:
            return s[pos:end + 1], end + 1
    m = re.match(r'\d+', s[pos:])
    if m:
        return m.group(0), pos + m.end()
    return '', pos


def _parse_type_expr(s, pos, types):
    """Parse a STABS type expression, registering any inline definitions into `types`."""
    if pos >= len(s):
        return '?', pos

    tid, npos = _parse_type_ref(s, pos)
    if tid:
        if npos < len(s) and s[npos] == '=':
            tname, npos = _parse_type_def(s, npos + 1, tid, types)
            types[tid] = tname
            return tname, npos
        return types.get(tid, f'type_{tid}'), npos

    ch = s[pos]
    if ch == '*':
        sub, npos = _parse_type_expr(s, pos + 1, types)
        return f'{sub} *', npos
    if ch == 'f':
        ret, npos = _parse_type_expr(s, pos + 1, types)
        return f'{ret} (*)(...)', npos
    if ch == 'a':
        # ar<index_type>;<low>;<high>;<elem_type>
        if s.startswith('ar', pos):
            _, p = _parse_type_ref(s, pos + 2)
            parts = s[p:].split(';', 3)
            if len(parts) == 4 and parts[0] == '':
                low, high, rest = parts[1], parts[2], parts[3]
                elem_pos = len(s) - len(rest)
                elem, npos = _parse_type_expr(s, elem_pos, types)
                try:
                    count = int(high) - int(low) + 1
                    return f'{elem}[{count}]', npos
                except ValueError:
                    return f'{elem}[]', npos
    if ch in ('x',):
        # xsNAME: or xuNAME: or xeNAME:
        kind = {'s': 'struct', 'u': 'union', 'e': 'enum'}.get(s[pos + 1:pos + 2], 'struct')
        colon = s.find(':', pos + 2)
        if colon != -1:
            return f'{kind} {s[pos + 2:colon]}', colon + 1
    if ch in ('s', 'u'):
        kind = 'struct' if ch == 's' else 'union'
        m = re.match(r'\d+', s[pos + 1:])
        if m:
            p = pos + 1 + m.end()
            # skip inline fields until matching ;;
            depth = 1
            while p < len(s) and depth > 0:
                if s[p:p + 2] == ';;':
                    depth -= 1
                    p += 2
                elif s[p] in ('s', 'u') and p > pos + 1 and s[p - 1] == '=':
                    depth += 1
                    p += 1
                else:
                    p += 1
            return f'{kind} {{...}}', p
    if ch == 'e':
        end = s.find(';;', pos)
        return 'enum {...}', (end + 2 if end != -1 else len(s))
    if ch == 'r':
        end = s.find(';', pos)
        if end != -1:
            end2 = s.find(';', end + 1)
            if end2 != -1:
                end3 = s.find(';', end2 + 1)
                return 'range', (end3 + 1 if end3 != -1 else end2 + 1)
    return ch, pos + 1


def _parse_type_def(s, pos, tid, types):
    """Parse RHS after `tid=`."""
    if pos < len(s) and s[pos] in ('*', 'a', 'f', 'x', 'r', 'e') or (pos < len(s) and s[pos].isdigit()) or (
            pos < len(s) and s[pos] == '('):
        return _parse_type_expr(s, pos, types)
    return _parse_type_expr(s, pos, types)


def parse_stabs_structs(stab_lines):
    """Parse STABS type definitions into {struct_name: {'kind', 'size', 'fields'}}."""
    types = {}
    structs = {}

    for stab in stab_lines:
        if ':' not in stab:
            continue
        name, rest = stab.split(':', 1)
        if not rest or rest[0] not in ('T', 't'):
            continue
        tid, pos = _parse_type_ref(rest, 1)
        if not tid or pos >= len(rest) or rest[pos] != '=':
            continue
        rhs = rest[pos + 1:]

        # Simple base type registration (e.g., int:t1=r1;...)
        if rhs.startswith('r'):
            types[tid] = name
            continue
        if rhs.startswith('e'):
            types[tid] = f'enum {name}' if name else 'enum'
            continue
        if not (rhs.startswith('s') or rhs.startswith('u')):
            tname, _ = _parse_type_expr(rhs, 0, types)
            types[tid] = name or tname
            continue

        kind = 'struct' if rhs[0] == 's' else 'union'
        m = re.match(r'\d+', rhs[1:])
        if not m:
            continue
        byte_size = int(m.group(0))
        label = f'{kind} {name}' if name else f'{kind}_{tid}'
        types[tid] = label

        fields = []
        p = 1 + m.end()
        while p < len(rhs):
            if rhs[p] == ';':
                break
            colon = rhs.find(':', p)
            if colon == -1:
                break
            fname = rhs[p:colon]
            ftype, p = _parse_type_expr(rhs, colon + 1, types)
            if p >= len(rhs) or rhs[p] != ',':
                break
            m_off = re.match(r',(\d+),(\d+);', rhs[p:])
            if not m_off:
                break
            bit_off = int(m_off.group(1))
            bit_size = int(m_off.group(2))
            fields.append({
                'name': fname,
                'type': ftype,
                'bit_off': bit_off,
                'bit_size': bit_size,
            })
            p += m_off.end()

        key = name or f'{kind}_{tid}'
        structs[key] = {'name': key, 'kind': kind, 'size': byte_size, 'fields': fields}

    return structs


def load_elf_symbols(elf):
    """Return (funcs, objs) sorted by address from `.symtab`."""
    data = elf.data
    symtab_sec = next((s for s in elf.sections if s['name'] == '.symtab'), None)
    strtab_sec = next((s for s in elf.sections if s['name'] == '.strtab'), None)
    if symtab_sec is None or strtab_sec is None:
        raise ValueError('ELF has no .symtab / .strtab')
    symtab = data[symtab_sec['offset']:symtab_sec['offset'] + symtab_sec['size']]
    strtab = data[strtab_sec['offset']:strtab_sec['offset'] + strtab_sec['size']]

    funcs = []
    objs = []
    for off in range(0, len(symtab), 16):
        st_name, st_value, st_size, st_info, _other, _shndx = struct.unpack_from('<IIIBBH', symtab, off)
        stt = st_info & 0xF
        if st_value == 0:
            continue
        name = _cstr(strtab, st_name)
        if stt == 2 and st_size > 0:
            funcs.append({'addr': st_value, 'size': st_size, 'name': name})
        elif stt == 1:
            objs.append({'addr': st_value, 'size': st_size, 'name': name})
    funcs.sort(key=lambda x: x['addr'])
    objs.sort(key=lambda x: x['addr'])
    return funcs, objs


def assign_files_to_symbols(mdebug, funcs, objs):
    """Attach `file` to each function (by FDR adr ranges) and global object (by EXTR ifd)."""
    fdrs = mdebug['fdrs']
    # Build sorted code ranges for FDRs that actually emit code (cpd > 0 or adr differs from next)
    code_fdrs = sorted({f['adr']: f['name'] for f in fdrs if f['cpd'] > 0}.items())
    for fn in funcs:
        addr = fn['addr']
        owner = ''
        for f_adr, f_name in code_fdrs:
            if f_adr <= addr:
                owner = f_name
            else:
                break
        fn['file'] = owner

    ext_file = {}
    for ex in mdebug['extr']:
        if 0 <= ex['ifd'] < len(fdrs):
            ext_file[(ex['value'], ex['name'])] = fdrs[ex['ifd']]['name']
            ext_file.setdefault(ex['name'], fdrs[ex['ifd']]['name'])
    for obj in objs:
        obj['file'] = ext_file.get((obj['addr'], obj['name'])) or ext_file.get(obj['name'], '')


def _extract_c_strings(elf, min_len=4):
    """Return {vaddr: string} for ASCII C strings in .rodata / .sdata / .data."""
    strings = {}
    for sec in elf.sections:
        if sec['name'] not in ('.rodata', '.sdata', '.data', '.rdata'):
            continue
        base = sec['addr']
        blob = elf.data[sec['offset']:sec['offset'] + sec['size']]
        i = 0
        n = len(blob)
        while i < n:
            if 0x20 <= blob[i] < 0x7F:
                j = i
                while j < n and (0x20 <= blob[j] < 0x7F or blob[j] in (9, 10, 13)):
                    j += 1
                if j < n and blob[j] == 0 and j - i >= min_len:
                    s = blob[i:j].decode('latin1')
                    strings[base + i] = s
                i = j + 1
            else:
                i += 1
    return strings


def _function_strings(elf, funcs, cstrings):
    """Scan MIPS code of each (addr, size, name) for lui + addiu/ori pairs pointing to `cstrings`."""
    text_sec = next(s for s in elf.sections if s['name'] == '.text')
    text_addr = text_sec['addr']
    text_off = text_sec['offset']
    text_size = text_sec['size']
    data = elf.data
    out = {}
    for addr, size, name in funcs:
        if addr < text_addr or addr + size > text_addr + text_size:
            continue
        off = text_off + (addr - text_addr)
        hi = {}
        refs = []
        for k in range(0, size, 4):
            word = struct.unpack_from('<I', data, off + k)[0]
            op = word >> 26
            rs = (word >> 21) & 0x1F
            rt = (word >> 16) & 0x1F
            imm = word & 0xFFFF
            if op == 0x0F:  # lui
                hi[rt] = imm << 16
            elif op in (0x09, 0x0D) and rs in hi:  # addiu / ori
                simm = imm - 0x10000 if (op == 0x09 and imm >= 0x8000) else imm
                target = (hi[rs] + simm) & 0xFFFFFFFF
                if target in cstrings:
                    refs.append(cstrings[target])
        if refs:
            out[(addr, name)] = refs
    return out


def load_ts2_demo(path):
    """Load and parse the TS2 OPM 53 ELF."""
    elf = verify.Elf32(path)
    mdebug_sec = next((s for s in elf.sections if s['name'] == '.mdebug'), None)
    if mdebug_sec is None:
        raise ValueError(f'{path} has no .mdebug section')
    mdebug = parse_mdebug(elf.data, mdebug_sec['offset'])
    funcs, objs = load_elf_symbols(elf)
    assign_files_to_symbols(mdebug, funcs, objs)
    return elf, mdebug, funcs, objs


def cmd_files(args, mdebug, funcs, objs):
    by_file_fn = defaultdict(int)
    by_file_obj = defaultdict(int)
    for fn in funcs:
        by_file_fn[fn['file']] += 1
    for ob in objs:
        by_file_obj[ob['file']] += 1
    print(f'{"FDR":>4}  {"Address":>10}  {"Funcs":>5}  {"Globs":>5}  File')
    for f in mdebug['fdrs']:
        if args.grep and args.grep.lower() not in f['name'].lower():
            continue
        print(f'{f["index"]:4d}  {f["adr"]:#010x}  {by_file_fn[f["name"]]:5d}  '
              f'{by_file_obj[f["name"]]:5d}  {f["name"]}')


def cmd_funcs(args, funcs):
    count = 0
    for fn in funcs:
        if args.file and args.file.lower() not in fn['file'].lower():
            continue
        if args.grep and args.grep.lower() not in fn['name'].lower():
            continue
        print(f'{fn["addr"]:#010x}  {fn["size"]:6d}  {fn["file"]:24s}  {fn["name"]}')
        count += 1
    print(f'-- {count} functions')


def cmd_globals(args, objs):
    count = 0
    for ob in objs:
        if args.file and args.file.lower() not in ob['file'].lower():
            continue
        if args.grep and args.grep.lower() not in ob['name'].lower():
            continue
        print(f'{ob["addr"]:#010x}  {ob["size"]:6d}  {ob["file"]:24s}  {ob["name"]}')
        count += 1
    print(f'-- {count} globals')


def cmd_structs(args, elf, mdebug):
    structs = {}
    for fdr in mdebug['fdrs']:
        if args.file and args.file.lower() not in fdr['name'].lower():
            continue
        lines = [st for _t, _v, st in iter_fdr_stabs(elf.data, mdebug, fdr)]
        structs.update(parse_stabs_structs(lines))
    if args.show:
        st = structs.get(args.show)
        if st is None:
            matches = [k for k in structs if args.show.lower() in k.lower()]
            if len(matches) == 1:
                st = structs[matches[0]]
            else:
                print(f'struct {args.show!r} not found (matches: {matches[:10]})', file=sys.stderr)
                return 1
        print(f'{st["kind"]} {st["name"]} (size {st["size"]} / {st["size"]:#x} bytes, {len(st["fields"])} fields):')
        for fld in st['fields']:
            boff = fld['bit_off'] // 8
            rem = fld['bit_off'] % 8
            off_str = f'+0x{boff:04x}' if rem == 0 else f'+0x{boff:04x}.{rem}'
            sz_str = f' ({fld["bit_size"]}b)' if (fld['bit_size'] % 8 != 0 or rem != 0) else ''
            print(f'  {off_str:>10}  {fld["type"]:28s}  {fld["name"]}{sz_str}')
        return 0

    for name in sorted(structs):
        if args.grep and args.grep.lower() not in name.lower():
            continue
        st = structs[name]
        print(f'{st["kind"]:6s}  {st["size"]:6d} ({st["size"]:#06x})  {len(st["fields"]):4d} fields  {name}')
    return 0


def cmd_cross(args, ts2_elf, ts2_funcs):
    tsfp_elf = verify.Elf32(tsfp_paths.SLUS)
    ts2_strings = _extract_c_strings(ts2_elf)
    tsfp_strings = _extract_c_strings(tsfp_elf)

    ts2_mod = [(fn['addr'], fn['size'], fn['name']) for fn in ts2_funcs
               if args.file.lower() in fn['file'].lower()]
    ts2_fn_strs = _function_strings(ts2_elf, ts2_mod, ts2_strings)

    # Get TSFP function starts from build/func_starts.txt or splat split
    import inspect_tu
    starts = sorted(inspect_tu.split_starts())
    tsfp_ranges = [(starts[i], (starts[i + 1] - starts[i]) if i + 1 < len(starts) else 4, f'func_{starts[i]:08X}')
                   for i in range(len(starts)) if starts[i] < 0x005701C8]
    tsfp_fn_strs = _function_strings(tsfp_elf, tsfp_ranges, tsfp_strings)

    # Invert tsfp strings -> functions
    by_str = defaultdict(list)
    for (addr, _name), refs in tsfp_fn_strs.items():
        for s in set(refs):
            by_str[s].append(addr)

    print(f'Module {args.file}: {len(ts2_mod)} TS2 functions, {len(ts2_fn_strs)} with string refs')
    for (addr, name), refs in sorted(ts2_fn_strs.items()):
        uniq = list(dict.fromkeys(refs))
        cand_counts = defaultdict(int)
        for s in uniq:
            for taddr in by_str.get(s, ()):
                cand_counts[taddr] += 1
        if not cand_counts:
            continue
        best_addr, best_hits = max(cand_counts.items(), key=lambda x: x[1])
        if best_hits < args.min_strings:
            continue
        shared = [s for s in uniq if best_addr in by_str.get(s, ())]
        print(f'  TS2 {addr:#010x} {name:30s} ({len(uniq)} strs) -> '
              f'TSFP {best_addr:#010x} ({best_hits} shared: {shared[:3]})')


def main():
    p = argparse.ArgumentParser(description='Inspect TS2 OPM 53 (SLUS_999.99) symbols and STABS.')
    p.add_argument('--elf', type=Path, default=tsfp_paths.TS2_DEMO, help='Path to TS2 SLUS_999.99')
    sub = p.add_subparsers(dest='cmd', required=True)

    p_files = sub.add_parser('files', help='List source files')
    p_files.add_argument('grep', nargs='?', help='Filter file name substring')

    p_funcs = sub.add_parser('funcs', help='List functions')
    p_funcs.add_argument('file', nargs='?', help='Filter source file substring')
    p_funcs.add_argument('--grep', help='Filter function name substring')

    p_globs = sub.add_parser('globals', help='List global objects')
    p_globs.add_argument('file', nargs='?', help='Filter source file substring')
    p_globs.add_argument('--grep', help='Filter global name substring')

    p_st = sub.add_parser('structs', help='List or show STABS struct definitions')
    p_st.add_argument('file', nargs='?', help='Filter source file substring')
    p_st.add_argument('--grep', help='Filter struct name substring')
    p_st.add_argument('--show', help='Show fields of one struct')

    p_cross = sub.add_parser('cross', help='Cross-reference a TS2 module against SLUS_211.48 by strings')
    p_cross.add_argument('file', help='TS2 source file substring (e.g. player/player.c)')
    p_cross.add_argument('--min-strings', type=int, default=1, help='Minimum shared strings to report')

    args = p.parse_args()
    if not args.elf.is_file():
        print(f'error: {args.elf} not found (set TSFP_TS2_DEMO)', file=sys.stderr)
        return 1

    elf, mdebug, funcs, objs = load_ts2_demo(args.elf)
    if args.cmd == 'files':
        cmd_files(args, mdebug, funcs, objs)
    elif args.cmd == 'funcs':
        cmd_funcs(args, funcs)
    elif args.cmd == 'globals':
        cmd_globals(args, objs)
    elif args.cmd == 'structs':
        return cmd_structs(args, elf, mdebug) or 0
    elif args.cmd == 'cross':
        cmd_cross(args, elf, funcs)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
