#!/usr/bin/env python3
"""What supports a name of the *TimeSplitters 2* demo for a variable of ours: the functions that use it in both games.

    tools/py tools/analysis/var_proof.py NAME=ADDRESS ...

`both` lists the functions with a name in the two games that use it in both, with how each one does (`sw`, `lw`, `var` for its
address) in TS2 and here; `TS2 only` the ones that use it only there although we have them, `ours only` the reverse. Then the
variables before and after it on each side. Two functions in `both` with the same use and nothing serious against is enough for
apply_names.py, like the votes of `ts2_calls.py globals`, which gives the candidates. Reads both executables at run time.
"""
import sys
from collections import defaultdict
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import ts2_calls  # noqa: E402
import ts2_match  # noqa: E402
import ts2_symbols  # noqa: E402
import tsfp_paths  # noqa: E402
import verify  # noqa: E402

DATA = range(0x5E0000, 0x900000)


def users(memory, sizes, inside, gp=None):
    """{address of a variable: {function: the ways it uses it, in order}}."""
    out = defaultdict(lambda: defaultdict(list))
    for addr, size in sizes.items():
        for kind, target in ts2_calls.references(memory, addr, size, inside, gp):
            if target is not None:
                ways = out[target][addr]
                if kind.split()[0] not in ways:
                    ways.append(kind.split()[0])
    return out


def compare(theirs, ours, pairs):
    """(in both, only in TS2 of the paired, only here of the paired) for the users of one variable, by our address."""
    mine = {pairs[t]: ways for t, ways in theirs.items() if t in pairs}
    known = set(pairs.values())
    return (sorted(set(mine) & set(ours)), sorted(set(mine) - set(ours)), sorted((set(ours) & known) - set(mine)))


def main():
    if len(sys.argv) < 2 or any('=' not in arg for arg in sys.argv[1:]):
        sys.exit(__doc__)
    ours, theirs, names = ts2_match.load()
    demo = ts2_symbols.load_ts2_demo(getattr(tsfp_paths, 'TS2_DEMO', None))
    elf, objects = demo[0], demo[-1]
    symbols, back, where = verify.load_symbols(), {}, defaultdict(list)
    for name, addr in symbols.items():
        if back.get(addr, 'func_').startswith(('func_', 'data_')):
            back[addr] = name
    for addr, (name, _) in names.items():
        where[name].append(addr)
    pairs = {where[n][0]: a for n, a in symbols.items() if len(where[n]) == 1 and a in ours}
    spots = {o['addr']: o for o in objects}
    inside = lambda a: a in spots  # noqa: E731
    used = users(ts2_match.Memory(elf), ts2_calls.sizes(theirs), inside, ts2_calls.global_pointer(elf))
    own = users(ts2_match.Memory(verify.Elf32(tsfp_paths.SLUS)), ts2_calls.sizes(ours), lambda a: a in DATA)
    order, own_order = sorted(spots), sorted(own)
    for arg in sys.argv[1:]:
        name, addr = arg.split('=')
        addr = int(addr, 16)
        at = [a for a, o in spots.items() if o['name'] == name]
        if len(at) != 1:
            print(f'== {arg}: {len(at)} variables in TS2 have that name')
            continue
        at = at[0]
        both, lost, added = compare(used[at], own[addr], pairs)
        reverse = {a: t for t, a in pairs.items()}
        label = lambda a: back.get(a, f'{a:X}').replace('func_', '').replace('data_', '')  # noqa: E731
        print(f'== {name} {addr:08X} (TS2: {spots[at]["size"]} B, {len(used[at])} users; ours: {len(own[addr])} users)')
        print('  both     ', ', '.join(f'{label(a)} {"/".join(used[at][reverse[a]])}:{"/".join(own[addr][a])}' for a in both)[:500])
        print('  TS2 only ', ' '.join(map(label, lost))[:300])
        print('  ours only', ' '.join(map(label, added))[:300])
        print('  unnamed   TS2:', ' '.join(names[t][0] if t in names else f'{t:X}' for t in sorted(used[at]) if t not in pairs)[:260])
        print('            ours:', ' '.join(label(a) for a in sorted(own[addr]) if a not in reverse)[:260])
        i, j = order.index(at), own_order.index(addr) if addr in own_order else 0
        print('  near      TS2:', ' '.join(spots[a]['name'] + '<<' * (a == at) for a in order[max(0, i - 3):i + 4]))
        print('            ours:', ' '.join(label(a) + '<<' * (a == addr) for a in own_order[max(0, j - 3):j + 4]))


if __name__ == '__main__':
    main()
