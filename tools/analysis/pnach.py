#!/usr/bin/env python3
"""Map the codes of a PCSX2 cheat file (.pnach) onto the game's executable.

Usage:
  pnach.py FILE.pnach [--grep TEXT] [--code-only] [--data-only]

For every write of every code it prints the address, the section or region it falls in, the function that holds it
(the split's function starts; a name from config/symbols.txt or a linkonce section when there is one), and the value
the game has there: for code, the original instruction and the one the cheat writes, both disassembled, with `j`/`jal`
targets; for data, the initial value in the executable. A write that puts back the game's own word is marked "= game",
which tells that the code was made for this build. Addresses below 0x00100000 are free memory that cheat devices use
for their own routines ("cave"); a jump from the game into a cave shows where the cheat hooks in.

Code types handled (the raw, decrypted CodeBreaker/Action Replay format that "extended" means in a pnach):
0/1/2 = 8/16/32-bit write, 4 = serial 32-bit write (the next line gives count and stride), D = 16-bit compare that
guards the next line, E = 16-bit compare that guards the next N lines. Anything else (encrypted codes, device
commands) is listed as "not decoded".

Cheat codes are community findings, not Free Radical's: what they say a location does is a hypothesis to confirm in
our own code before a name or a comment uses it (docs/STANDARDS.md). The .pnach file itself stays outside the
repository. Needs the analysis venv (rabbitizer).
"""
import argparse
import bisect
import re
import sys

import rabbitizer

from tsfp_paths import SLUS  # noqa: F401  (also makes verify importable)

import verify  # noqa: E402
from inspect_tu import split_starts  # noqa: E402

PATCH = re.compile(r'patch\s*=\s*\d+\s*,\s*EE\s*,\s*([0-9A-Fa-f]{8})\s*,\s*extended\s*,\s*([0-9A-Fa-f]{8})')
CAVE_END = 0x00100000


def parse(path):
    """[(cheat title, [(address word, value word), ...]), ...] in file order."""
    cheats, title = [], None
    for line in open(path, encoding='utf-8', errors='replace'):
        line = line.strip()
        if line.startswith('[') and line.endswith(']'):
            title = line[1:-1]
            cheats.append((title, []))
        else:
            m = PATCH.match(line)
            if m and cheats:
                cheats[-1][1].append((int(m.group(1), 16), int(m.group(2), 16)))
    return cheats


def writes(lines):
    """Decode one cheat's lines into [(kind, address, size, value, guard)] where kind is 'write' or 'skip'."""
    out, i, guard = [], 0, None
    while i < len(lines):
        a, v = lines[i]
        t, addr = a >> 28, a & 0x0FFFFFFF
        if t in (0, 1, 2):
            out.append(('write', addr, (1, 2, 4)[t], v & (0xFF, 0xFFFF, 0xFFFFFFFF)[t], guard))
            guard = None
        elif t == 4 and i + 1 < len(lines):
            count, stride = v >> 16, (v & 0xFFFF) * 4
            value, step = lines[i + 1]
            for k in range(count):
                out.append(('write', addr + k * stride, 4, (value + k * step) & 0xFFFFFFFF, guard))
            guard, i = None, i + 1
        elif t == 0xD:
            guard = 'if [%08X] == %04X' % (addr, v & 0xFFFF)
        elif t == 0xE:
            guard = 'if [%08X] == %04X (next %d)' % (v & 0x0FFFFFFF, a & 0xFFFF, (a >> 16) & 0xFF)
        else:
            out.append(('skip', a, 4, v, None))
        i += 1
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('pnach')
    ap.add_argument('--grep', help='only cheats whose title contains this text (case ignored)')
    ap.add_argument('--code-only', action='store_true', help='only writes into code or caves')
    ap.add_argument('--data-only', action='store_true', help='only writes into data')
    ap.add_argument('--slus', default=str(SLUS))
    args = ap.parse_args()

    rabbitizer.config.regNames_gprAbiNames = rabbitizer.Abi.N32
    game = verify.GameImage(args.slus)
    sections = sorted((s['addr'], s['addr'] + s['size'], s['name']) for s in game.elf.sections
                      if s['addr'] and s['size'] and not s['name'].startswith('.gnu.linkonce'))
    linkonce = {a: n for n, (a, _) in game.linkonce('t').items()}
    names = {a: s for s, a in verify.addresses_for(game).items()}
    starts = sorted(set(split_starts() or ()) | set(names) | set(linkonce))
    _, text = game.elf.section('.text')

    def region(addr):
        if addr < CAVE_END:
            return 'cave'
        if verify.LINKONCE_START <= addr < 0x0060CCE0:
            return 'linkonce'
        for lo, hi, name in sections:
            if lo <= addr < hi:
                if name == '.text':
                    lib = any(lo2 <= addr < hi2 for lo2, hi2 in verify.LIBRARY_RANGES)
                    return '.text (%s)' % ('libraries' if lib else 'game')
                return name
        return 'outside the image'

    def function(addr):
        k = bisect.bisect_right(starts, addr) - 1
        if k < 0:
            return '?'
        a = starts[k]
        return '%s+0x%X' % (names.get(a) or linkonce.get(a) or 'func_%08X' % a, addr - a)

    def dis(word, addr):
        s = ' '.join(rabbitizer.Instruction(word, vram=addr, category=rabbitizer.InstrCategory.R5900)
                     .disassemble().split())
        if word >> 26 in (2, 3):
            target = ((addr + 4) & 0xF0000000) | ((word & 0x03FFFFFF) << 2)
            s += '  -> %s' % ('cave %08X' % target if target < CAVE_END else function(target))
        return s

    shown = 0
    for title, lines in parse(args.pnach):
        if args.grep and args.grep.lower() not in title.lower():
            continue
        rows = []
        for kind, addr, size, value, guard in writes(lines):
            if kind == 'skip':
                rows.append('  %08X %08X  not decoded' % (addr, value))
                continue
            where = region(addr)
            code = where.startswith('.text') or where in ('linkonce', 'cave')
            if (args.code_only and not code) or (args.data_only and code):
                continue
            g = '  [%s]' % guard if guard else ''
            if code and size == 4 and addr % 4 == 0:
                old = game.word(addr)
                if where == 'cave':
                    rows.append('  %08X  cave  %s%s' % (addr, dis(value, addr), g))
                elif old == value:
                    rows.append('  %08X  %s  %s  = game%s' % (addr, function(addr), dis(value, addr), g))
                else:
                    rows.append('  %08X  %s  %s  =>  %s%s' % (addr, function(addr), dis(old, addr),
                                                               dis(value, addr), g))
            else:
                data = game.read(addr, size)
                old = ('%0*X' % (size * 2, int.from_bytes(data, 'little'))) if data else '(no bytes)'
                rows.append('  %08X  %s  %d-byte  %s => %0*X%s' % (addr, where, size, old, size * 2, value, g))
        if rows:
            print(title)
            print('\n'.join(rows))
            shown += 1
    print('%d cheats shown' % shown)
    return 0


if __name__ == '__main__':
    sys.exit(main())
