#!/usr/bin/env python3
"""Rebuild SLUS_211.48 from a splat split and compare it with the game.

Usage: rebuild.py [--split DIR] [--slus SLUS_211.48] [--asm-only] [-q]

The pieces of the file come from config/splat/tsfp.yaml, in file order: the `asm` subsegments are assembled
with GNU as (binutils-mips-linux-gnu) and linked at their addresses with a generated linker script, the `bin`
segments are splat's raw copies; the pieces are put back together at their file offsets and the result must
have the SHA-1 in pkg/target.sha1. Exit status is 0 only when it does.

Linking the decompiled C++ in place of the assembly (as whirl-tour-ps2-decomp's rebuild.py does) is not ported
yet: it will be when src/ has functions to test it with. Until then the C++ is checked by tools/verify.py, and
this script needs --asm-only, or a src/ without functions.
"""
import argparse
import hashlib
import os
import re
import shutil
import subprocess
import sys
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


def cut_assembly(source, out, first_address):
    """Copy splat's assembly for one subsegment into `out`, in a section of its own (`.text.asm_<address>`), and
    return (section name, address). The `.section`/`.align` lines of splat are dropped: the linker script places
    the section."""
    name = '.text.asm_%08X' % first_address
    out.write('\n.section %s, "ax"\n' % name)
    seen = None
    with open(source, encoding='latin-1') as fin:
        for line in fin:
            if line.startswith(('.section', '.align')):
                continue
            m = INSTRUCTION.match(line)
            if m and seen is None:
                seen = int(m.group(1), 16)
                if seen != first_address:
                    raise verify.VerifyError('%s starts at 0x%08X, the YAML says 0x%08X' % (source.name, seen, first_address))
            out.write(line)
    return name, first_address


def provided_symbols(split):
    """`PROVIDE(name = address);` for each name of the split's symbol_addrs.txt (tools/analysis/split_symbols.py):
    splat leaves the names outside its code segments (`absolute:True`) for the linker script to define."""
    path = split / 'symbol_addrs.txt'
    if not path.is_file():
        return []
    out = []
    for line in path.read_text().splitlines():
        m = SYMBOL_ADDR.match(line)
        if m:
            out.append('PROVIDE(%s = %s);' % m.groups())
    return out


def write_linker_script(path, chunks, base, provided=()):
    lines = ['/* Generated by rebuild.py. */', '_gp = 0x%08X;' % verify.GP, *provided, 'SECTIONS', '{',
             '    .text 0x%08X :' % base, '    {']
    lines += ['        . = 0x%X; *(%s)' % (address - base, name) for name, address in sorted(chunks, key=lambda c: c[1])]
    lines += ['    }', '    /DISCARD/ : { *(*) }', '}']
    path.write_text('\n'.join(lines) + '\n')


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--split', default=os.environ.get('TSFP_SPLIT') or str(verify.work_dir() / 'split'),
                    help="folder holding splat's output (default: TSFP_SPLIT or the work folder's split/)")
    ap.add_argument('--slus', default=str(verify.slus_path()), help='path to %s' % verify.SLUS_NAME)
    ap.add_argument('--asm-only', action='store_true', help='link no C++, to test the split by itself')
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
        if not args.asm_only and any(verify.SRC.rglob('*.cpp')):
            raise verify.VerifyError('linking the C++ is not ported yet: use --asm-only (tools/verify.py checks src/)')
        WORK.mkdir(parents=True, exist_ok=True)

        asm_pieces = [(offset, size, name, vram) for kind, offset, size, name, vram in layout if kind == 'asm']
        cut, obj, script, elf, binary = (WORK / n for n in ('text.s', 'text.o', 'link.ld', 'out.elf', 'text.bin'))
        with open(cut, 'w', encoding='latin-1') as out:
            chunks = [cut_assembly(split / 'asm' / (name + '.s'), out, vram) for _, _, name, vram in asm_pieces]
        binutils('as', '-EL', '-march=r5900', '-mabi=eabi', '-G0', '-I', split / 'include', '-o', obj, cut)
        base = min(vram for _, _, _, vram in asm_pieces)
        write_linker_script(script, chunks, base, provided_symbols(split))
        auto = [a for n in ('undefined_syms_auto.txt', 'undefined_funcs_auto.txt') for a in ('-T', split / n)
                if (split / n).is_file()]
        binutils('ld', '-EL', '--no-check-sections', '-T', script, *auto, '-o', elf, obj)
        binutils('objcopy', '-O', 'binary', '-j', '.text', elf, binary)
        code = binary.read_bytes()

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
            print('MATCH: rebuilt file is byte-identical (%d assembly pieces, %d binary pieces, 0 C++ functions)'
                  % (len(asm_pieces), len(layout) - len(asm_pieces)))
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
