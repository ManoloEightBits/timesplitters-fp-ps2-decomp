#!/usr/bin/env python3
"""Library functions that are the same code in the *TimeSplitters 2* demo, which keeps its symbols, and in our game.

  ts2_library.py [--all] [--min-words 8]     the pairs without a name of ours yet (--all: also the named ones, as a check)

Both games link Sony's libraries, the C library and the compiler's runtime, and many objects are the same build. Every word of the
TS2 function must be the same in ours, but for the addresses (jump targets, both halves of an address, offsets from $gp). A pair
counts when it is the only one on both sides, or the only one whose calls lead to pairs already found. `calls A/B`: A of its B
calls to other pairs agree. A name is printed only if it is public: Sony's `sce...`, the C library, the compiler's ABI and the kernel;
internal names (helpers of Sony's files, a leading underscore) are counted and left out (docs/STANDARDS.md). Nothing is stored.
apply_names.py gives them; the functions the compiler knows (strlen, strcmp...) go only in config/symbols.txt, with --symbols-only.
"""
import argparse
import re
import struct
import sys
from collections import defaultdict
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import inspect_tu  # noqa: E402
import name_evidence  # noqa: E402
import tsfp_paths  # noqa: E402
import ts2_match  # noqa: E402
import ts2_symbols  # noqa: E402
import verify  # noqa: E402

KERNEL = {n for n in name_evidence.SYSCALLS.values() if n[0] != '_'} | {
    'DisableIntc', 'EnableIntc', 'DisableDmac', 'EnableDmac', 'iWakeupThread', 'iRotateThreadReadyQueue', 'iSuspendThread'}
C_LIBRARY = set('read write sbrk memchr memcmp memcpy memmove memset strcat strchr strcmp strcpy strlen strncat strncmp strncpy strrchr '
                'strstr sprintf vsprintf printf sscanf strtol atoi atof qsort bsearch rand srand malloc free calloc realloc'.split())
ABI = re.compile(r'__[a-z]+(?:[sdt][ifc]){1,2}[0-9]?$')
INTERNAL = {'sceGszbufaddr', 'sceTtyHandler', 'sceTtyRead', 'sceTtyInit'}  # with the prefix, but in no public document we know


def is_public(name):
    return name not in INTERNAL and (re.match(r'i?sce[A-Z]', name) is not None or name in KERNEL or name in C_LIBRARY or ABI.match(name) is not None)


def masks(words):
    """The bits of each word that are not part of an address."""
    out, high = [], set()
    for w in words:
        op, rs, rt = w >> 26, w >> 21 & 31, w >> 16 & 31
        if op in (2, 3):
            out.append(0xFC000000)
        elif op == 15:
            high.add(rt)
            out.append(0xFFFF0000)
        elif (op in (9, 13, 25) or op >= 32 or op in (26, 27, 30, 31)) and (rs in high or rs == 28):
            out.append(0xFFFF0000)
        else:
            out.append(0xFFFFFFFF)
    return out


def targets(words):
    """[(index, address)] of the calls and tail calls."""
    return [(i, (w & 0x3FFFFFF) << 2) for i, w in enumerate(words) if w >> 26 in (2, 3)]


def candidates(theirs, ours):
    """{TS2 address: [our addresses with the same code]}; both are {address: words}, ours with what follows each start."""
    shape = defaultdict(list)
    for a, words in ours.items():
        shape[tuple(w >> 26 for w in words[:4])].append(a)
    out = {}
    for t, words in theirs.items():
        mask = masks(words)
        out[t] = [a for a in shape[tuple(w >> 26 for w in words[:4])]
                  if len(ours[a]) >= len(words) and all((x ^ y) & m == 0 for x, y, m in zip(words, ours[a], mask))]
    return out


def settle(cands, theirs, ours):
    """{TS2 address: our address}: the pairs unique on both sides, then the ones that calls decide."""
    pairs = {}
    while True:
        users = defaultdict(set)
        for t, found in cands.items():
            for a in found:
                users[a].add(t)
        new = {t: f[0] for t, f in cands.items() if t not in pairs and len(f) == 1 and len(users[f[0]]) == 1}
        back = defaultdict(set)
        for t, a in {**pairs, **new}.items():
            for (_, x), (_, y) in zip(targets(theirs[t]), targets(ours[a][:len(theirs[t])])):
                back[x].add(y)
        for t, f in cands.items():
            if t not in pairs and t not in new and len(f) > 1:
                hit = [a for a in f if a in back[t]]
                if len(hit) == 1 and len(back[t]) == 1:
                    new[t] = hit[0]
        if not new:
            return pairs
        pairs.update(new)
        taken = {a: t for t, a in pairs.items()}
        cands = {t: [a for a in f if taken.get(a, t) == t] for t, f in cands.items()}


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--all', action='store_true')
    ap.add_argument('--min-words', type=int, default=8)
    args = ap.parse_args()
    elf, *rest = ts2_symbols.load_ts2_demo(tsfp_paths.TS2_DEMO if hasattr(tsfp_paths, 'TS2_DEMO') else None)
    funcs = next(x for x in rest if isinstance(x, list) and x and 'size' in x[0])
    mem2, mem = ts2_match.Memory(elf), ts2_match.Memory(verify.Elf32(tsfp_paths.SLUS))
    info, theirs = {}, {}
    for f in funcs:
        raw = mem2.read(f['addr'], f['size'] // 4 * 4)
        if raw and len(raw) >= 12:
            info[f['addr']] = f
            theirs[f['addr']] = struct.unpack(f'<{len(raw) // 4}I', raw)
    longest, ours = max(map(len, theirs.values())), {}
    starts = sorted(a for a in inspect_tu.split_starts() if a >= ts2_match.GAME_END)
    for a in starts:
        for n in (longest, 256, 64, 16, 4):
            raw = mem.read(a, n * 4)
            if raw:
                ours[a] = struct.unpack(f'<{n}I', raw)
                break
    pairs = settle(candidates(theirs, ours), theirs, ours)
    names = defaultdict(list)
    for name, addr in verify.load_symbols().items():
        names[addr].append(name)
    shown = private = named = 0
    for t, a in sorted(pairs.items(), key=lambda p: p[1]):
        name, words = info[t]['name'], theirs[t]
        calls = [(pairs.get(x), y) for (_, x), (_, y) in zip(targets(words), targets(ours[a][:len(words)])) if x in pairs]
        good = sum(x == y for x, y in calls)
        real = [n for n in names[a] if not re.fullmatch(r'func_[0-9A-F]{8}', n)]
        if good < len(calls) or len(words) < args.min_words and not good:
            continue
        if real and not args.all:
            named += 1
            continue
        if not is_public(name):
            private += 1
            continue
        shown += 1
        print('%-28s = %08X %5d words  calls %d/%d  %s%s' % (
            name, a, len(words), good, len(calls), Path(info[t]['file'] or '?').name, '  ours: ' + ' '.join(real) if real else ''))
    print('%d pairs shown, %d with a name of ours, %d internal names left out' % (shown, named, private))


if __name__ == '__main__':
    main()
