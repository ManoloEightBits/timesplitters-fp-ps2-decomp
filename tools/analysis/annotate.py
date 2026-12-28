#!/usr/bin/env python3
"""The game's code at some addresses, short: branch targets marked, calls and data with their names and strings.

Usage:
  annotate.py ADDR:SIZE...          functions (SIZE in bytes)
  annotate.py --table ADDR:SIZE...  tables of functions (a vtable from its first method, .ctors): the name of each
"""
import argparse
import re

import tsfp_paths  # noqa: F401
import verify

LOADS_AND_STORES = 0x20
BRANCHES = (1, 4, 5, 6, 7, 0x14, 0x15, 0x16, 0x17)


def sext16(value):
    return ((value & 0xFFFF) ^ 0x8000) - 0x8000


def names_by_address(addresses):
    """{address: name}, a real name before func_<address>."""
    out = {}
    for name, address in addresses.items():
        if address not in out or out[address].startswith('func_'):
            out[address] = name
    return out


def branch_target(word, address):
    """Where a branch goes, or None."""
    op = word >> 26
    if op in BRANCHES or op == 0x11 and word >> 21 & 31 == 8:
        return address + 4 + 4 * sext16(word)
    return None


def string_at(game, address):
    data = game.read(address, 48) or game.read(address, 4) or b''
    text = data.split(b'\0')[0]
    return repr(text.decode()) if text and all(0x1F < c < 0x7F or c == 10 for c in text) else ''


def annotate(game, names, start, size):
    import rabbitizer  # in the venv (tools/py)
    words = [(a, game.word(a)) for a in range(start, start + size, 4)]
    targets = {branch_target(w, a) for a, w in words}
    high, lines = {}, []
    for address, word in words:
        text = rabbitizer.Instruction(word, vram=address, category=rabbitizer.InstrCategory.R5900).disassemble()
        text = re.sub(' +', ' ', text).replace('$', '')
        op, rs, rt, note = word >> 26, word >> 21 & 31, word >> 16 & 31, ''
        target = branch_target(word, address)
        if target is not None:
            text = re.sub(r'\. \+ 4 \+ .*', '->%X' % (target - start), text)
        elif op in (2, 3):
            note = names.get((word & 0x3FFFFFF) << 2, '')
        elif op == 0x0F:
            high[rt] = (word & 0xFFFF) << 16
        elif rs in high and (op == 9 or op >= LOADS_AND_STORES):
            value = high[rs] + sext16(word)
            note = ' '.join(x for x in ('%X' % value, names.get(value, ''), string_at(game, value) if op == 9 else '') if x)
        lines.append('%s%03X %s%s' % ('L' if address in targets else ' ', address - start, text if word else '-',
                                      '   ; ' + note if note else ''))
    return lines


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--table', action='store_true')
    ap.add_argument('places', nargs='+', metavar='ADDR:SIZE')
    args = ap.parse_args()
    game = verify.GameImage(verify.slus_path())
    names = names_by_address(verify.addresses_for(game))
    for place in args.places:
        start, size = place.split(':')
        start, size = int(start, 16), int(size, 0)
        print('## 0x%08X %s' % (start, names.get(start, '')))
        if args.table:
            for offset in range(0, size, 4):
                word = game.word(start + offset)
                print(' +%02X 0x%08X %s' % (offset, word, names.get(word, '')))
        else:
            print('\n'.join(line[:120] for line in annotate(game, names, start, size)))


if __name__ == '__main__':
    main()
