#!/usr/bin/env python3
"""Search the game's code for a sequence of instructions.

Usage:
  find_pattern.py "<insn1>; <insn2>; ..." [--range START END] [--limit N] [--context N] [--count]

Each element is a Python regex matched against the start of one instruction's disassembly (rabbitizer,
R5900, EABI register names: $a4..$a7 for registers 8 to 11; spaces collapsed, e.g. "sw $v0, 0x4($a0)").
An element cannot end in the middle of a mnemonic, so "sw" does not match "swc1". Escape "$" as "\\$".
"*" alone matches any one instruction. The elements are joined into one regex, so a group captured in one
instruction can be referred to in a later one: "andi (\\$\\w+), \\1, 0xFF; sb \\1," is a byte argument
extended and then stored.

Examples:
  find_pattern.py "andi (\\$a[1-7]), \\1, 0xFF; *; sb \\1," --count
  find_pattern.py "lw \\$a0, 0xA8\\(" --range 117000 118000

The default range is .text; --range may cover any section with an address (the linkonce functions are
at 0x005F8050..0x0060CCE0). Every hit is shown with the nearest preceding symbol (config/symbols.txt or a
linkonce section) less than 0x400 bytes away, otherwise "?". Needs the analysis venv (rabbitizer).
"""
import argparse
import bisect
import re
import sys

import rabbitizer

from tsfp_paths import SLUS  # noqa: F401  (also makes verify importable)

import verify  # noqa: E402

SEP = ' ; '


def compile_pattern(text):
    parts = [p.strip() for p in text.split(';') if p.strip()]
    if not parts:
        raise SystemExit('find_pattern: empty pattern')
    body = SEP.join(r'[^;]*' if p == '*' else r'(?:%s)(?![\w.])[^;]*' % p for p in parts)
    return re.compile(body), len(parts)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('pattern', help='instruction regexes separated by ";"')
    ap.add_argument('--range', nargs=2, metavar=('START', 'END'), type=lambda s: int(s, 16),
                    help='hex address range to search (default: all of .text)')
    ap.add_argument('--limit', type=int, default=30, help='hits to print (default 30)')
    ap.add_argument('--context', type=int, default=0, help='extra instructions to show before and after')
    ap.add_argument('--count', action='store_true', help='only print the number of hits')
    ap.add_argument('--slus', default=str(SLUS))
    args = ap.parse_args()

    rabbitizer.config.regNames_gprAbiNames = rabbitizer.Abi.N32
    game = verify.GameImage(args.slus)
    _, text = game.elf.section('.text')
    lo, hi = (args.range if args.range else (text['addr'], text['addr'] + text['size']))
    lo &= ~3
    cache = {}

    def insn(addr):
        s = cache.get(addr)
        if s is None:
            word = game.word(addr)  # None between sections: matches nothing
            if word is None:
                s = '(no code)'
            else:
                ins = rabbitizer.Instruction(word, vram=addr, category=rabbitizer.InstrCategory.R5900)
                s = ' '.join(ins.disassemble().split()).replace(';', ',')
            cache[addr] = s
        return s

    pattern, length = compile_pattern(args.pattern)
    names = verify.addresses_for(game)
    by_addr = sorted((a, s) for s, a in names.items())
    keys = [a for a, _ in by_addr]

    def where(addr):
        k = bisect.bisect_right(keys, addr) - 1
        if k >= 0 and addr - keys[k] < 0x400:
            return '%s+0x%X' % (by_addr[k][1], addr - keys[k])
        return '?'

    hits = []
    for addr in range(lo, hi - 4 * (length - 1), 4):
        if pattern.match(SEP.join(insn(addr + 4 * j) for j in range(length))):
            hits.append(addr)
    print('%d hits for "%s" in 0x%08X..0x%08X' % (len(hits), args.pattern, lo, hi))
    if args.count:
        return 0
    for addr in hits[:args.limit]:
        print('0x%08X  %s' % (addr, where(addr)))
        for a in range(max(lo, addr - 4 * args.context), min(hi, addr + 4 * (length + args.context)), 4):
            mark = '>' if addr <= a < addr + 4 * length else ' '
            print('  %s %08X  %s' % (mark, a, insn(a)))
    if len(hits) > args.limit:
        print('... %d more (use --limit)' % (len(hits) - args.limit))
    return 0


if __name__ == '__main__':
    sys.exit(main())
