#!/usr/bin/env python3
"""Rebuild SLUS_211.48 from a splat split and the decompiled C and C++, and compare it with the game.

Usage: rebuild.py [--split DIR] [--slus SLUS_211.48] [--asm-only] [--allow-kept] [-q]

The pieces of the file come from config/splat/tsfp.yaml, in file order: the `asm` subsegments are assembled
with GNU as (binutils-mips-linux-gnu), the `bin` segments are splat's raw copies. Every function of src/ that can
be linked replaces the game's assembly for it: each source is compiled with -ffunction-sections (a function is in
`.text.<name>`, an inline one in `.gnu.linkonce.t.<name>`), the same address range is cut out of the split's
assembly, and a generated linker script puts every piece at its address. Its local data (strings, float constants,
jump tables in the object's .rodata) is pointed at the game's copy when the bytes there are the same. The pieces
are put back together at their file offsets and the result must have the SHA-1 in pkg/target.sha1. Exit status is
0 only when it does and no function had to stay as assembly (--allow-kept accepts those).
"""
import argparse
import hashlib
import os
import re
import shutil
import struct
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / 'tools'))
import verify  # noqa: E402

YAML = ROOT / 'config' / 'splat' / 'tsfp.yaml'
WORK = verify.BUILD / 'rebuild'
BINUTILS_TIMEOUT = 900
INSTRUCTION = re.compile(r'\s+/\* [0-9A-F]+ ([0-9A-F]{8}) ([0-9A-F]{8}) \*/')
SYMBOL_ADDR = re.compile(r'^\s*([A-Za-z_.$][\w.$]*)\s*=\s*(0x[0-9A-Fa-f]+)\s*;')
SEGMENT_ROW = re.compile(r'^\s*- \[(0x[0-9A-Fa-f]+)(?:,\s*(\w+),\s*(\w+))?\]')
UNLINKED = '__unlinked'
STT_OBJECT, STT_SECTION = 1, 3
R_MIPS_NONE, R_MIPS_HI16, R_MIPS_LO16 = 0, 5, 6
FUNCTION_SECTIONS = ('.text.', '.gnu.linkonce.t.')


def find_binutils_prefix():
    for prefix in ('mips-linux-gnu-', 'mipsel-linux-gnu-', 'mips64-linux-gnu-', 'mips64el-linux-gnu-'):
        if shutil.which(prefix + 'as') and shutil.which(prefix + 'ld'):
            return prefix
    return None


def binutils(tool, *args):
    prefix = find_binutils_prefix()
    if not prefix:
        raise verify.VerifyError('mips-linux-gnu-%s not found: install binutils-mips-linux-gnu' % tool)
    try:
        p = subprocess.run([prefix + tool, *map(str, args)], capture_output=True, text=True,
                           timeout=BINUTILS_TIMEOUT)
    except subprocess.TimeoutExpired:
        raise verify.VerifyError('%s timed out after %d s' % (tool, BINUTILS_TIMEOUT))
    if p.returncode != 0:
        raise verify.VerifyError('%s failed:\n%s' % (tool, p.stderr.strip()[:3000]))


def load_layout(path=YAML):
    """[(kind, file offset, size, name, vram)] from the splat YAML, in file order: kind is `asm` or `bin`; vram is
    None for `bin`. Reads only the shapes our YAML uses: `- [offset, bin, name]` rows, `type: code` segments with
    `start`, `vram` and `- [offset, asm, name]` subsegments, and a final `- [offset]`."""
    rows, segment = [], None
    for line in path.read_text().splitlines():
        line = line.split('#')[0]
        m = SEGMENT_ROW.match(line)
        if m:
            offset, kind, name = int(m.group(1), 16), m.group(2), m.group(3)
            if kind is None:
                rows.append(('end', offset, None, None))
            elif kind == 'asm':
                if segment is None:
                    raise verify.VerifyError('%s: an asm subsegment outside a code segment' % path.name)
                rows.append(('asm', offset, name, segment['vram'] + offset - segment['start']))
            else:
                segment = None
                rows.append((kind, offset, name, None))
            continue
        m = re.match(r'^\s*- name:\s*(\w+)', line)
        if m:
            segment = {'name': m.group(1)}
            continue
        m = re.match(r'^\s*(start|vram):\s*(0x[0-9A-Fa-f]+)', line)
        if m and segment is not None:
            segment[m.group(1)] = int(m.group(2), 16)
    if not rows or rows[-1][0] != 'end':
        raise verify.VerifyError('%s: the segment list must end with "- [<file size>]"' % path.name)
    layout = []
    for (kind, offset, name, vram), nxt in zip(rows, rows[1:]):
        if kind not in ('asm', 'bin'):
            raise verify.VerifyError('%s: segment type %s is not handled by rebuild.py' % (path.name, kind))
        layout.append((kind, offset, nxt[1] - offset, name, vram))
    return layout


