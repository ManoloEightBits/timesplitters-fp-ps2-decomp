#!/usr/bin/env python3
"""Read converted drafts and try edits written by hand on them.

  draft_edits.py read ADDRESS ...    the C of each draft without casts, braces and temporaries, its prototypes and what differs
  draft_edits.py try FILE.py         compare the edited forms; the ones that match go to FILE_ok.py, for `draft_lab.py try --apply`
  draft_edits.py side FILE.py ADDRESS FORM START END    both sides of one form between two offsets (hex)

FILE.py defines EDITS = {address: [form, ...]}; a form is a list of (what, text):
  ('BODY', text)   the text after the function's opening brace
  ('DECL', text)   a prototype or an extern, in place of the draft's for the same name
  (old, new)       a replacement in the draft, signature included, for a function that returns something after all

Compared with `draft_lab.py try`, the file only holds what changes: signature, types and prototypes come from the draft.
Reads the game at run time and stores none of it.
"""

import multiprocessing
import re
import runpy
import sys
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import closest
import draft_lab


def compact(address, body):
    """The draft's C, shortened for reading only."""
    text = body.replace(f'UnkObj{address:08X}_'.replace('UnkObj00', 'UnkObj'), '').replace('(s32) ', '').replace('(f32) ', '')
    text = re.sub(r'\(\((\w+) \*\)\1\)', r'\1', text)
    text = re.sub(r'\(\(elem \*\)\(u8 \*\)\((.*?)\)\)->', r'E(\1)->', text)
    text = re.sub(r'(?m)^ *[{}]\n|^    [\w ]+ \**(temp|var)_\w+;\n|^\n', '', text)
    return text.replace('((void *)0)', 'NULL')


def edited(address, body, decls, form):
    """(body, declarations) of a draft after a form's edits."""
    decls = list(decls)
    for what, text in form:
        if what == 'BODY':
            start = body.index('{', body.index(f'func_{address:08X}('))
            body = f'{body[:start]}{{{text}'
        elif what == 'DECL':
            name = re.search(r'\w+(?=[(;\[])', text)[0]
            decls = [d for d in decls if not re.search(rf'\b{name}[(;\[]', d)] + [text]
        elif what not in body:
            raise SystemExit(f'{address:08X}: the draft does not have {what!r}')
        else:
            body = body.replace(what, text)
    return body, decls


def measure(job):
    cand, number, body, decls = job
    count, lines, res = closest.distance(cand, body, decls)
    words = len(res['diffs']) if res and count < 9999 else 0
    if res and count == 0.5:
        lines = [f'  +{4 * i:X} OURS {draft_lab.text_of(res["ours"][i])} | GAME {draft_lab.text_of(res["theirs"][i])}' for i in res['diffs'] if i < len(res['ours'])]
    return cand[0], number, count, words, body, decls, lines[:12]


def side(path, address, number, start, end):
    form = runpy.run_path(path)['EDITS'][address][number]
    cand = next(c for c in map(closest.with_kept, draft_lab.load(0, 100000)) if c[0] == address)
    res = closest.distance(cand, *edited(address, cand[3], cand[4], form))[2]
    if not res:
        raise SystemExit('does not compile')
    for k in range(start // 4, end // 4):
        ours, theirs = (draft_lab.text_of(res[who][k]) if k < len(res[who]) else '' for who in ('ours', 'theirs'))
        print(f'{4 * k:4X} {ours:38} | {theirs}')


def main(argv):
    if len(argv) < 2 or argv[0] not in ('read', 'try', 'side') or (argv[0] == 'side' and len(argv) != 6):
        raise SystemExit(__doc__)
    closest.start()
    if argv[0] == 'side':
        side(argv[1], int(argv[2], 16), int(argv[3]), int(argv[4], 16), int(argv[5], 16))
        return
    wanted = {int(a, 16) for a in argv[1:]} if argv[0] == 'read' else runpy.run_path(argv[1])['EDITS']
    cands = {c[0]: c for c in map(closest.with_kept, draft_lab.load(0, 100000)) if c[0] in wanted}
    for address in sorted(set(wanted) - set(cands)):
        print(f'{address:08X}: no open draft')
    if argv[0] == 'read':
        for address, cand in cands.items():
            count, lines, _ = closest.distance(cand, cand[3], cand[4])
            print(f'=== {address:08X} {cand[1]} B, {count:g} instructions\n{compact(address, cand[3])}')
            print([d for d in cand[4] if '(' in d], *lines[:16], sep='\n')
        return
    jobs = [(cands[a], n, *edited(a, *cands[a][3:5], form)) for a, forms in wanted.items() if a in cands for n, form in enumerate(forms)]
    with ProcessPoolExecutor(8, multiprocessing.get_context('fork')) as pool:
        results = list(pool.map(measure, jobs))
    out = 'FORMS = {}\n'
    for address in dict.fromkeys(r[0] for r in results):
        ranked = sorted((r for r in results if r[0] == address), key=lambda r: r[2:4])
        best = ranked[0]
        print(f'== {address:08X}', ' '.join(f'{r[1]}:{r[2]:g}/{r[3]}' for r in ranked[:12]))
        if best[2]:
            print('\n'.join(best[6]))
        else:
            out += f'FORMS[0x{address:08X}] = lambda _: [({best[4]!r}, {best[5]!r})]\n'
    Path(argv[1]).with_name(Path(argv[1]).stem + '_ok.py').write_text(out)


if __name__ == '__main__':
    main(sys.argv[1:])
