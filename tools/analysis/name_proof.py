#!/usr/bin/env python3
"""What supports a name of the *TimeSplitters 2* demo for a function of ours, side by side: the calls in order, the callers, the
neighbours in the file and the constants.

    tools/py tools/analysis/name_proof.py NAME=ADDRESS ...

`*` marks a callee that already has its name here, and `=ADDRESS` where. Two of these must agree before a name goes in
(docs/STANDARDS.md): the same named calls in the same order, the same callers, or the place between named neighbours.
For a library function only the callers are compared. ts2_calls.py finds the candidates and ranks their code; apply_names.py writes the names. Reads both executables at run time.
"""
import re
import sys
from collections import Counter, defaultdict
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import ts2_calls  # noqa: E402
import ts2_match  # noqa: E402
import ts2_symbols  # noqa: E402
import tsfp_paths  # noqa: E402
import verify  # noqa: E402


def callers(functions):
    out = defaultdict(set)
    for addr, function in functions.items():
        for callee in function[1]:
            out[callee].add(addr)
    return out


def constants(memory, addr, size):
    out = Counter()
    for token in ts2_calls.tokens(memory, addr, size):
        for value in re.findall(r'-?0x[0-9A-Fa-f]+|-?\d+\.\d+', str(token)):
            if '.' in value or abs(int(value, 16)) > 0x20:
                out[value] += 1
    return out


def main():
    if len(sys.argv) < 2 or any('=' not in arg for arg in sys.argv[1:]):
        sys.exit(__doc__)
    ours, theirs, names = ts2_match.load()
    symbols, back, where, files = verify.load_symbols(), {}, defaultdict(list), defaultdict(list)
    for name, addr in symbols.items():
        if back.get(addr, 'func_').startswith('func_'):
            back[addr] = name
    for addr, (name, file) in sorted(names.items()):
        where[name].append(addr)
        files[file].append(addr)
    pairs = {where[name][0]: addr for name, addr in symbols.items() if len(where[name]) == 1 and addr in ours}
    sizes, own_sizes = ts2_calls.sizes(theirs), ts2_calls.sizes(ours)
    memory = ts2_match.Memory(ts2_symbols.load_ts2_demo(getattr(tsfp_paths, 'TS2_DEMO', None))[0])
    own_memory = ts2_match.Memory(verify.Elf32(tsfp_paths.SLUS))
    called, own_called = callers(theirs), callers(ours)

    def named(addr):
        return back.get(addr, f'{addr:X}').replace('func_', '')

    def other(addr):
        return (names[addr][0] if addr in names else f'{addr:X}') + (f'={pairs[addr]:X}' if addr in pairs else '')

    for arg in sys.argv[1:]:
        name, addr = arg.split('=')
        addr = int(addr, 16)
        if not where[name] or addr not in ours and addr not in own_called:
            print(f'== {arg}: ' + ('no such function in TS2' if not where[name] else 'no function of ours starts there'))
            continue
        at = where[name][0]
        if addr not in ours:  # a library's: ts2_match reads the game's functions only
            both = {pairs.get(c) for c in called[at]} & own_called[addr]
            print(f'== {name} {addr:08X} {names[at][1]}: TS2 {sizes[at]} B, library')
            print(f'  callers in both ({len(both)}):', ' '.join(map(named, sorted(both)))[:400])
            print('  others   TS2:', ' '.join(other(c) for c in sorted(called[at]) if pairs.get(c) not in both)[:300])
            print('           ours:', ' '.join(map(named, sorted(own_called[addr] - both)))[:300])
            continue
        order, own_order = files[names[at][1]], sorted(ours)
        i, j = order.index(at), own_order.index(addr)
        shared, extra = constants(memory, at, sizes[at]), constants(own_memory, addr, own_sizes[addr])
        print(f'== {name} {addr:08X} {names[at][1]}: TS2 {sizes[at]} B, ours {own_sizes[addr]} B')
        print('  calls    TS2:', ' '.join(names[c][0] + '*' * (c in pairs) if c in names else f'{c:X}' for c in theirs[at][1])[:330])
        print('           ours:', ' '.join(map(named, ours[addr][1]))[:330])
        print('  callers  TS2:', ' '.join(map(other, sorted(called[at])))[:260])
        print('           ours:', ' '.join(map(named, sorted(own_called[addr])))[:260])
        print('  near     TS2:', ' '.join(other(x) + '<<' * (x == at) for x in order[max(0, i - 3):i + 4]))
        print('           ours:', ' '.join(named(x) + '<<' * (x == addr) for x in own_order[max(0, j - 3):j + 4]))
        print('  constants in both:', dict((shared & extra).most_common(14)))


if __name__ == '__main__':
    main()
