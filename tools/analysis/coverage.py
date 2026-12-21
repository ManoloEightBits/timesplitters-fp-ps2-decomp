#!/usr/bin/env python3
"""What is left to match: unmatched code by region, function size and area of the binary.

Usage:
  coverage.py [--region game|libraries|all] [--top N] [--block KB]
  coverage.py --map FILE [--block KB]

For each region of .text (docs/BINARY.md, "Code regions") it prints matched and unmatched functions and bytes,
how many unmatched functions sit in a linkonce vtable, how the unmatched bytes split by function size, the
largest unmatched functions, and the address blocks with the most unmatched bytes (labelled with any vtable
classes whose _ZTV lives in the block).

With --map it writes a Markdown table instead: one row per block of the code regions with the share matched,
the vtable classes in it, the repository files with matched functions in it, and the keywords its code uses
(short identifier-like strings) as hints of what the code does. docs/MAP.md is generated this way.
"""
import argparse
import bisect
import collections
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))

import inspect_tu as itu  # noqa: E402
import linkonce  # noqa: E402
import progress  # noqa: E402
import tsfp_paths  # noqa: E402
import verify  # noqa: E402

REGIONS = {
    'game': progress.GAME,
    'libraries': progress.LIBRARIES,
}
BUCKETS = [(16, '<= 16 B'), (64, '17-64 B'), (256, '65-256 B'), (1024, '257 B-1 KB'),
           (4096, '1-4 KB'), (1 << 30, '> 4 KB')]
KEYWORD = re.compile(r'[a-z][a-z0-9_]*(/[a-z0-9_]+)?$')


