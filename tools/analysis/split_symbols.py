#!/usr/bin/env python3
"""Write splat's symbol_addrs.txt with every name the project knows, so the split carries them.

Usage:
  split_symbols.py [--split DIR] [--print]

The names: the functions of the .gnu.linkonce.t.* sections (mangled, with their sizes), the data of the
.gnu.linkonce.d.* and .r.* sections (vtables, typeinfo and typeinfo names), then config/symbols.txt, whose
name wins when two share an address. The file goes into the split folder ($TSFP_SPLIT, by default
../timesplitters-fp-work/split), never into the repository; run splat again after it (rebuild/README.md).
--print writes to standard output instead.
"""
import argparse
import os
import sys
from pathlib import Path

from tsfp_paths import SLUS

import verify  # noqa: E402

KIND_TYPE = {'t': 'type:func ', 'd': 'absolute:True ', 'r': 'absolute:True '}


def entries(game):
    """[(address, name, attributes)] sorted by address."""
    by_address = {}
    for kind, attributes in KIND_TYPE.items():
        for name, (address, size) in game.linkonce(kind).items():
            if size:
                by_address[address] = (name, '%ssize:0x%X' % (attributes, size))
    for name, address in verify.load_symbols().items():
        old = by_address.get(address)
        by_address[address] = (name, old[1] if old else '')
    names = [name for name, _ in by_address.values()]
    if len(names) != len(set(names)):
        twice = sorted({n for n in names if names.count(n) > 1})
        raise verify.VerifyError('names at two addresses: %s' % ', '.join(twice[:5]))
    return sorted((address, name, attributes) for address, (name, attributes) in by_address.items())


def render(rows):
    return ''.join('%s = 0x%08X;%s\n' % (name, address, ' // ' + attributes if attributes else '')
                   for address, name, attributes in rows)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--split', default=os.environ.get('TSFP_SPLIT') or str(verify.work_dir() / 'split'))
    ap.add_argument('--print', action='store_true', help='print the file instead of writing it')
    args = ap.parse_args()
    try:
        rows = entries(verify.GameImage(SLUS))
    except verify.VerifyError as e:
        print('split_symbols: ' + str(e), file=sys.stderr)
        return 2
    text = render(rows)
    if args.print:
        sys.stdout.write(text)
        return 0
    path = Path(args.split) / 'symbol_addrs.txt'
    if not path.parent.is_dir():
        print('split_symbols: %s does not exist (rebuild/README.md)' % path.parent, file=sys.stderr)
        return 2
    old = path.read_text() if path.is_file() else None
    path.write_text(text)
    print('%s: %d names (%s)' % (path, len(rows), 'unchanged' if old == text else 'written; run splat again'))
    return 0


if __name__ == '__main__':
    sys.exit(main())