def function_of(section_name):
    """The function a section of -ffunction-sections holds (`.text.<name>`, `.gnu.linkonce.t.<name>`), or None."""
    for prefix in FUNCTION_SECTIONS:
        if section_name.startswith(prefix):
            return section_name[len(prefix):]
    return None


def sext16(value):
    return value - 0x10000 if value & 0x8000 else value


def loads_float(words, offset):
    """Whether the address completed at `offset` is read by `lwc1`: there, or by the first load or store through the
    register that `addiu` leaves it in."""
    word = words[offset // 4]
    if word >> 26 != 0x09:
        return word >> 26 == 0x31
    reg = word >> 16 & 31
    for w in words[offset // 4 + 1:]:
        op = w >> 26
        if op >= 0x1A and w >> 21 & 31 == reg:
            return op == 0x31 and w & 0xFFFF == 0
        if op in (0x09, 0x0F) and w >> 16 & 31 == reg:
            return False  # the register holds something else from here on
    return False


def same_data(ro_bytes, ro_relocs, symbols, ours, game, theirs, text_index, base, is_float=False, address_of=None):
    """Whether the object's .rodata at `ours` is the game's data at `theirs`: a jump table of the function (each
    entry an R_MIPS_32 to its own section, equal to the game's target), the address of another function or variable
    (an initialiser such as `{ func_00163600 }`; `address_of(symbol)` gives where the game has it), a string, or an
    8- or 4-byte constant.
    `is_float`: `lwc1` reads it (loads_float()), so it is a 4-byte constant even if its bytes look like text (48.1f is "ff@B")."""
    if is_float:
        return 0 <= ours <= len(ro_bytes) - 4 and game.read(theirs, 4) == ro_bytes[ours:ours + 4]
    if ours in ro_relocs:
        first = ours
        while ours in ro_relocs:
            kind, sym = ro_relocs[ours]
            if ours == first and kind == verify.R_MIPS_32 and symbols[sym][4] != text_index:
                at = address_of(symbols[sym]) if address_of else None
                entry = game.read(theirs, 4)
                return (at is not None and entry is not None
                        and struct.unpack('<I', entry)[0] == at + struct.unpack_from('<I', ro_bytes, ours)[0])
            if ours != first and (kind != verify.R_MIPS_32 or symbols[sym][4] != text_index):
                break  # a jump table ends where the next function's starts
            entry = game.read(theirs, 4)
            if kind != verify.R_MIPS_32 or symbols[sym][4] != text_index or entry is None:
                return False
            if struct.unpack('<I', entry)[0] != base + struct.unpack_from('<I', ro_bytes, ours)[0]:
                return False
            ours, theirs = ours + 4, theirs + 4
        return True
    if ours < 0 or ours >= len(ro_bytes):
        return False
    end = ro_bytes.find(b'\0', ours)
    if end >= 0 and game.read(theirs, end + 1 - ours) == ro_bytes[ours:end + 1]:
        return True
    text = ro_bytes[ours:end] if end >= 0 else b''
    if text and all(0x20 <= c < 0x7F or c in (9, 10, 13) for c in text):
        return False  # a string that differs from the game's; its first 4 or 8 bytes must not be enough
    for width in (8, 4):
        if ours + width <= len(ro_bytes) and game.read(theirs, width) == ro_bytes[ours:ours + width]:
            return True
    return False


def resolve_local_data(source, dest, addresses, game):
    """Copy the object `source` to `dest`, pointing the %hi/%lo pairs of each function at the game's copy of the
    local data they address (see same_data(); with -G8 the short strings are in .sdata) and removing those relocations.
    A variable the object defines and config/symbols.txt has (a $gp-relative one, say) is taken from its address
    in the game. Returns the functions resolved."""
    obj = verify.Elf32(source)
    data = bytearray(obj.data)
    symbols = obj.symbols()
    index_of = {s['name']: i for i, s in enumerate(obj.sections)}
    resolved = set()

    def address_of(symbol):
        """The game's address of a named symbol, or of the function whose section the symbol stands for."""
        name, _, _, kind, section = symbol
        if kind == STT_SECTION and 0 < section < len(obj.sections):
            name = function_of(obj.sections[section]['name'])
        return addresses.get(name)

    local = {index_of[n]: (obj.contents(obj.sections[index_of[n]]), obj.relocations(index_of[n]))
             for n in ('.rodata', '.rdata', '.sdata') if n in index_of}
    for rel_sec in obj.sections:
        target = obj.sections[rel_sec['info']] if rel_sec['type'] == verify.SHT_REL else None
        name = function_of(target['name']) if target is not None else None
        if name is None:
            continue
        base = addresses.get(name)  # None: a copy the game lacks; only its uses of the vtables, which are cut, matter
        sites = []
        for pos in range(rel_sec['offset'], rel_sec['offset'] + rel_sec['size'], 8):
            r_offset, r_info = struct.unpack_from('<II', data, pos)
            sym = symbols[r_info >> 8]
            if r_info & 0xFF == verify.R_MIPS_GPREL16:
                at = target['offset'] + r_offset
                found = obj.gp_variable(struct.unpack_from('<I', data, at)[0], r_info >> 8, symbols)
                if found and symbols[found[0]][0] in addresses:
                    sym = symbols[found[0]]
                    struct.pack_into('<I', data, at, found[1])
            if sym[3] == STT_OBJECT and sym[0] in addresses and 0 < sym[4] < len(obj.sections):
                at = target['offset'] + r_offset
                word = verify.resolve(struct.unpack_from('<I', data, at)[0], r_info & 0xFF, addresses[sym[0]])
                if word is not None:
                    struct.pack_into('<I', data, at, word)
                    struct.pack_into('<I', data, pos + 4, R_MIPS_NONE)
                    continue
            if sym[4] in local and sym[3] in (STT_SECTION, STT_OBJECT):
                sites.append((pos, r_offset, r_info & 0xFF, sym[1] if sym[3] == STT_OBJECT else 0, sym[4]))
        if base is None or not sites or any(site[2] not in (R_MIPS_HI16, R_MIPS_LO16) for site in sites):
            continue
        ours = lambda offset: struct.unpack_from('<I', data, target['offset'] + offset)[0]
        words_of = [ours(o) for o in range(0, target['size'] & ~3, 4)]
        words = {offset: game.read(base + offset, 4) for _, offset, _, _, _ in sites}
        if None in words.values():
            continue
        theirs = {offset: struct.unpack('<I', w)[0] for offset, w in words.items()}
        highs = {theirs[o] & 0xFFFF for _, o, kind, _, _ in sites if kind == R_MIPS_HI16}
        targets, ok = set(), True
        pair = None  # the assembler puts the %hi of a %lo right before it
        for _, offset, kind, start, section in sites:
            if kind == R_MIPS_HI16:
                ok = ok and ours(offset) & 0xFFFF == 0
                pair = offset
                continue
            fits = {t for t in ((h << 16) + sext16(theirs[offset] & 0xFFFF) for h in highs)
                    if same_data(*local[section], symbols, start + sext16(ours(offset) & 0xFFFF), game, t,
                                 rel_sec['info'], base, is_float=loads_float(words_of, offset), address_of=address_of)}
            if len(fits) > 1 and pair is not None and ours(pair) >> 16 & 31 == ours(offset) >> 21 & 31:
                # an empty string is found at many addresses: the one its own %hi gives
                fits &= {((theirs[pair] & 0xFFFF) << 16) + sext16(theirs[offset] & 0xFFFF)}
            ok = ok and len(fits) == 1
            targets |= fits
        ok = ok and all(any((t + 0x8000) >> 16 & 0xFFFF == theirs[o] & 0xFFFF for t in targets)
                        for _, o, kind, _, _ in sites if kind == R_MIPS_HI16)
        if not ok:
            continue
        for pos, offset, _, _, _ in sites:
            struct.pack_into('<I', data, target['offset'] + offset, ours(offset) & 0xFFFF0000 | theirs[offset] & 0xFFFF)
            struct.pack_into('<I', data, pos + 4, R_MIPS_NONE)
        resolved.add(name)
    Path(dest).write_bytes(data)
    return resolved


THROWN_AWAY = 'the game keeps the copy of another file'


def classify(obj, addresses, discarded=()):
    """({function: size} that can be linked, {function: why not}) for one object of -ffunction-sections."""
    symbols = obj.symbols()
    linked, kept, calls = {}, {}, {}
    for name, _, _, kind, shndx in symbols:
        if kind != verify.STT_FUNC or not 0 < shndx < len(obj.sections):
            continue
        section = obj.sections[shndx]
        if function_of(section['name']) != name:
            continue
        reason = None if name in addresses else 'has no address in config/symbols.txt'
        for kind, index in obj.relocations(shndx).values():
            if kind == R_MIPS_NONE:
                continue
            target, _, _, target_kind, target_section = symbols[index]
            inside = obj.sections[target_section]['name'] if 0 < target_section < len(obj.sections) else ''
            if target_kind == STT_SECTION and function_of(inside):
                calls.setdefault(name, set()).add(function_of(inside))
            elif 0 < target_section < len(obj.sections) and target_kind != verify.STT_FUNC:
                if target not in addresses:
                    reason = "uses data from its own object file that the game's copy doesn't confirm"
            elif not 0 < target_section < len(obj.sections) and target not in addresses:
                reason = 'refers to %s, which has no address in config/symbols.txt' % target
        if name in discarded:
            reason = THROWN_AWAY
        if reason:
            kept[name] = reason
        else:
            linked[name] = section['size']
    settled = False
    while not settled:
        settled = True
        for name in sorted(linked):
            missing = sorted(calls.get(name, set()) - set(linked))
            if missing:
                kept[name] = 'calls %s in the same file, which is not linked' % missing[0]
                del linked[name]
                settled = False
    return linked, kept


def defined_variables(obj, addresses):
    """The variables with an address in the game that an object defines itself."""
    return sorted({name for name, _, _, kind, shndx in obj.symbols()
                   if kind == STT_OBJECT and 0 < shndx < len(obj.sections) and name in addresses})


def compile_functions(source, addresses, game):
    """Compile one source with -ffunction-sections (cached by its content and flags), settle its local data and
    rename the functions that cannot be linked. Returns (object, {linked function: size}, {kept function: why})."""
    rel_src = source.relative_to(ROOT)
    under = rel_src.relative_to('src') if rel_src.parts[0] == 'src' else Path('_other') / rel_src
    base = WORK / 'objects' / under
    base.parent.mkdir(parents=True, exist_ok=True)
    raw, renamed, relinked, settled, obj, stamp = (
        base.with_suffix(e) for e in ('.raw.o', '.link.s', '.link.o', '.data.o', '.o', '.key'))
    compiler = verify.pick_compiler(source=source)
    cflags = verify.cflags_for(source) + ['-ffunction-sections']
    key = verify.source_key(source, [compiler] + verify.CPPFLAGS + cflags + verify.ASFLAGS)
    if not (raw.is_file() and stamp.is_file() and stamp.read_text() == key):
        stamp.unlink(missing_ok=True)
        verify.compile_source(rel_src, raw.relative_to(ROOT), compiler, cflags)
        stamp.write_text(key)
    resolve_local_data(raw, settled, addresses, game)
    linked, kept = classify(verify.Elf32(settled), addresses, verify.discarded_in(source))
    if kept:
        # One suffix per source file, so equal names from different objects do not clash.
        unlinked = UNLINKED + '_' + re.sub(r'\W', '_', str(under.with_suffix('')))
        names = '|'.join(map(re.escape, kept))
        text = raw.with_suffix('.s').read_bytes().decode('latin-1')
        text = re.sub(r'(?m)^(\t\.(?:globl|ent|end)\t)(%s)(\r?)$' % names, r'\1\2%s\3' % unlinked, text)
        text = re.sub(r'(?m)^(%s)(:\r?)$' % names, r'\1%s\2' % unlinked, text)
        # the debug lines of -g name the function they are in
        text = re.sub(r'(?m)^\t?\.stab.*$', lambda m: re.sub(r'(?<![\w$.])(%s)(?![\w$.])' % names, r'\1' + unlinked, m[0]), text)
        renamed.write_bytes(text.encode('latin-1'))
        verify.assemble(renamed.relative_to(ROOT), relinked.relative_to(ROOT), compiler)
        resolve_local_data(relinked, settled, addresses, game)
    # The variables come from the game's data: those a file defines must not hide their addresses from the other files.
    local = [arg for name in defined_variables(verify.Elf32(settled), addresses) for arg in ('-L', name)]
    binutils('objcopy', '-R', '.gnu.linkonce.d.*', '-R', '.gnu.linkonce.r.*', *local, settled, obj)
    return obj, linked, kept


def cut_assembly(source, out, first_address, ranges):
    """Copy splat's assembly for one subsegment into `out` without the address ranges in `ranges` (sorted), in
    sections of their own (`.text.asm_<address>`, one per run of code kept), and return [(section, address)].
    The padding nops after a range that was cut are dropped too; the `.section`/`.align` lines of splat are dropped
    (the linker script places the sections)."""
    chunks, pending = [], []
    index, dropping, open_label, seen = 0, False, None, None

    def close(lines):
        nonlocal open_label
        for line in lines:
            if open_label and line.split()[1] == open_label:
                out.write(line)
                open_label = None

    with open(source, encoding='latin-1') as fin:
        for line in fin:
            instruction = INSTRUCTION.match(line)
            if not instruction:
                if line.startswith(('.include', '.set')):
                    out.write(line)  # file settings: always kept
                elif not line.startswith(('.align', '.section')):
                    pending.append(line)
                continue
            address, word = int(instruction.group(1), 16), instruction.group(2)
            if seen is None:
                seen = address
                if seen != first_address:
                    raise verify.VerifyError('%s starts at 0x%08X, the YAML says 0x%08X' % (source.name, seen, first_address))
            while index < len(ranges) and address >= ranges[index][1]:
                index += 1
            close(l for l in pending if l.startswith('endlabel'))
            opening = [l for l in pending if not l.startswith('endlabel')]
            pending = []
            starts_function = any(l.startswith('glabel') for l in opening)
            if (index < len(ranges) and address >= ranges[index][0]) or (
                    dropping and word == '00000000' and not starts_function):
                if open_label:
                    out.write('endlabel %s\n' % open_label)
                    open_label = None
                dropping = True
                continue
            if dropping or not chunks:
                name = '.text.asm_%08X' % address
                out.write('\n.section %s, "ax"\n' % name)
                chunks.append((name, address))
                dropping = False
            for l in opening:
                out.write(l)
                if l.startswith('glabel'):
                    open_label = l.split()[1]
            out.write(line)
        close(pending)
    return chunks


def provided_symbols(split, addresses, functions):
    """Linker script lines for the symbols: `PROVIDE(name = address);` for each name of the split's
    symbol_addrs.txt (tools/analysis/split_symbols.py; splat leaves the names outside its code segments to the
    script) and of config/symbols.txt, and `func_<address> = name;` for each function linked from C++, whose
    assembly label is gone."""
    out = {}
    path = split / 'symbol_addrs.txt'
    if path.is_file():
        for line in path.read_text().splitlines():
            m = SYMBOL_ADDR.match(line)
            if m:
                out[m.group(1)] = 'PROVIDE(%s = %s);' % m.groups()
    for name, address in addresses.items():
        if name not in functions:
            out.setdefault(name, 'PROVIDE(%s = 0x%08X);' % (name, address))
    lines = list(out.values())
    lines += ['func_%08X = %s;' % (addresses[name], name) for name in sorted(functions)
              if name != 'func_%08X' % addresses[name]]
    return lines


def write_linker_script(path, chunks, base, provided, functions=None, addresses=None):
    lines = ['/* Generated by rebuild.py. */', '_gp = 0x%08X;' % verify.GP, *provided, 'SECTIONS', '{',
             '    .text 0x%08X :' % base, '    {']
    pieces = [(address, '*(%s)' % name) for name, address in chunks]
    pieces += [(addresses[name], '"%s"(%s%s)' % (obj, section, name)) for name, (obj, section) in (functions or {}).items()]
    lines += ['        . = 0x%X; %s' % (address - base, spec) for address, spec in sorted(pieces)]
    lines += ['    }', '    /DISCARD/ : { *(*) }', '}']
    path.write_text('\n'.join(lines) + '\n')


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--split', default=os.environ.get('TSFP_SPLIT') or str(verify.work_dir() / 'split'),
                    help="folder holding splat's output (default: TSFP_SPLIT or the work folder's split/)")
    ap.add_argument('--slus', default=str(verify.slus_path()), help='path to %s' % verify.SLUS_NAME)
    ap.add_argument('--asm-only', action='store_true', help='link no compiled code, to test the split by itself')
    ap.add_argument('--allow-kept', action='store_true', help='succeed even when some functions stayed as assembly')
    ap.add_argument('-q', '--quiet', action='store_true', help='only print the final MATCH/NO MATCH line')
    args = ap.parse_args()
    try:
        split = Path(args.split).resolve()
        layout = load_layout()
        missing = [p for kind, _, _, name, _ in layout
                   for p in [split / ('asm/%s.s' % name if kind == 'asm' else 'assets/%s.bin' % name)] if not p.is_file()]
        if missing:
            raise verify.VerifyError('%s is missing: run splat first (rebuild/README.md)' % missing[0])
        verify.check_target(args.slus)
        game = verify.GameImage(args.slus)
        addresses = verify.addresses_for(game)
        WORK.mkdir(parents=True, exist_ok=True)

        functions, sizes, objects, kept_all = {}, {}, [], {}
        if not args.asm_only:
            verify.enter_sandbox()
            sources = verify.source_files()
            with ThreadPoolExecutor(max_workers=verify.JOBS) as pool:
                results = list(pool.map(lambda src: compile_functions(src, addresses, game), sources))
            for obj, linked, kept in results:
                objects.append(obj)
                sections = {s['name'] for s in verify.Elf32(obj).sections}
                for name, size in linked.items():
                    if name in functions:
                        # the same function in two objects (an inline member, say): link the first copy and make
                        # the others local, or ld may bind calls to a discarded one
                        binutils('objcopy', '--localize-symbol', name, obj)
                        continue
                    section = next(p for p in FUNCTION_SECTIONS if p + name in sections)
                    functions[name] = (obj, section)
                    sizes[name] = size
                kept_all.update(kept)
            # docs/STANDARDS.md, "Copies the linker threw away": not a problem when the other file's copy is linked
            for n in [n for n, why in kept_all.items() if why == THROWN_AWAY and n in functions]:
                del kept_all[n]
            if not args.quiet:
                print('linking %d C/C++ functions (%d bytes); %d kept as assembly'
                      % (len(functions), sum(sizes.values()), len(kept_all)))
                for name, reason in sorted(kept_all.items()):
                    print('  kept: %s %s' % (name, reason))

        asm_pieces = [(offset, size, name, vram) for kind, offset, size, name, vram in layout if kind == 'asm']
        base = min(vram for _, _, _, vram in asm_pieces)
        cut, obj, script, elf, binary = (WORK / n for n in ('text.s', 'text.o', 'link.ld', 'out.elf', 'text.bin'))
        auto = [a for n in ('undefined_syms_auto.txt', 'undefined_funcs_auto.txt') for a in ('-T', split / n)
                if (split / n).is_file()]
        # Link, then check each compiled function against the game; one whose bytes differ (an address that holds for
        # one translation unit but not another) goes back to assembly and the link is done again.
        while True:
            ranges = sorted((addresses[n], addresses[n] + sizes[n]) for n in functions)
            with open(cut, 'w', encoding='latin-1') as out:
                chunks = [c for _, _, name, vram in asm_pieces
                          for c in cut_assembly(split / 'asm' / (name + '.s'), out, vram, ranges)]
            binutils('as', '-EL', '-march=r5900', '-mabi=eabi', '-G0', '-I', split / 'include', '-o', obj, cut)
            write_linker_script(script, chunks, base, provided_symbols(split, addresses, functions), functions,
                                addresses)
            binutils('ld', '-EL', '--no-check-sections', '-T', script, *auto, '-o', elf, obj, *objects)
            binutils('objcopy', '-O', 'binary', '-j', '.text', elf, binary)
            code = binary.read_bytes()
            wrong = [n for n in functions
                     if code[addresses[n] - base:addresses[n] - base + sizes[n]] != game.read(addresses[n], sizes[n])]
            if not wrong:
                break
            for n in wrong:
                kept_all[n] = 'links to the wrong address for a symbol shared between translation units'
                if not args.quiet:
                    print('  kept: %s %s' % (n, kept_all[n]))
                del functions[n]
                del sizes[n]

        # Constructor and destructor copies the game lacks (docs/STANDARDS.md): not in the binary, so not a problem
        # when another copy of the same one is linked.
        linked_groups = {verify.copy_group(n) for n in functions} - {None}
        spare = [n for n in kept_all if n not in addresses and verify.copy_group(n) in linked_groups]
        for n in spare:
            del kept_all[n]

        rebuilt = bytearray()
        for kind, offset, size, name, vram in layout:
            if len(rebuilt) != offset:
                raise verify.VerifyError('piece %s starts at 0x%X but the pieces before it end at 0x%X'
                                         % (name, offset, len(rebuilt)))
            if kind == 'bin':
                piece = (split / 'assets' / (name + '.bin')).read_bytes()
            else:
                piece = code[vram - base:vram - base + size]
            if len(piece) != size:
                raise verify.VerifyError('piece %s is 0x%X bytes, the YAML says 0x%X' % (name, len(piece), size))
            rebuilt += piece

        want = verify.TARGET_SHA1.read_text().split()[0]
        got = hashlib.sha1(rebuilt).hexdigest()
        if not args.quiet:
            print('sha1 rebuilt  %s\nsha1 expected %s' % (got, want))
        if got == want:
            print('MATCH: rebuilt file is byte-identical (%d assembly pieces, %d binary pieces, %d C/C++ functions)'
                  % (len(chunks), len(layout) - len(asm_pieces), len(functions)))
            if spare:
                print('%d constructor or destructor copies the game lacks were left out' % len(spare))
            if kept_all and not args.allow_kept:
                print('but %d functions could not be linked (listed above); fix them or pass --allow-kept'
                      % len(kept_all))
                return 1
            return 0
        original = Path(args.slus).read_bytes()
        diffs = [i for i in range(0, min(len(rebuilt), len(original)), 4) if rebuilt[i:i + 4] != original[i:i + 4]]
        print('NO MATCH: %d words differ (sizes %d and %d)' % (len(diffs), len(rebuilt), len(original)))
        for i in diffs[:20]:
            piece = next(n for k, o, s, n, v in layout if o <= i < o + s)
            print('  file 0x%06X (%s)  rebuilt %s  game %s' % (i, piece, rebuilt[i:i + 4].hex(), original[i:i + 4].hex()))
        return 1
    except verify.VerifyError as e:
        print('rebuild: ' + str(e), file=sys.stderr)
        return 2


if __name__ == '__main__':
    sys.exit(main())
