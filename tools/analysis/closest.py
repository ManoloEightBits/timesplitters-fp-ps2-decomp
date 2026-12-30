#!/usr/bin/env python3
"""The unmatched functions whose converted draft is closest to the game, by instructions once both are aligned: where to
start by hand, and where to see which mistake repeats.

    tools/py tools/analysis/closest.py [--size MIN MAX] [--skip ADDR ...] [--show N] [-w WORKERS]
    tools/py tools/analysis/closest.py --func ADDR ...
    tools/py tools/analysis/closest.py --opcodes N [--size MIN MAX]
    tools/py tools/analysis/closest.py --climb SECONDS [--size MIN MAX] [--save FILE.py]

Prints a summary, then the C of the first N functions with the instructions one side has and the other lacks. distance()
measures any body: it tells whether a rule brings a sample of drafts closer or farther before it is applied to all.
--opcodes counts, over all the drafts, which instruction ours has in the place of another of the game: a frequent pair is one
mistake of the converter repeated (`daddu` for `mtc1`: a float passed as an integer).
--climb applies the forms of loop_forms.py, exit_forms.py, reread_forms.py, copy_forms.py, type_forms.py, condition_forms.py, return_forms.py, frame_forms.py, argument_forms.py,
vector_forms.py, normalize_forms.py and step_forms.py one at a time to the drafts within 40 instructions and keeps what comes closer. --saved
WORDS starts from the best forms of draft_permute.py this close instead of from the drafts. --save writes those that
match as the FORMS file of draft_lab.py try, which adds them to src/."""
import argparse
import collections
import difflib
import hashlib
import itertools
import json
import multiprocessing
import re
import struct
import time
import traceback
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

import argument_forms
import condition_forms  # noqa: E402
import copy_forms  # noqa: E402
import type_forms  # noqa: E402
import draft_lab
import exit_forms
import frame_forms
import loop_forms
import normalize_forms
import reread_forms
import return_forms
import step_forms
import switch_forms
import synth_struct_batch as ssb
import vector_forms
import tsfp_paths  # noqa: E402
import verify

CANDS = []  # inherited by the worker processes

KEPT = tsfp_paths.WORK / 'closer'  # the closest form of each draft that --climb brought closer


def start():
    verify.enter_sandbox()
    draft_lab.W.update(game=verify.GameImage(ssb.SLUS), addresses=ssb.load_addresses())


def key_of(cand):
    """What a kept form was made from: when the draft or its declarations change, the form is no longer used."""
    body, decls = ssb.plain_roots(cand[3], cand[4])  # the forms kept before that rule stay good
    return hashlib.sha1('\n'.join([cand[2], body, *decls]).encode()).hexdigest()


def with_kept(cand):
    """The draft, or the closest form an earlier search kept of it, and the score of that form."""
    path = KEPT / f'{cand[0]:08X}.json'
    kept = json.loads(path.read_text()) if path.exists() else {}
    if kept.get('from') != key_of(cand):
        return cand
    body = kept['body'].replace(copy_forms.TYPE.format(cand[0]), '').lstrip('\n')
    return (*cand[:3], *ssb.reciprocal_roots(cand[0], cand[1], body, kept['decls']), *cand[5:])


def types_apart(cand):
    """The same candidate with the types a kept form has in front of its function moved to the struct definitions,
    for the tools that expect the text to start with the signature."""
    head, brace, rest = cand[3].partition('\n{')
    while not brace or re.search(r'^(?:typedef|struct|\})|;', head.strip().split('\n')[-1]):
        more, brace, rest = rest.partition('\n{')
        if not brace:
            return cand
        head += '\n{' + more
    lines = head.rstrip().split('\n')
    types = '\n'.join(lines[:-1]).strip('\n')
    return (*cand[:2], '\n'.join(x for x in (cand[2], types) if x), f'{lines[-1]}\n{{{rest}', *cand[4:]) if types else cand


def keep(cand, best, body, decls):
    KEPT.mkdir(parents=True, exist_ok=True)
    (KEPT / f'{cand[0]:08X}.json').write_text(json.dumps({'from': key_of(cand), 'best': best, 'body': body, 'decls': decls}, indent=1))