def vtable_info(game, code):
    """Return (virtual_funcs_set, sorted [(addr, class_name)], {vtable_addr: mangled_name})."""
    vtable_addrs = {a: n for n, (a, _) in game.linkonce('d').items() if n.startswith('_ZTV')}
    demangled = linkonce.demangle(vtable_addrs.values()) if vtable_addrs else {}
    virtual = set()
    classes = []
    for base, mangled in sorted(vtable_addrs.items()):
        size = game.linkonce('d')[mangled][1]
        for k in range(2, (size // 4) if size else 512):
            w = game.word(base + 4 * k)
            if w is None or not code.piece(w):
                break
            virtual.add(w)
        dname = demangled.get(mangled, mangled)
        if dname.startswith('vtable for '):
            dname = dname[len('vtable for '):]
        classes.append((base, dname))
    return virtual, classes, vtable_addrs


def source_files():
    """Map each defined function symbol to the repository source filename that defines it."""
    out = {}
    skip = {'NON_MATCHING', 'scratch', 'work', '_other'}
    for obj in sorted(verify.BUILD.rglob('*.o')):
        rel = obj.relative_to(verify.BUILD)
        if rel.parts[0] in skip:
            continue
        src = rel.with_suffix('.c')
        if not (verify.ROOT / 'src' / src).is_file():
            src = src.with_suffix('.cpp')
        for name, _, _, kind, shndx in verify.Elf32(obj).symbols():
            if kind == verify.STT_FUNC and shndx != 0:
                out.setdefault(name, src.name)
    if not out:
        raise SystemExit('coverage: no objects under build/; run tools/verify.py or rebuild/rebuild.py first')
    return out


def func_sizes(starts, code):
    """{addr: byte size} for every function start in `starts`."""
    sizes = {}
    for i, a in enumerate(starts):
        piece = code.piece(a)
        if piece is None:
            continue
        piece_end = piece[1]
        nxt = starts[i + 1] if i + 1 < len(starts) else piece_end
        sizes[a] = min(nxt, piece_end) - a
    return sizes


def write_map(path, block, game, code, starts, sizes, matched, vtable_addrs, addr_to_sym):
    files = source_files()
    rows = []
    for key in REGIONS:
        name, ranges = REGIONS[key]
        lo0, hi0 = ranges[0][0], ranges[-1][1]
        rows.append('\n## %s (`0x%08X..0x%08X`)\n' % (name, lo0, hi0 - 1))
        rows.append('| Block | Matched | Unmatched | Our files | Keywords in its code |')
        rows.append('| :--- | ---: | ---: | :--- | :--- |')
        for rlo, rhi in ranges:
            for blo in range(rlo, rhi, block):
                bhi = min(blo + block, rhi)
                funcs = [a for a in starts if blo <= a < bhi and a in sizes]
                total = sum(sizes[a] for a in funcs)
                done = sum(sizes[a] for a in funcs if a in matched)
                ours = sorted({files[addr_to_sym[a]] for a in funcs if a in matched and addr_to_sym.get(a) in files})
                words = collections.Counter()
                for a in funcs:
                    info = itu.analyze_function(a, a + sizes[a], code, game, addr_to_sym, vtable_addrs)
                    for _, s in info['strings']:
                        if 3 <= len(s) <= 24 and KEYWORD.match(s):
                            words[s] += 1
                pct = 100.0 * done / total if total else 0
                bar = '█' * int(round(pct / 10)) + '░' * (10 - int(round(pct / 10)))
                rows.append('| `0x%08X` | `%s` %.0f%% | %s B | %s | %s |' % (
                    blo, bar, pct, '{:,}'.format(total - done),
                    ', '.join('`%s`' % f for f in ours) or '-',
                    ', '.join('`%s`' % w for w, _ in words.most_common(6)) or '-'))
    header = ('# Binary map\n\nGenerated by `tools/analysis/coverage.py --map docs/MAP.md`: one row per %d KB block of '
              'the code regions. *Matched* is the share of the block\'s bytes in matched functions; *Our files* are '
              'the repository files with matched functions there; *Keywords* are short identifier-like strings the '
              'block\'s code refers to (script keys, event names, source paths). Regenerate it after a batch of '
              'matches.\n' % (block // 1024))
    path.write_text(header + '\n'.join(rows) + '\n')


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--region', choices=list(REGIONS) + ['all'], default='all')
    ap.add_argument('--top', type=int, default=10, help='rows in the largest-functions and block lists')
    ap.add_argument('--block', type=int, default=16, help='block size in KB for the area list')
    ap.add_argument('--map', type=Path, help='write the per-block Markdown map to this file')
    args = ap.parse_args()

    game = verify.GameImage(tsfp_paths.SLUS)
    code = itu.Code(game.elf.data)
    virtual, classes, vtable_addrs = vtable_info(game, code)
    vt_addrs = [a for a, _ in classes]
    addr_to_sym = {a: s for s, a in verify.addresses_for(game).items()}
    matched = tsfp_paths.matched_addresses(addr_to_sym)
    starts = itu.parse_func_boundaries(code, addr_to_sym.keys())
    sizes = func_sizes(starts, code)

    def hint_for(lo, hi):
        inside = [c for a, c in classes if lo <= a < hi]
        if inside:
            return ', '.join(inside[:3]) + (' +%d' % (len(inside) - 3) if len(inside) > 3 else '')
        i = bisect.bisect_right(vt_addrs, lo)
        return ('after ' + classes[i - 1][1]) if i else '-'

    if args.map:
        write_map(args.map, args.block * 1024, game, code, starts, sizes, matched, vtable_addrs, addr_to_sym)
        print('wrote %s' % args.map)
        return 0

    keys = list(REGIONS) if args.region == 'all' else [args.region]
    for key in keys:
        name, ranges = REGIONS[key]
        funcs = [a for a in starts if a in sizes and progress.inside(a, ranges)]
        done = [a for a in funcs if a in matched]
        left = [a for a in funcs if a not in matched]
        total_b = sum(sizes[a] for a in funcs)
        done_b = sum(sizes[a] for a in done)
        lo0, hi0 = ranges[0][0], ranges[-1][1]
        print('=== %s 0x%08X..0x%08X: %d/%d functions, %s/%s bytes matched (%.2f%%) ==='
              % (name, lo0, hi0 - 1, len(done), len(funcs), '{:,}'.format(done_b), '{:,}'.format(total_b),
                 100.0 * done_b / total_b if total_b else 0))
        vleft = [a for a in left if a in virtual]
        print('  unmatched functions in a linkonce vtable: %d (%s bytes)'
              % (len(vleft), '{:,}'.format(sum(sizes[a] for a in vleft))))
        print('  unmatched by function size:')
        left_b = sum(sizes[a] for a in left)
        prev = 0
        for limit, label in BUCKETS:
            group = [a for a in left if prev < sizes[a] <= limit]
            gb = sum(sizes[a] for a in group)
            print('    %-11s %5d functions  %9s bytes  %5.1f%% of what is left'
                  % (label, len(group), '{:,}'.format(gb), 100.0 * gb / left_b if left_b else 0))
            prev = limit
        print('  largest unmatched functions:')
        for a in sorted(left, key=lambda a: -sizes[a])[:args.top]:
            sym = addr_to_sym.get(a, '')
            print('    0x%08X %7s B  %s' % (a, '{:,}'.format(sizes[a]), sym or hint_for(a, a + sizes[a])))
        block = args.block * 1024
        per_block = {}
        for a in left:
            blo = (a // block) * block
            per_block[blo] = per_block.get(blo, 0) + sizes[a]
        print('  %d KB blocks with the most unmatched bytes:' % args.block)
        for blo, nb in sorted(per_block.items(), key=lambda kv: -kv[1])[:args.top]:
            print('    0x%08X..0x%08X %8s B  %s' % (blo, blo + block - 1, '{:,}'.format(nb),
                                                    hint_for(blo, blo + block)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
