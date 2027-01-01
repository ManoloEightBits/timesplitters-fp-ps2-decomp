#!/usr/bin/env python3
"""Search the same near drafts with the permuter of one copy of the repository, and save nothing: to compare two versions of it.

    tools/py tools/analysis/permute_compare.py REPO SECONDS SEED N [WORKERS]

Run it at the same time for two copies (this repository and <work>/permute_session/repo, with the same src/, config/, include/ and
build/matched.txt) with the same SEED: each searches the same N drafts, within 40 words, SECONDS each. Prints the matches, how many came
nearer and the sum of what each one gained. 72 drafts of 5 s with 6 workers take about a minute and a half.
"""
import os
import random
import sys


def main():
    if len(sys.argv) < 5:
        sys.exit(__doc__)
    repo, seconds, seed, n = os.path.abspath(sys.argv[1]), float(sys.argv[2]), sys.argv[3], int(sys.argv[4])
    os.chdir(repo)
    sys.path[:0] = [repo + '/tools/analysis', repo + '/tools']
    import draft_lab
    import draft_permute
    import synth_struct_batch as ssb
    import verify
    verify.enter_sandbox()
    cands = [draft_permute.kept_start(c) for c in draft_lab.load(0, 3000, region='game')]
    draft_permute.W.update(game=verify.GameImage(ssb.SLUS), addresses=ssb.load_addresses(), cands=cands)
    saved = draft_permute.saved()
    near = sorted((k for k, c in enumerate(cands) if c[0] in saved and 0 < saved[c[0]]['best'][1] <= 40), key=lambda k: cands[k][0])
    picked = random.Random(seed).sample(near, min(n, len(near)))
    match = better = tries = failed = 0
    gain = 0.0
    with draft_permute.pool_of(int(sys.argv[5]) if len(sys.argv) > 5 else 6) as pool:
        for r in pool.map(draft_permute.search, picked, *([x] * len(picked) for x in (seconds, 9e9, seed, 10000)), [saved[cands[k][0]] for k in picked], [True] * len(picked)):
            if not r or 'error' in r:
                failed += 1
                continue
            tries += r['tries']
            gain += 1 - r['best'][0] / max(1, r['start'][0])
            better += r['best'][0] < r['start'][0]
            if not r['best'][0]:
                match += 1
                print(f"MATCH {r['addr']:08X}")
    print(f'{os.path.basename(repo)}: {match} match, {better} better, gain {gain:.2f}, {tries} tries, {failed} not searched')


if __name__ == '__main__':
    main()
