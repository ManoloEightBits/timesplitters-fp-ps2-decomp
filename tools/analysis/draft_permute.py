#!/usr/bin/env python3
"""Random search over rewrites of the converted drafts that are close to the game.

  draft_permute.py run [--min-score 0.95 | --near WORDS] [--within WORDS] [--again] [--sample N] [--only ADDR ...] [--max-size N] [--per-func S ...] [--tired TRIES] [--on-mains] [--seconds S] [-w N] [--seed N]
  draft_permute.py seed [--max-size N]    the first form of every draft never searched, so that --within sees it
  draft_permute.py report                 what the runs so far found
  draft_permute.py apply [ADDR ...]       clean the matches and add them to their blocks
  draft_permute.py order [--near 6] [--per-func S] [ADDR ...]   every change of order from the best forms, step by step
  draft_permute.py polish [--near 8] [--apply] [ADDR ...]   the converter's rules from the best forms found (seconds, not minutes)

`run` takes the drafts that synth_struct_batch.py converts (with the score of the sweep), takes the closest form that closest.py
kept of each one (unless --fresh), starts from the forms of its loops, jumps and returns, and rewrites them at random (mutations.py), keeping what comes closer to the game. About 40 candidates
go in one compilation. A run goes on from the best form of the runs before. Several numbers after --per-func are rounds: a short one
over every draft, then longer ones over what the last round improved (most matches come in the first 5,000 tries). --sample takes N of them at random, to know what a longer run would give. Nothing in src/ changes: the
best body of each function goes to <work>/draft_permute/<ADDR>.json. `apply` undoes every change that a match does not need,
and adds the function only if its whole block still matches. **Read each function it adds**: name the `tmpN` left.
Paths from tsfp_paths.py; the game is read at run time.
"""
import argparse
import collections
import difflib
import itertools
import json
import multiprocessing
import os
import random
import re
import struct
import sys
import time
from concurrent.futures import ProcessPoolExecutor, as_completed
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import branch_forms  # noqa: E402
import closest  # noqa: E402
import copy_forms  # noqa: E402
import draft_lab  # noqa: E402
import goto_forms  # noqa: E402
import index_loops  # noqa: E402
import loop_forms  # noqa: E402
import reread_forms  # noqa: E402
import table_forms  # noqa: E402
import m2c_sweep  # noqa: E402
import mutations  # noqa: E402
import order_forms  # noqa: E402
import synth_struct_batch as ssb  # noqa: E402
import tsfp_paths  # noqa: E402
import verify  # noqa: E402

OUT = tsfp_paths.WORK / 'draft_permute'
W = draft_lab.W


def kept_start(cand):
    """The closest form closest.py kept of a draft, ready for Bench: only the function in its text."""
    cand = closest.types_apart(closest.with_kept(cand))
    copy = copy_forms.TYPE.format(cand[0]).rstrip()
    if f'UnkObj{cand[0]:X}_copy' in cand[3] and copy not in cand[2]:
        cand = (*cand[:2], f'{cand[2]}\n{copy}', *cand[3:])
    return cand


def opcode(w):
    return w >> 26 if w >> 26 else 64 + (w & 63)


def score_words(ours, theirs, diffs):
    """0 for a match; otherwise the cheaper of the word-by-word and the aligned comparison."""
    if not diffs:
        return 0
    straight = 2 * len(diffs)
    if straight <= 6:
        return straight
    cost = 2
    for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, [opcode(w) for w in ours], [opcode(w) for w in theirs],
                                                       autojunk=False).get_opcodes():
        if tag == 'equal':
            cost += sum(x != y for x, y in zip(ours[i1:i2], theirs[j1:j2]))
        else:
            cost += 3 * max(i2 - i1, j2 - j1)
    return min(straight, cost)