def from_saved(words, only=None):
    """The drafts that draft_permute.py left within so many words, with the best form it saved in place of the converted one."""
    out = []
    for cand in draft_lab.load(0, 100000, only):
        path = tsfp_paths.WORK / 'draft_permute' / f'{cand[0]:08X}.json'
        saved = json.loads(path.read_text()) if path.exists() else {}
        if 0 < saved.get('best', [0, 0])[1] <= words:
            cand = types_apart(with_kept(cand))
            out.append((*cand[:3], f"{cand[3].split('{', 1)[0].rstrip()}\n{{\n{saved['body']}\n}}", *cand[4:]))
    return out


def shape(word):
    return (17, word >> 16 & 31) if word >> 21 == 0x228 else draft_lab.shape(word)


def distance(cand, body, decls):
    """(instructions that differ after aligning, differences, probe's result): 0 if it matches, 9999 if it does not
    compile, and half an instruction for the ones where only registers or order change."""
    ok, _, res = draft_lab.probe(cand, body, decls)
    if ok or not res:
        return 0 if ok else 9999, [], res
    size = cand[1] // 4
    theirs = list(struct.unpack(f'<{size}I', draft_lab.W['game'].read(cand[0], size * 4)))
    ours = list(res['ours'])
    for words in (ours, theirs):
        while words and not words[-1]:
            words.pop()
    count, out = 0, []
    match = difflib.SequenceMatcher(None, [shape(w) for w in ours], [shape(w) for w in theirs], autojunk=False)
    for tag, i1, i2, j1, j2 in match.get_opcodes():
        if tag != 'equal':
            count += max(i2 - i1, j2 - j1)
            left, right = (' ; '.join(map(draft_lab.text_of, words[:8])) for words in (ours[i1:i2], theirs[j1:j2]))
            out.append(f'  +{4 * j1:X} OURS {left} | GAME {right}')
    return count + 0.5, out, res


def show(cand):
    addr, size, _, body, decls, *_ = cand
    count, lines, res = distance(cand, body, decls)
    print(f'=== {addr:08X} {size} B', [d for d in decls if not d.startswith('#include')])
    print(body)
    print('matches' if not count else f'{count} instructions, {len(res["diffs"]) if res else "?"} words')
    if res and count and not lines:
        lines = [f'  +{4 * i:X} {draft_lab.text_of(res["ours"][i])} > {draft_lab.text_of(res["theirs"][i])}' for i in res['diffs']]
    print('\n'.join(lines[:14]))


def rank(k):
    return distance(CANDS[k], CANDS[k][3], CANDS[k][4])[0], k


def swapped(k):
    """(instructions that differ, {(ours, game)}) of one draft, or None if it matches or does not compile."""
    cand = CANDS[k]
    ok, _, res = draft_lab.probe(cand, cand[3], cand[4])
    if ok or not res:
        return None
    size = cand[1] // 4
    sides = (res['ours'], struct.unpack(f'<{size}I', draft_lab.W['game'].read(cand[0], size * 4)))
    ours, theirs = ([draft_lab.text_of(w).split()[0] for w in words] for words in sides)
    pairs, count = set(), 0
    for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, ours, theirs, autojunk=False).get_opcodes():
        if tag != 'equal':
            count += max(i2 - i1, j2 - j1)
        if tag == 'replace' and i2 - i1 == j2 - j1:
            pairs |= set(zip(ours[i1:i2], theirs[j1:j2]))
    return count, pairs


def opcodes(most, workers):
    where = collections.defaultdict(list)
    with ProcessPoolExecutor(workers, multiprocessing.get_context('fork')) as pool:
        for k, res in enumerate(pool.map(swapped, range(len(CANDS)), chunksize=8)):
            for pair in res[1] if res else ():
                where[pair].append((res[0], CANDS[k][0]))
    for (ours, game), found in sorted(where.items(), key=lambda q: -len(q[1]))[:most]:
        print(f'{len(found):5} {ours} where the game has {game}: ' + ' '.join(f'{a:08X}/{n}' for n, a in sorted(found)[:5]))


