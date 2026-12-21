#!/usr/bin/env python3
"""Print the layout of the game's executable by file offset, with runs of similar sections merged.

Usage:
  elf_layout.py [--all] [--slus SLUS_211.48]

One line per run of sections that follow each other in the file: file offsets, VRAM, size, flags and names. The
~1,200 `.gnu.linkonce.*` and `.DVP.*` sections are merged into one line per kind. Gaps between runs (alignment
padding) and the program headers are shown too. `--all` also lists sections with no bytes in the file (NOBITS).
Used to write and check the splat YAML (config/splat/); prints only the binary's structure, no contents.
Standard library only.
"""
import argparse
import re
import struct
import sys

from tsfp_paths import SLUS  # noqa: F401  (also makes verify importable)

import verify  # noqa: E402

SHT_NOBITS = 8
FLAGS = ((1, 'W'), (2, 'A'), (4, 'X'))


def group_name(name):
    """The run a section belongs to: `.gnu.linkonce.t.*` and the like, `.DVP.*`, else the section itself."""
    m = re.match(r'(\.gnu\.linkonce\.[a-z]+)\.', name)
    if m:
        return m.group(1) + '.*'
    if name.startswith('.DVP.'):
        return '.DVP.*'
    return name


def flags(value):
    return ''.join(c for bit, c in FLAGS if value & bit) or '-'


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--all', action='store_true', help='also list NOBITS sections')
    ap.add_argument('--slus', default=str(SLUS))
    args = ap.parse_args()
    elf = verify.Elf32(args.slus)
    data = elf.data

    phoff, = struct.unpack_from('<I', data, 0x1C)
    phentsize, phnum = struct.unpack_from('<HH', data, 0x2A)
    shoff, = struct.unpack_from('<I', data, 0x20)
    shentsize, shnum = struct.unpack_from('<HH', data, 0x2E)
    print('file 0x%X bytes; ELF header 0x0..0x34; %d program headers at 0x%X; %d section headers at 0x%X..0x%X'
          % (len(data), phnum, phoff, shnum, shoff, shoff + shnum * shentsize))
    for i in range(phnum):
        p_type, off, vaddr, _, filesz, memsz, p_flags, align = struct.unpack_from('<8I', data, phoff + i * phentsize)
        print('  phdr %d: type 0x%X off 0x%X vaddr 0x%08X filesz 0x%X memsz 0x%X flags %d align 0x%X'
              % (i, p_type, off, vaddr, filesz, memsz, p_flags, align))

    runs = []
    for s in elf.sections[1:]:
        if s['type'] == SHT_NOBITS:
            if args.all:
                print('  NOBITS %-24s vram 0x%08X..0x%08X size 0x%X' % (s['name'], s['addr'], s['addr'] + s['size'],
                                                                         s['size']))
            continue
        name = group_name(s['name'])
        end = s['offset'] + s['size']
        if runs and runs[-1]['name'] == name and s['offset'] >= runs[-1]['end'] - 0 and \
                s['offset'] - runs[-1]['end'] < 0x40:
            run = runs[-1]
            run['end'] = max(run['end'], end)
            run['count'] += 1
            run['vend'] = max(run['vend'], s['addr'] + s['size']) if s['addr'] else run['vend']
        else:
            runs.append({'name': name, 'start': s['offset'], 'end': end, 'vram': s['addr'],
                         'vend': s['addr'] + s['size'], 'count': 1, 'flags': s['flags'], 'type': s['type']})
    runs.sort(key=lambda r: (r['start'], r['end']))
    print('%-10s %-10s %-23s %9s %-3s %s' % ('off', 'end', 'vram', 'size', 'flg', 'sections'))
    cursor = 0
    for r in runs:
        if r['start'] > cursor and r['end'] > r['start']:
            print('%-10s %-10s %-23s %9s %-3s %s' % ('0x%X' % cursor, '0x%X' % r['start'], '', '0x%X' % (r['start'] - cursor),
                                                     '', '(gap)'))
        vram = '0x%08X..0x%08X' % (r['vram'], r['vend']) if r['vram'] else '-'
        label = r['name'] + (' (%d)' % r['count'] if r['count'] > 1 else '')
        if r['type'] not in (verify.SHT_PROGBITS,):
            label += ' [type 0x%X]' % r['type']
        print('%-10s %-10s %-23s %9s %-3s %s' % ('0x%X' % r['start'], '0x%X' % r['end'], vram, '0x%X' % (r['end'] - r['start']),
                                                 flags(r['flags']), label))
        cursor = max(cursor, r['end'])
    if cursor < len(data):
        print('%-10s %-10s %-23s %9s %-3s %s' % ('0x%X' % cursor, '0x%X' % len(data), '', '0x%X' % (len(data) - cursor),
                                                 '', '(after the last section)'))
    return 0


if __name__ == '__main__':
    sys.exit(main())
