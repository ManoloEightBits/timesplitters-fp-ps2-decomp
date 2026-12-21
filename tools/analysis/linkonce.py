#!/usr/bin/env python3
"""List the named .gnu.linkonce sections of the game, and disassemble the functions among them.

Usage:
  linkonce.py                         counts by kind (t, d, r) and by top-level namespace or class
  linkonce.py --grep SUBSTR [--kind t|d|r]
                                      one line per section whose demangled name contains SUBSTR:
                                      address, size, mangled and demangled name
  linkonce.py --dis SUBSTR [--max N]  disassemble the functions whose demangled name contains SUBSTR
                                      (at most N, default 4), with EABI register names
  linkonce.py --symbols               "0x<address> <mangled>" lines for every named section, sorted
  linkonce.py --frames                the function sections in address order, in runs of those that set up
                                      a frame pointer ("move $fp,$sp", the game's flags) and those that do
                                      not (the libraries'), with the first and last function of each run

The section names are the mangled symbols of the functions and data they hold (docs/BINARY.md), so they are
evidence from the binary itself. Nothing read from the game is stored: the output goes to the terminal.
Needs the analysis venv (rabbitizer) only for --dis.
"""
import argparse
import subprocess
import sys
from collections import Counter

from tsfp_paths import SLUS  # noqa: F401  (also makes verify importable)

import verify  # noqa: E402


MOVE_FP_SP = 0x03A0F02D  # daddu $fp, $sp, $zero


def demangle(names):
    """{mangled: demangled}, with one c++filt run for all of them."""
    names = list(names)
    p = subprocess.run(['c++filt'], input='\n'.join(names) + '\n', capture_output=True, text=True, check=True)
    return dict(zip(names, p.stdout.splitlines()))


def owner(demangled):
    """The top-level namespace or class of a demangled name ('(free)' for a free function)."""
    text = demangled
    for prefix in ('non-virtual thunk to ', 'virtual thunk to ', 'vtable for ', 'typeinfo for ',
                   'typeinfo name for '):
        if text.startswith(prefix):
            text = text[len(prefix):]
    text = text.split('(')[0]
    # a return type in front of a template function: "void Fesl::Foo<...>"
    if ' ' in text.split('<')[0]:
        text = text.split('<')[0].split(' ')[-1] + text[len(text.split('<')[0]):]
    return text.split('::')[0] if '::' in text else '(free)'


def disassemble(game, address, size):
    import rabbitizer
    rabbitizer.config.regNames_gprAbiNames = rabbitizer.Abi.N32  # the EE's EABI names a4..a7 for $8..$11
    lines = []
    for pc in range(address, address + size, 4):
        word = game.word(pc)
        ins = rabbitizer.Instruction(word, vram=pc, category=rabbitizer.InstrCategory.R5900)
        lines.append('  %08X  %08X  %s' % (pc, word, ins.disassemble()))
    return lines


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--kind', choices=('t', 'd', 'r'), help='only this kind of section')
    ap.add_argument('--grep', metavar='SUBSTR', help='list sections whose demangled name contains this')
    ap.add_argument('--dis', metavar='SUBSTR', help='disassemble functions whose demangled name contains this')
    ap.add_argument('--max', type=int, default=4, help='most functions --dis prints (default 4)')
    ap.add_argument('--symbols', action='store_true', help='print "0x<address> <mangled>" lines, sorted')
    ap.add_argument('--frames', action='store_true', help='runs of functions with and without a frame pointer')
    ap.add_argument('--slus', default=str(SLUS))
    args = ap.parse_args()
    try:
        game = verify.GameImage(args.slus)
    except (OSError, verify.VerifyError) as e:
        print('linkonce: %s' % e, file=sys.stderr)
        return 2
    kinds = [args.kind] if args.kind else ['t', 'd', 'r']
    if args.dis or args.frames:
        kinds = ['t']
    sections = {k: game.linkonce(k) for k in kinds}
    names = demangle(n for k in kinds for n in sections[k])

    if args.frames:
        runs = []
        for a, size, n in sorted((a, s, n) for n, (a, s) in sections['t'].items()):
            fp = any(game.word(pc) == MOVE_FP_SP for pc in range(a, a + size, 4))
            if runs and runs[-1][0] == fp:
                runs[-1][2:] = [a + size, runs[-1][3] + 1, runs[-1][4], n]
            else:
                runs.append([fp, a, a + size, 1, n, n])
        for fp, lo, hi, count, first, last in runs:
            print('0x%08X..0x%08X %4d %-5s %s .. %s' % (lo, hi, count, 'fp' if fp else 'no-fp',
                                                        names[first][:40], names[last][:40]))
        return 0
    if args.symbols:
        rows = sorted((a, n) for k in kinds for n, (a, _) in sections[k].items())
        print(''.join('0x%08X %s\n' % r for r in rows), end='')
        return 0
    if args.dis:
        hits = sorted((a, s, n) for n, (a, s) in sections['t'].items() if args.dis in names[n])
        for a, s, n in hits[:args.max]:
            print('%s  (0x%08X, %d bytes)' % (names[n], a, s))
            print('\n'.join(disassemble(game, a, s)))
        if len(hits) > args.max:
            print('... %d more; raise --max or narrow the name' % (len(hits) - args.max))
        return 0 if hits else 1
    if args.grep:
        rows = sorted((a, s, k, n) for k in kinds for n, (a, s) in sections[k].items() if args.grep in names[n])
        for a, s, k, n in rows:
            print('0x%08X %5d %s %s  %s' % (a, s, k, n, names[n]))
        print('%d sections' % len(rows))
        return 0
    for k in kinds:
        counts = Counter(owner(names[n]) for n in sections[k])
        total = sum(s for _, s in sections[k].values())
        print('%s: %d sections, %d bytes; %s' % (k, len(sections[k]), total,
                                                 ', '.join('%s %d' % c for c in counts.most_common())))
    return 0


if __name__ == '__main__':
    sys.exit(main())