def vectors_of(cand):
    """The constant vectors a function loads, for copy_forms.py."""
    read = draft_lab.W['game'].read
    return copy_forms.constants_of(struct.unpack(f'<{cand[1] // 4}I', read(cand[0], cand[1])), read)


def settled(cand, end=float('inf')):
    """The draft with the loads and stores of another type corrected: (types it needs, body, declarations)."""
    def measure(types, body, decls):
        count, lines, res = distance((*cand[:2], types, *cand[3:]), body, decls)
        return (count, len(res['diffs']) if count and res else 0), lines
    return type_forms.settle(*cand[2:5], measure, lambda: time.time() > end)


def climb(job):
    """(index, first score, last score, body, declarations, out of time) for a draft, starting from it and from the same one
    with its vectors put together."""
    k, end = job
    cand = CANDS[k]
    cand = (*cand[:2], f'{cand[2]}\n\n{copy_forms.TYPE.format(cand[0])}', *cand[3:])
    own, body, decls = settled(cand, end)
    cand = (*cand[:2], f'{cand[2]}\n\n{own}', body, decls, *cand[5:])
    out = climb_from(cand, cand[3], end)
    for kind, body in vector_forms.vectors(cand[3], f'{cand[0]:X}'):
        if not out[1][0]:
            break
        typed = climb_from((*cand[:2], f'{cand[2]}\n\n{kind}', *cand[3:]), body, end)
        if typed[1] < out[1]:
            out = out[0], typed[1], kind + typed[2], *typed[3:]
    return k, *out[:2], own + copy_forms.typed(out[2], cand[0]), *out[3:]


def climb_or_say(job):
    """climb(), but a rule that fails on one function says so and does not stop the others."""
    try:
        return climb(job)
    except Exception as error:  # noqa: BLE001
        where = traceback.extract_tb(error.__traceback__)[-1]
        print(f'{CANDS[job[0]][0]:08X} {type(error).__name__} in {Path(where.filename).name}:{where.lineno}', flush=True)
        return job[0], (9999, 0), (9999, 0), '', [], False


