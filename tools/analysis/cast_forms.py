#!/usr/bin/env python3
"""One change of type at a time in the best forms draft_permute.py saved, on all the drafts close to the game.

  cast_forms.py FILE.py [--saved WORDS] [--seconds S] [-w N]

The random search leaves casts that only imitate the size of the game's code: `(u8) x` for a copy, `*(f32 *)&p->f = 0.0f` for a
byte. forms() takes each cast away or gives it another width, does the same with the type of each local and with the result of
the function, and removes the `__typeof__` temporaries. What comes nearer is kept and tried again. The forms that match go to
FILE.py for `draft_lab.py try FILE.py --apply`; the nearer ones are printed only. Reads the game at run time and stores none of it.
"""
import argparse
import multiprocessing
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import closest  # noqa: E402

NARROW = r's8|u8|s16|u16'
TYPES = ('s32', 'u8', 's8', 's16', 'u16', 'u32')


def forms(body):
    """The bodies one change away from `body`, without repeats."""
    out = []

    def put(start, end, text):
        out.append(body[:start] + text + body[end:])

    for m in re.finditer(rf'\((?:{NARROW}|s32|u32)\) ?(?=[\w(*&!~-])', body):  # a cast of a value
        put(*m.span(), '')
        out.extend(body[:m.start()] + f'({t}) ' + body[m.end():] for t in TYPES if f'({t})' != m[0].strip())
    for m in re.finditer(r'\*\((void \*|f32|s32|u32|s16|s8|u8|u16) ?\*\)(&?)', body):  # the width of an access
        for t in ('s32', 's16', 's8', 'u8', 'u16', 'f32'):
            if t != m[1].strip():
                tail = re.sub(r'^([^;=]*= )\(void \*\)', r'\1', body[m.end():], count=1)
                tail = re.sub(r'^([^;=]*= )0\.0f;', r'\g<1>0;', tail) if t != 'f32' else tail
                out.append(f'{body[:m.start()]}*({t} *){m[2]}{tail}')
    for m in re.finditer(r'(?m)^(\s+)(s8|u8|s16|u16|s32|u32|void \*)( ?\w+(?: = [^;]*)?;)', body):  # a local
        for t in TYPES:
            if t != m[2]:
                put(*m.span(), f'{m[1]}{t} {m[3].strip()}')
    m = re.match(rf'(\s*)({NARROW}|s32|u32)( \w+\()', body)  # the result
    if m:
        out.extend(f'{m[1]}{t}{m[3]}{body[m.end():]}' for t in TYPES if t != m[2])
    head = body.split('{', 1)[0]
    for m in re.finditer(rf'\b({NARROW}|s32|u32) (arg\d)\b', head):  # a parameter
        for t in TYPES:
            if t != m[1]:
                put(*m.span(), f'{t} {m[2]}')
    for m in re.finditer(r'(?m)^\s*__typeof__\(.*\) (\*?)(tmp\d+) = (.*);\n', body):  # a temporary of the search
        rest = body[:m.start()] + body[m.end():]
        out.append(re.sub(rf'\b{m[2]}\b', lambda _, v=m[3]: f'({v})', rest))
    return list(dict.fromkeys(f for f in out if f != body))


def score(cand, body):
    try:
        count, _, res = closest.distance(cand, body, cand[4])
    except Exception:  # a form that is not C for the probe
        return 9999, 9999
    return count, len(res['diffs']) if res and count < 9999 else 0


def climb(job):
    cand, until = job
    body, best, first = cand[3], score(cand, cand[3]), None
    first = best
    while best[0] and time.time() < until:
        found = None
        for form in forms(body):
            if time.time() > until:
                break
            now = score(cand, form)
            if now < best:
                best, found = now, form
                if not now[0]:
                    break
        if not found:
            break
        body = found
    return cand[0], first, best, body, cand[4]


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('file')
    ap.add_argument('--saved', type=int, default=6, metavar='WORDS')
    ap.add_argument('--seconds', type=int, default=20, help='for each draft')
    ap.add_argument('-w', '--workers', type=int, default=10)
    args = ap.parse_args()
    closest.start()
    cands, matched, nearer, out = closest.from_saved(args.saved), 0, 0, 'FORMS = {}\n'
    with ProcessPoolExecutor(args.workers, multiprocessing.get_context('fork')) as pool:
        # the limit of each draft counts from when its turn comes, so it is set in the worker
        for address, first, best, body, decls in pool.map(timed, [(c, args.seconds) for c in cands]):
            if not best[0]:
                matched += 1
                out += f'FORMS[0x{address:08X}] = lambda _: [({body!r}, {decls!r})]\n'
                Path(args.file).write_text(out)
            elif best < first:
                nearer += 1
                print(f'{address:08X} {first[0]:g}/{first[1]} -> {best[0]:g}/{best[1]}')
    print(f'{len(cands)} drafts: {matched} match, {nearer} nearer')


def timed(job):
    return climb((job[0], time.time() + job[1]))


if __name__ == '__main__':
    main()
