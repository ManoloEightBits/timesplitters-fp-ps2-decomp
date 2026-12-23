#!/usr/bin/env python3
"""What the converter loses from m2c's drafts: stores to globals, calls and arguments the draft has and its converted form lacks.

    tools/py tools/analysis/draft_losses.py [--show N]

Run it after changing synth_struct_batch.py or a module it applies. A loss can be right (registers left over that m2c takes
for arguments, bodies replaced by an inline function or a cast), so read the first of each kind: what matters is a number
that grows, or a kind with no rule behind it. A lost store to a global is always a mistake. Prints addresses and counts only."""
import argparse
import collections
import re

import draft_lab
import synth_struct_batch as ssb


def parts(text):
    """(globals stored, {function: [number of arguments of each call]}) of a function body."""
    text = re.sub(r'/\*.*?\*/', '', text, flags=re.S)
    stores = set(re.findall(r'(?m)^\s+(?:D_|data_)([0-9A-F]{8}) = ', text))
    calls = collections.defaultdict(list)
    for m in re.finditer(r'\b(func_[0-9A-F]{8})\(', text):
        end = ssb._balanced_end(text, m.end() - 1)
        if end > 0:
            inside = text[m.end():end - 1].strip()
            calls[m[1]].append(len(ssb._arguments(inside)) if inside else 0)
    return stores, calls


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--show', type=int, default=6, help='addresses to print of each kind')
    args = ap.parse_args()
    found, drafts = collections.defaultdict(dict), 0
    for addr, size, _, body, *_ in draft_lab.load(0, 100000):
        path = ssb.DRAFTS / f'{addr:08X}.c'
        own = path.exists() and re.search(rf'(?m)^[^\n;]*func_{addr:08X}\([^;]*?\)\s*(\{{.*)', path.read_text(), re.S)
        if not own:
            continue
        drafts += 1
        (stores, calls), (_, new) = parts(own[1]), parts(body[body.index('\n{'):])
        if any(s not in body for s in stores):
            found['store to a global lost'][addr] = size
        for name, counts in calls.items():
            if name in ('func_005D01F8', 'func_005D01B8'):  # fptoui and fptodp: compiler_helpers() writes them as casts
                continue
            left = new.get(name, [])
            if len(left) < len(counts):
                found[f'call lost: {name}'][addr] = size
            elif len(left) == len(counts) and any(b < a for a, b in zip(counts, left)):
                found[f'arguments cut: {name}'][addr] = size
    print(f'{drafts} drafts')
    for kind, where in sorted(found.items(), key=lambda q: (not q[0].startswith('store'), -len(q[1]))):
        if len(where) > 2 or kind.startswith('store'):
            print(f'{len(where):5} {sum(where.values()):8} B  {kind}: ' + ' '.join(f'{a:08X}' for a in sorted(where)[:args.show]))


if __name__ == '__main__':
    main()