def climb_from(cand, body, end):
    """Keeps each form that comes closer. A score is (instructions that differ, words that differ): forms that only change
    registers count too."""
    decls = cand[4]
    externs = ssb.block_externs(cand[0])
    vectors = vectors_of(cand)

    def score(form, declared):
        n, _, res = distance(cand, form, declared)
        if n and res:
            results[form] = res
        return n, len(res['diffs']) if n and res else 0
    results = {}
    first = best = score(body, decls)
    while 0 < best[0] < 40:
        closer = None
        forms = [((form, decls) for form in itertools.chain(copy_forms.forms(body, cand[0], vectors), exit_forms.forms(body),
                                                               itertools.islice(loop_forms.loop_forms(body), 12),
                                                               return_forms.forms(body), frame_forms.forms(body),
                                                               reread_forms.forms(body), reread_forms.integer_sums(body))),
                 argument_forms.missing(body, decls), argument_forms.forwarded(body, decls), argument_forms.fewer(body, decls),
                 argument_forms.handed_on(body, decls)]
        if 'rsqrtf(' in body:
            forms.insert(0, [(form, decls) for form in normalize_forms.forms(body)])
        if body in results:
            forms.insert(0, [(ssb.buffer_size(body, results[body]), decls)])
        if best[0] < 4:
            forms.append(argument_forms.mixed(body, decls, externs))
        forms.append(condition_forms.literals(body, decls, draft_lab.W['game'].read))
        forms.append((form, decls) for form in condition_forms.commas(body))
        forms.append((form, decls) for form in switch_forms.tails(body))
        forms.append((form, decls) for form in step_forms.forms(body))
        forms.append((body, declared) for declared in step_forms.nulls(body, decls))
        forms.append((form, decls) for form in step_forms.neighbours(body, decls))
        forms.append((form, decls) for form in step_forms.global_pointers(body, decls))
        if best[0] < 6:
            forms.append((form, decls) for form in step_forms.pointers_in(body))
        if best[0] < 9:
            forms.append(argument_forms.returned(body, decls, externs))
        if best[0] < 1:
            forms.append((form, decls) for form in itertools.chain(step_forms.stores(body), reread_forms.moved(body), reread_forms.reordered(body)))
        for form, declared in itertools.chain(*forms):
            if time.time() > end:
                return first, best, body, decls, True
            now = score(form, declared)
            if now < best:
                best, closer = now, (form, declared)
            if not now[0]:
                break
        if closer is None:
            break
        body, decls = closer
    return first, best, body, decls, False


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--size', type=int, nargs=2, default=(250, 520), metavar=('MIN', 'MAX'))
    ap.add_argument('--func', type=lambda x: int(x, 16), nargs='+', default=[], help='show these and rank nothing; with --climb, only these')
    ap.add_argument('--skip', type=lambda x: int(x, 16), nargs='+', default=[], help='already looked at')
    ap.add_argument('--saved', type=int, metavar='WORDS', help='the best forms of draft_permute.py this close, not the drafts')
    ap.add_argument('--show', type=int, default=9)
    ap.add_argument('--opcodes', type=int, metavar='N', help='the N most frequent pairs of instructions')
    ap.add_argument('--climb', type=int, metavar='SECONDS', help='try the forms of reread_forms.py for this long')
    ap.add_argument('--save', metavar='FILE.py', help='with --climb: write the ones that match for draft_lab.py try')
    ap.add_argument('--fresh', action='store_true', help='with --climb: start from the drafts, not from the forms earlier searches kept')
    ap.add_argument('-w', '--workers', type=int, default=8)
    args = ap.parse_args()
    start()
    CANDS.extend(from_saved(args.saved) if args.saved else draft_lab.load(*((0, 100000) if args.func else args.size)))
    if args.func and args.climb:
        CANDS[:] = [cand for cand in CANDS if cand[0] in args.func]
    elif args.func:
        for cand in CANDS:
            if cand[0] in args.func:
                show(cand)
        return
    if args.opcodes:
        opcodes(args.opcodes, args.workers)
        return
    if args.climb:
        originals = list(CANDS)
        if not args.fresh:
            CANDS[:] = [with_kept(cand) for cand in CANDS]
        end = time.time() + args.climb
        with ProcessPoolExecutor(args.workers, multiprocessing.get_context('fork')) as pool:
            done = list(pool.map(climb_or_say, [(k, end) for k in range(len(CANDS))], chunksize=6))
        for k, first, best, body, decls, _ in done:
            if 0 < best[0] < 9999 and best < first:
                keep(originals[k], best, body, decls)
        near = sorted((best, f'{CANDS[k][0]:08X}') for k, first, best, *_ in done if 0 < best[0] < 3 and best < first)
        solved = [(CANDS[k], body, decls) for k, _, best, body, decls, _ in done if not best[0]]
        print(f'{sum(best < first for _, first, best, *_ in done)} closer, {sum(late for *_, late in done)} out of time, '
              f'{len(solved)} match ({sum(cand[1] for cand, *_ in solved)} B); near: '
              + ' '.join(f'{addr}:{n}/{words}' for (n, words), addr in near))
        if args.save:
            with open(args.save, 'w') as f:
                f.write('FORMS = {}\n')
                for cand, body, decls in solved:
                    f.write(f'FORMS[0x{cand[0]:08X}] = lambda _: [({body.rstrip()!r}, {decls!r})]\n')
        for cand, body, _ in solved:
            print(f'=== {cand[0]:08X} {cand[1]} B' + ('' if args.save else f'\n{body}'))
        return
    with ProcessPoolExecutor(args.workers, multiprocessing.get_context('fork')) as pool:
        ranked = sorted(pool.map(rank, range(len(CANDS)), chunksize=8))
    print(f'{len(CANDS)} open; {sum(1 < n < 5 for n, _ in ranked)} within 4 instructions; '
          f'{sum(0 < n < 1 for n, _ in ranked)} only in registers or order')
    for k in [k for n, k in ranked if 1 < n < 9000 and CANDS[k][0] not in args.skip][:args.show]:
        show(CANDS[k])


if __name__ == '__main__':
    main()
