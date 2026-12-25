#!/usr/bin/env python3
"""data_refs.py ADDRESS:SIZE ...: the data addresses each function loads, with the four floats found there.

m2c writes `""` where it loses the address of a constant table; this finds which table it was. SIZE is in bytes
(decimal). Only `lui` followed by `addiu`, a load or a store on the same register is followed, with no control flow."""
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import verify  # noqa: E402

DATA = range(0x5E0000, 0x900000)
FLOAT_MAX = struct.unpack('<f', b'\xff\xff\x7f\x7f')[0]


def shortest(value):
    """The float with the fewest digits that still gives the same 32 bits: what goes in the source."""
    if value != value or value in (float('inf'), float('-inf')):
        return value
    for digits in range(1, 18):
        near = float(f'{value:.{digits}g}')
        try:
            if struct.pack('<f', near) == struct.pack('<f', value):
                return near
        except OverflowError:  # rounded up past the largest float
            pass
    return value


def segments(elf):
    start, = struct.unpack_from('<I', elf, 28)
    count, = struct.unpack_from('<H', elf, 44)
    return [struct.unpack_from('<5I', elf, start + 32 * k) for k in range(count)]


def offset(parts, address):
    """Where an address is in the file; None in `.bss`."""
    return next((off + address - va for kind, off, va, _, size in parts if kind == 1 and va <= address < va + size), None)


def references(words):
    """(offset, 'address' or 'memory', address) of each reference to data in a list of instructions."""
    high, found = {}, []
    for i, word in enumerate(words):
        op, base, target, low = word >> 26, word >> 21 & 31, word >> 16 & 31, word & 0xFFFF
        if op == 15:
            high[target] = low << 16
        elif base in high and (op == 9 or op >= 32):
            address = high[base] + (low - 0x10000 if low & 0x8000 else low)
            if address in DATA:
                found.append((4 * i, 'address' if op == 9 else 'memory', address))
            if op == 9 and target == base:
                del high[base]
    return found


def main(argv):
    if not argv or any(':' not in a for a in argv):
        raise SystemExit(__doc__)
    elf = Path(verify.slus_path()).read_bytes()
    parts = segments(elf)
    for arg in argv:
        address, size = int(arg.split(':')[0], 16), int(arg.split(':')[1])
        print(f'== {address:08X}')
        for at, kind, data in references(struct.unpack_from(f'<{size // 4}I', elf, offset(parts, address))):
            where = offset(parts, data)
            print(f'  +{at:X} {kind} {data:08X}', [shortest(x) for x in struct.unpack_from('<4f', elf, where)] if where else 'bss')


if __name__ == '__main__':
    main(sys.argv[1:])