class Bench:
    """Builds and scores bodies of one draft, with the declarations of its block."""

    def __init__(self, cand):
        self.addr, self.size, self.sdef, text, decls = cand[:5]
        ctx = ssb.block_externs(self.addr)
        self.decls = ssb.used_results(text, decls, ctx)
        names = set(re.findall(rf'\b({ssb.SYM_NAME})\b', ctx)) | ssb.header_names(ctx)
        kept = [d for d in self.decls if not set(re.findall(rf'\b({ssb.SYM_NAME})\b', d)) & names]
        self.head = '\n'.join(['#include "common/types.h"', ssb.with_results(ctx, self.decls), self.sdef, *kept, ''])
        text = ssb.tidy(ssb.joined_addresses(text.rstrip()))
        at = text.index('\n{')
        self.signature, self.text = text[:at].strip(), text
        self.name = re.search(r'(\w+)\(', self.signature)[1]
        self.addresses = dict(W['addresses'])
        self.stem = verify.BUILD / f'_perm_{os.getpid()}'
        self.length = len(W['game'].read(self.addr, self.size).rstrip(b'\0')) + 3 >> 2

    @staticmethod
    def body_of(text):
        return text[text.index('\n{') + 2:text.rindex('}')].strip('\n')

    def whole(self, body):
        return f'{self.signature}\n{{\n{body}\n}}'

    def seeds(self):
        """The draft and the converter's own forms of its loops, jumps and returns."""
        t = self.text
        forms = [t, *itertools.islice(ssb.explicit_returns(t), 3)]
        forms += itertools.islice(loop_forms.loop_forms(t), 40) if 'goto loop_' in t else []
        forms += [f(t) for f in (branch_forms.pointed_values, branch_forms.folded, branch_forms.one_result, ssb.while_loops,
                                 branch_forms.joined_conditions, ssb.shared_addresses, ssb.flag_updates, ssb.typed_loads,
                                 ssb.byte_arithmetic)]
        forms += itertools.islice(ssb.copied_jumps(t), 12)
        forms += table_forms.forms(t)
        forms += [*itertools.islice(reread_forms.direct_fields(t), 8), *itertools.islice(reread_forms.other_way(t), 12)]
        forms += itertools.islice(ssb.float_stores(t), 6)
        forms += [ssb.inline_constants(t), ssb.direct_globals(t), ssb.early_values(t), *branch_forms.repeated_defaults(t), *branch_forms.default_else(t)]
        forms += itertools.islice(index_loops.forms(t), 8) if '\ndo\n' in re.sub(r'(?m)^ +', '', t) else []
        good = [f for f in forms if f and '\n{' in f and f[:f.index('\n{')].strip() == self.signature]
        bodies = [self.body_of(f) for f in good]
        for name in sorted(set(re.findall(r'\bdata_[0-9A-F]{8}\b', bodies[0])))[:12] if bodies else ():
            bodies.append('\n'.join(mutations.through_pointer(bodies[0].split('\n'), name)))
        return list(dict.fromkeys(bodies))

    def batch(self, bodies):
        """[score or None] for each body, in one compilation and leaving out the ones with errors."""
        alive, res = dict(enumerate(bodies)), [None] * len(bodies)
        src, obj = self.stem.with_suffix('.c'), self.stem.with_suffix('.o')
        try:
            for _ in range(8):
                if not alive:
                    break
                text, spans = self.head, {}
                line = text.count('\n') + 1
                for k, body in alive.items():
                    part = re.sub(rf'\b{self.name}\(', f'pv{k}_(', self.signature, count=1) + '\n{\n' + body + '\n}\n'
                    spans[k] = (line, line + part.count('\n'))
                    line += part.count('\n')
                    text += part
                src.write_text(text)
                try:
                    verify.compile_source(src.relative_to(ssb.REPO), obj.relative_to(ssb.REPO), compiler=verify.pick_compiler(addr=self.addr),
                                          cflags=verify.cflags_for_addr(self.addr), cwd=ssb.REPO)
                except verify.VerifyError as e:
                    bad = {int(m) for m in re.findall(r':(\d+): (?!warning)', str(e))}
                    drop = [k for k, (a, b) in spans.items() if any(a <= x < b for x in bad)]
                    if not drop and len(alive) == 1:
                        break
                    for k in drop or list(alive)[len(alive) // 2:]:
                        del alive[k]
                    continue
                for fn, _, words, notes in verify.object_functions(obj):
                    m = re.match(r'pv(\d+)_$', fn)
                    if m:
                        res[int(m[1])] = self.score(words, notes)
                break
        finally:
            for p in (src, obj, self.stem.with_suffix('.s')):
                p.unlink(missing_ok=True)
        return res

    def score(self, words, notes):
        ours = list(words)
        for i, (kind, sym, _) in notes.items():
            if sym and sym not in self.addresses and (m := re.match(r'(?:func|data)_([0-9A-F]{8})$', sym)):
                self.addresses[sym] = int(m[1], 16)
        diffs, _, theirs = verify.compare_function(W['game'], self.addr, words, notes, self.addresses)
        for i, (kind, sym, _) in notes.items():  # the aligned comparison does not look at relocated bits
            mask = verify.RELOC_MASK.get(kind, verify.RELOC_MASK_DEFAULT)
            ours[i] &= ~mask
            theirs[i] &= ~mask
        # Only the words of our form were compared: what it lacks or has to spare, without the padding, counts too.
        size = len(ours)
        while size and not words[size - 1] and size - 1 not in notes:
            size -= 1
        apart = abs(size - self.length)
        return score_words(ours, theirs, diffs) + 3 * apart, len(diffs) + apart


def search(k, per_func, stop_at, seed, near=0, known=None, again=False, size=40):
    import result_types  # it uses this module
    cand = W['cands'][k]
    if time.time() > stop_at:
        return None
    try:
        bench = Bench(cand)
        rng = random.Random(f'{seed}/{bench.addr}')
        code = W['game'].read(bench.addr, bench.size & ~3)
        narrow = mutations.narrow_types(struct.unpack(f'<{len(code) // 4}I', code))
        mutations.allowed_types[:] = [t for t in mutations.INT_TYPES if t[1:] == '32' or t in narrow]
        seeds = bench.seeds()
        pool = sorted((s + (b,) for b, s in zip(seeds, bench.batch(seeds)) if s), key=lambda p: p[0])
        if not pool:
            return dict(addr=bench.addr, error='does not compile')
        if near and pool[0][1] > near:
            return None
        holds = known and bench.batch([known['body']])[0] == tuple(known['best'])
        if holds and not again and pool[0][2] == known['old']:
            return None  # searched before, and its score still holds
        first = pool[0]
        if holds:  # go on from the best form of the runs before, not from the draft again
            others = [b for _, b in result_types.forms(known['body'], bench.head)]
            pool = sorted([*pool, (*known['best'], known['body']), *(sc + (b,) for b, sc in zip(others, bench.batch(others)) if sc)],
                          key=lambda p: p[0])
        best, seen, tries, errors = pool[0], set(seeds), 0, 0
        # Each other structure of the best form has its own pool for the first half of the time; then the nearest two stay.
        shapes = [b for b in dict.fromkeys([mutations.without_casts(best[2], first[2]), *mutations.structures(best[2], rng)]) if b not in seen]
        seen.update(shapes)
        # The function without its jumps, from the draft and from the best form: the nearest three are starts of their own too.
        jumps = [b for t in dict.fromkeys([bench.text, bench.whole(best[2])]) for f in itertools.islice(goto_forms.forms(t), goto_forms.MOST_FORMS)
                 if (b := bench.body_of(f)) not in seen]
        ranked = sorted((sc + (b,) for b, sc in zip(jumps, bench.batch(jumps) if jumps else []) if sc), key=lambda p: p[0])
        shapes += [b for _, _, b in ranked[:3]]
        seen.update(jumps)
        pools = [pool] + [[sc + (b,)] for b, sc in zip(shapes, bench.batch(shapes) if shapes else []) if sc]
        for p in pools[1:]:
            best = min(best, p[0], key=lambda x: x[0])
        start = pool[0][:2]
        began, turn = time.time(), 0
        end = min(stop_at, began + per_func)
        while best[0] and time.time() < end:
            if len(pools) > 2 and time.time() > (began + end) / 2:
                pools = sorted(pools, key=lambda p: p[0][0])[:2]
            turn += 1
            at = turn % len(pools)
            pool = pools[at]
            cands, spins = [], 0
            while len(cands) < size and spins < 20 * size:
                spins += 1
                try:
                    new = mutations.mutate(rng.choice(pool)[2], rng)
                except (IndexError, ValueError):
                    continue
                if new not in seen and len(new) < 3 * len(first[2]) + 400:
                    seen.add(new)
                    cands.append(new)
            if not cands:
                break
            for new, s in zip(cands, bench.batch(cands)):
                tries += 1
                if s is None:
                    errors += 1
                    continue
                if s[0] < best[0] or s[0] == best[0] and len(new) < len(best[2]):
                    best = s + (new,)
                if s[0] <= pool[0][0] + 1 or rng.random() < 0.02 and s[0] <= pool[0][0] + 6:
                    pool.append(s + (new,))
            pool.sort(key=lambda p: (p[0], len(p[2])))
            # The best ones, and some others at random so that the search does not stay on one line.
            pools[at] = pool[:12] + rng.sample(pool[12:], min(12, len(pool) - 12)) if len(pool) > 12 else pool
        return dict(addr=bench.addr, size=bench.size, first=first[:2], best=best[:2], old=first[2], body=best[2], tries=tries, errors=errors,
                    start=start, total=tries + (known.get('total', known['tries']) if holds else 0),
                    stale=not holds)
    except Exception as e:  # one bad draft must not end the run
        return dict(addr=cand[0], error=f'{type(e).__name__}: {str(e)[:100]}')


def clean(k, body, old):
    """The simplest body found that still matches. Greedy, the least noisy candidate first."""
    bench, seen = Bench(W['cands'][k]), set()
    while True:
        level = mutations.noise(body, old)
        cands = sorted((c for c in mutations.simpler(body, old) if c not in seen and mutations.noise(c, old) < level),
                       key=lambda c: mutations.noise(c, old))
        for i in range(0, len(cands), 40):
            part = cands[i:i + 40]
            seen.update(part)
            good = next((c for c, s in zip(part, bench.batch(part)) if s and s[0] == 0), None)
            if good is not None:
                body = good
                break
        else:
            return k, bench.whole(body), bench.decls


def saved():
    return {int(p.stem, 16): json.loads(p.read_text()) for p in sorted(OUT.glob('*.json'))}


def pool_of(n):
    return ProcessPoolExecutor(n, multiprocessing.get_context('fork'))


def on_mains():
    """False only when the machine says that it runs on its battery."""
    states = [p.read_text().strip() for p in Path('/sys/class/power_supply').glob('A*/online')]
    return not states or '1' in states


def next_round(results, tired):
    """The functions worth more time: what the last round improved, the largest part of the way first; then the others not yet tired."""
    left = [r for r in results if r['best'][0]]
    moved = sorted((r for r in left if r['best'][0] < r['start'][0]), key=lambda r: r['best'][0] / r['start'][0])
    return [r['addr'] for r in moved + sorted((r for r in left if r['best'][0] >= r['start'][0] and r['total'] < tired),
                                              key=lambda r: r['best'][0])]


def within(addresses, before, words):
    """The addresses whose best form so far is this close to the game, the nearest first."""
    return sorted((a for a in addresses if a in before and before[a]['best'][1] <= words), key=lambda a: before[a]['best'])


def cmd_seed(args):
    """Score the drafts without a saved result, without searching: `run --within` only takes the ones that have one."""
    before, stop_at = saved(), time.time() + args.seconds
    OUT.mkdir(parents=True, exist_ok=True)
    jobs = [k for k, c in enumerate(W['cands']) if c[0] not in before]
    got, bad = [], 0
    with pool_of(args.workers) as pool:
        for fut in as_completed([pool.submit(search, k, 0, stop_at, 'seed') for k in jobs]):
            r = fut.result()
            if not r or 'error' in r:
                bad += 1
                continue
            r.pop('stale')
            (OUT / f"{r['addr']:08X}.json").write_text(json.dumps(r, indent=1))
            got.append(r)
    print(f'{len(got)} of {len(jobs)} drafts have a first form now, {bad} do not; within ' + ', '.join(
        f"{w} words: {sum(r['best'][1] <= w for r in got)}" for w in (12, 24, 40, 60, 100)))
    print('match: ' + ' '.join(f"{r['addr']:08X}" for r in got if not r['best'][0]))


def cmd_run(args):
    rows = m2c_sweep.load_results()
    before = saved()
    spent = {a for a, r in before.items() if r.get('total', r['tries']) >= args.tired and r['best'][0] >= r.get('start', r['first'])[0]}
    where = {c[0]: k for k, c in enumerate(W['cands'])}
    chosen = [a for a in where if (a in args.only if args.only else
                                   a not in spent and (args.near or float(rows[a]['score'] or 0) >= args.min_score))]
    total = len(chosen)
    if args.sample and args.sample < total:
        chosen = sorted(random.Random(args.seed).sample(chosen, args.sample))
    if args.within:
        chosen = within(chosen, before, args.within)
    else:
        chosen.sort(key=lambda a: a in before)  # the ones never searched first
    OUT.mkdir(parents=True, exist_ok=True)
    stop_at, done, bad = time.time() + args.seconds, {}, []
    print(f'{len(chosen)} of {total} drafts, {len(spent)} left out as tired, {args.workers} workers, rounds of {args.per_func} s', flush=True)
    with pool_of(args.workers) as pool:
        for number, per_func in enumerate(args.per_func):
            if number:
                chosen = next_round([done[a] for a in chosen if a in done], args.tired)
            if not chosen or time.time() >= stop_at:
                break
            print(f'round {number + 1}: {len(chosen)} drafts, up to {per_func:g} s each', flush=True)
            before = saved()
            for fut in as_completed([pool.submit(search, where[a], per_func, stop_at, f'{args.seed}/{number}', args.near, before.get(a),
                                                 args.again or bool(number)) for a in chosen]):
                r = fut.result()
                if not r:
                    continue
                if 'error' in r:
                    bad.append(r)
                    continue
                a, old = r['addr'], before.get(r['addr'])
                if r.pop('stale') or not old or r['best'][0] <= old['best'][0]:
                    (OUT / f'{a:08X}.json').write_text(json.dumps(r, indent=1))
                word = 'MATCH' if not r['best'][0] else 'better' if r['best'][0] < r['start'][0] else 'same'
                print(f"{word:6} {a:08X} {r['start'][1]:3} -> {r['best'][1]:3} of {r['size'] // 4:3} words ({r['tries']} tries, "
                      f"{r['errors']} did not build)", flush=True)
                if a in done:
                    r['tries'] += done[a]['tries']
                    r['first'] = done[a]['first']
                done[a] = r
    ok = [r for r in done.values() if not r['best'][0]]
    print(f"{len(done)} searched, {sum(r['tries'] for r in done.values())} tries, {len(ok)} match ({sum(r['size'] for r in ok)} bytes), "
          f"{sum(0 < r['best'][0] < r['first'][0] for r in done.values())} better, {len(bad)} not searched")
    for e, g in itertools.groupby(sorted(bad, key=lambda r: r['error']), key=lambda r: r['error']):
        print('  ', e, ' '.join(f"{r['addr']:08X}" for r in list(g)[:8]))


def cmd_report(args):
    rows = sorted(saved().values(), key=lambda r: (r['best'][0], r['best'][1]))
    left = {c[0] for c in W['cands']}
    for r in rows:
        if r['best'][0] < r['first'][0] or not r['best'][0]:
            print(f"{'MATCH' if not r['best'][0] else 'better':6} {r['addr']:08X} {r['first'][1]:3} -> {r['best'][1]:3} of {r['size'] // 4:3}"
                  + ('' if r['addr'] in left else ' (already in src)'))


def polish(k, whole):
    """The converter's own rules (search_from) from the best form found: they were written after many of these searches."""
    ssb.SEARCH.update(game=W['game'], addresses=W['addresses'], cands=W['cands'], max_near=60)
    try:
        got = ssb.search_from(k, whole)
    except (ValueError, IndexError, KeyError, TypeError, verify.VerifyError):
        return None
    if not got:
        return None
    kind, body, decls = got
    bench = Bench(W['cands'][k])
    if body[:body.index('\n{')].strip() == bench.signature:  # without what the random search left behind
        _, tidy, _ = clean(k, bench.body_of(body), saved()[bench.addr]['old'])
        if draft_lab.probe(W['cands'][k], tidy, decls)[0]:
            body = tidy
    return k, kind, body, decls


def climb(k, body, seconds, width=5):
    """The best body found by single steps in the order of its parts (order_forms.py): all the neighbours of the best few,
    again and again while there is something new, and for as long as the time lasts."""
    bench, end = Bench(W['cands'][k]), time.time() + seconds
    start = bench.batch([body])[0]
    if not start:
        return None
    pool, seen, kinds = [(start, body, ())], {body}, ()
    best = pool[0]
    while best[0][0] and time.time() < end:
        steps = []
        for _score, b, path in pool:
            for kind, new in order_forms.neighbours(b):
                if new not in seen:
                    seen.add(new)
                    steps.append((new, path + (kind,)))
        found = []
        for i in range(0, len(steps), 40):
            if time.time() > end:
                break
            part = steps[i:i + 40]
            found += [(s, b, path) for (b, path), s in zip(part, bench.batch([b for b, _ in part])) if s]
            if found and min(f[0] for f in found)[0] == 0:
                break
        if not found:
            break
        found.sort(key=lambda f: (f[0], len(f[2]), len(f[1])))
        if found[0][0] < best[0]:
            best = found[0]
        elif len(found[0][2]) > len(best[2]) + 2:  # three steps without coming closer
            break
        pool = found[:width]
    return dict(addr=bench.addr, first=start, best=best[0], body=best[1], kinds=best[2])


def cmd_order(args):
    index, before = {c[0]: k for k, c in enumerate(W['cands'])}, saved()
    jobs = [(index[a], r['body'], args.per_func) for a, r in before.items()
            if a in index and 0 < r.get('best', [0, 0])[1] <= args.near and (not args.addr or a in args.addr)]
    with pool_of(args.workers) as pool:
        rows = [r for r in (f.result() for f in as_completed([pool.submit(climb, *j) for j in jobs])) if r]
    ok = [r for r in rows if not r['best'][0]]
    kinds = collections.Counter(kind for r in ok for kind in set(r['kinds']))
    print(f"{len(jobs)} forms, {len(ok)} match ({sum(before[r['addr']]['size'] for r in ok)} bytes), "
          f"{sum(0 < r['best'][0] < r['first'][0] for r in rows)} closer; steps used:", ', '.join(f'{n} {k}' for k, n in kinds.most_common()))
    for r in rows:
        if r['best'][0] < r['first'][0]:
            new = {**before[r['addr']], 'best': r['best'], 'body': r['body']}
            (OUT / f"{r['addr']:08X}.json").write_text(json.dumps(new, indent=1))
    print('`apply` adds the matches')


def cmd_polish(args):
    index = {c[0]: k for k, c in enumerate(W['cands'])}
    jobs = [(index[a], Bench(W['cands'][index[a]]).whole(r['body'])) for a, r in saved().items()
            if a in index and 0 < r.get('best', [0, 0])[1] <= args.near and (not args.addr or a in args.addr)]
    with pool_of(args.workers) as pool:
        found = sorted(r for r in (f.result() for f in as_completed([pool.submit(polish, *j) for j in jobs])) if r)
    kinds = collections.Counter(kind for _k, kind, _b, _d in found)
    print(f"{len(jobs)} forms, {len(found)} match ({sum(W['cands'][k][1] for k, *_ in found)} bytes):",
          ', '.join(f'{n} {kind}' for kind, n in kinds.most_common()))
    if args.apply:
        add([(k, body, decls) for k, _kind, body, decls in found])


def cmd_apply(args):
    index = {c[0]: k for k, c in enumerate(W['cands'])}
    rows = [r for a, r in saved().items() if not r['best'][0] and a in index and (not args.addr or a in args.addr)]
    with pool_of(args.workers) as pool:
        add(sorted(f.result() for f in as_completed([pool.submit(clean, index[r['addr']], r['body'], r['old']) for r in rows])))


def add(found):
    """Adds the matching functions, (candidate, body, declarations), to their blocks when the whole block still matches."""
    added = 0
    for k, body, decls in found:
        addr, size, sdef, _body, _decls, datasyms = W['cands'][k]
        ok, sym, _ = draft_lab.probe(W['cands'][k], body, decls)
        if not ok:
            print(f'{addr:08X} does not match by itself')
            continue
        block = verify.block_start(addr)
        text = ssb.append_functions(ssb.with_results(ssb.block_text(block), decls), [(addr, sym, f'{sdef}\n\n{body}', decls)])
        text = ssb.fit_in_block(text, addr, sym, W['game'], W['addresses'])
        if not text:  # a result with_results() gave to a function may be one nobody takes
            text = ssb.append_functions(ssb.block_text(block), [(addr, sym, f'{sdef}\n\n{body}', decls)])
            text = ssb.fit_in_block(text, addr, sym, W['game'], W['addresses'])
        if not text:
            print(f'{addr:08X} matches, but not with the rest of its block')
            continue
        new = {sym: addr, **datasyms}
        for m in re.finditer(r'\b((?:func|data)_([0-9A-F]{8}))\b', '\n'.join(decls + [body])):
            if m[1] not in W['addresses']:
                new[m[1]] = int(m[2], 16)
        verify.add_symbols(new)
        W['addresses'].update(new)
        (ssb.BLOCKS / f'Block_{block:08X}.c').write_text(ssb.real_names(text).rstrip('\n') + '\n')
        added += 1
        print(f"{addr:08X} added ({size} bytes)" + (', read it: ' + ', '.join(w for w in ('__typeof__', 'tmp', 'while (0)') if w in body)
                                                    if re.search(r'__typeof__|\btmp\d|while \(0\)', body) else ''))
    print(f'{added} of {len(found)} added')


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest='cmd', required=True)
    hexa = lambda x: int(x, 16)  # noqa: E731
    p = sub.add_parser('run')
    p.add_argument('--min-score', type=float, default=0.95)
    p.add_argument('--near', type=int, default=0, metavar='WORDS',
                   help='instead of the score: every draft whose converted form is at most this many words apart')
    p.add_argument('--within', type=int, default=0, metavar='WORDS', help='only those whose saved form is this close, the nearest first')
    p.add_argument('--again', action='store_true', help='also the drafts searched before from the same form')
    p.add_argument('--sample', type=int, default=0)
    p.add_argument('--only', nargs='+', type=hexa)
    p.add_argument('--max-size', type=int, default=2000)
    p.add_argument('--per-func', type=float, nargs='+', default=[40], metavar='S',
                   help='seconds for each function; several numbers are rounds, each over what the one before improved')
    p.add_argument('--tired', type=int, default=20000, metavar='TRIES',
                   help='leave out the drafts with this many tries whose last run improved nothing')
    p.add_argument('--on-mains', action='store_true', help='start only once the computer is plugged in')
    p.add_argument('--seconds', type=float, default=600)
    p.add_argument('--seed', type=int, default=1)
    d = sub.add_parser('seed')
    d.add_argument('--max-size', type=int, default=8000)
    d.add_argument('--seconds', type=float, default=90)
    q = sub.add_parser('report')
    a = sub.add_parser('apply')
    a.add_argument('addr', nargs='*', type=hexa)
    o = sub.add_parser('polish')
    o.add_argument('addr', nargs='*', type=hexa)
    o.add_argument('--near', type=int, default=8, metavar='WORDS')
    o.add_argument('--apply', action='store_true')
    s = sub.add_parser('order')
    s.add_argument('addr', nargs='*', type=hexa)
    s.add_argument('--near', type=int, default=6, metavar='WORDS')
    s.add_argument('--per-func', type=float, default=15)
    for x in (p, d, q, a, o, s):
        x.add_argument('--region', choices=('game', 'libraries', 'all'), default='game')
        x.add_argument('--fresh', action='store_true', help='from the converted drafts, not from the forms closest.py kept')
        x.add_argument('-w', '--workers', type=int, default=max(1, min(12, (os.cpu_count() or 4) - 4)))
    args = ap.parse_args()
    if getattr(args, 'on_mains', False) and not on_mains():
        print('on battery: waiting for the charger', flush=True)
        while not on_mains():
            time.sleep(20)
    verify.enter_sandbox()
    cands = draft_lab.load(0, getattr(args, 'max_size', 1 << 20), region=args.region)
    if not args.fresh:
        cands = [kept_start(c) for c in cands]
    W.update(game=verify.GameImage(ssb.SLUS), addresses=ssb.load_addresses(), cands=cands)
    {'run': cmd_run, 'seed': cmd_seed, 'report': cmd_report, 'apply': cmd_apply, 'polish': cmd_polish, 'order': cmd_order}[args.cmd](args)


if __name__ == '__main__':
    main()
