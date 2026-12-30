#!/usr/bin/env python3
"""Read converted drafts and try edits written by hand on them.

  draft_edits.py read ADDRESS ...    the C of each draft without casts, braces and temporaries, its prototypes and what differs
  draft_edits.py try FILE.py         compare the edited forms; the ones that match go to FILE_ok.py, for `draft_lab.py try --apply`
  draft_edits.py side FILE.py ADDRESS FORM START END ...    both sides of each form between two offsets (hex); several cost the same as one
  draft_edits.py diff FILE.py ADDRESS FORM    only where the two sides differ, aligned; the numbers the linker fills in do not count
  draft_edits.py error FILE.py ADDRESS FORM    why a form does not compile
  draft_edits.py keep FILE.py ...    save each form that is nearer than the one kept, so that `draft_permute.py` starts from it

FILE.py defines EDITS = {address: [form, ...]}; a form is a list of (what, text):
  ('BODY', text)   the text after the function's opening brace
  ('DECL', text)   a prototype or an extern, in place of the draft's for the same name
  ('BEFORE', text) an inline function or a macro, above the function (a DECL is dropped if it names a global the block has)
  (old, new)       a replacement in the draft, signature included, for a function that returns something after all

`try --draft`, `side --draft`, `error --draft` and `keep --draft` start from the converted draft and leave out the kept form, whose inline functions and types clash with the same ones in a form.
`try --saved` and `keep --saved` start from the best form that draft_permute.py saved (what `closest.py --saved` prints), for the replacements.
Compared with `draft_lab.py try`, the file only holds what changes: signature, types and prototypes come from the draft.
Reads the game at run time and stores none of it.
"""

import difflib
import json
import multiprocessing
import re
import runpy
import sys
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import closest
import draft_lab
import verify  # noqa: E402


def declared(text):
    """The name a declaration gives: of the type, the function or the object; the text itself for an #include."""
    if text.lstrip().startswith('#'):
        return text.strip()
    if text.lstrip().startswith('typedef'):
        return re.search(r'(\w+)\s*;\s*$', text)[1]
    return re.search(r'\w+(?=[(;\[])', text)[0]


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
            name = declared(text)
            decls = [d for d in decls if declared(d) != name] + [text]
        elif what == 'BEFORE':
            body = f'{text}\n\n{body}'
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


def side(path, views, base=closest.with_kept):
    """Print both sides of each (address, form, start, end); the drafts are loaded once for all of them."""
    edits = runpy.run_path(path)['EDITS']
    wanted = {v[0] for v in views}
    cands = {c[0]: c for c in map(base, draft_lab.load(0, 100000, set(wanted)))}
    for address, number, start, end in views:
        print(f'== {address:08X} form {number}')
        if address not in cands:
            print('no open draft')
            continue
        cand = cands[address]
        res = closest.distance(cand, *edited(address, cand[3], cand[4], edits[address][number]))[2]
        if not res:
            print('does not compile')
            continue
        for k in range(start // 4, end // 4):
            ours, theirs = (draft_lab.text_of(res[who][k]) if k < len(res[who]) else '' for who in ('ours', 'theirs'))
            print(f'{4 * k:4X} {ours:38} | {theirs}')


def plain(text):
    """An instruction without what cannot be compared before linking: call targets, branch distances, parts of addresses."""
    text = re.sub(r'\. \+ 4 \+ .*', '', text)
    if text.startswith('jal'):
        return 'jal'
    if text.startswith('lui') or re.match(r'(addiu|lw|lwc1|lbu|lh|sw|swc1) \$\w+, (\$[tsa]\d, )?-?0x[0-9A-F]+(\(\$[tsav]\d\))?$', text):
        return re.sub(r'-?0x[0-9A-F]+', '#', text)
    return text


def aligned(ours, theirs):
    """[(index in the game, our instructions, the game's)] of each stretch that differs once both sides are aligned."""
    found = difflib.SequenceMatcher(None, [plain(t) for t in ours], [plain(t) for t in theirs], False).get_opcodes()
    return [(r, ours[p:q], theirs[r:s]) for what, p, q, r, s in found if what != 'equal']


def diff(path, address, number):
    edits = runpy.run_path(path)['EDITS']
    for cand in map(closest.with_kept, draft_lab.load(0, 100000, {address})):
        res = closest.distance(cand, *edited(address, cand[3], cand[4], edits[address][number]))[2]
        if not res:
            print('does not compile')
            return
        for k, ours, theirs in aligned(*([draft_lab.text_of(w) for w in res[who]] for who in ('ours', 'theirs'))):
            print(f'{4 * k:X}: OURS {" ; ".join(ours)}\n     GAME {" ; ".join(theirs)}')


def error(path, address, number, base=closest.with_kept):
    """Print the compiler's messages for one form."""
    form = runpy.run_path(path)['EDITS'][address][number]
    real = verify.compile_source

    def record(*args, **kwargs):
        try:
            return real(*args, **kwargs)
        except verify.VerifyError as e:
            print('\n'.join([l for l in str(e).splitlines() if re.search(r':\d+: ', l)][:12]) or str(e)[-1000:])
            raise
    verify.compile_source = record
    try:
        for cand in map(base, draft_lab.load(0, 100000, {address})):
            print('compiles' if closest.distance(cand, *edited(address, cand[3], cand[4], form))[2] else 'does not compile')
    finally:
        verify.compile_source = real


def keep(paths, saved_base=False, plain=False):
    """Save the forms that come nearer to the game than the ones kept; the ones that match are for `draft_lab.py`."""
    edits = [runpy.run_path(path)['EDITS'] for path in paths]
    cands = {c[0]: c for c in draft_lab.load(0, 100000, {a for e in edits for a in e})}
    bases = {c[0]: c for c in closest.from_saved(999, set(cands))} if saved_base else {}
    saved = 0
    for edit in edits:
        for address, forms in edit.items():
            if address not in cands:
                continue
            cand = cands[address]
            kept = closest.with_kept(cand)
            best = [999, 999]
            if kept is not cand:
                best = json.loads((closest.KEPT / f'{address:08X}.json').read_text())['best']
            base = cand if plain else bases.get(address, kept)
            for form in forms:
                try:
                    body, decls = edited(address, base[3], base[4], form)
                except (SystemExit, ValueError, AssertionError) as e:
                    print(f'{address:08X}: {e}')
                    continue
                count, lines, _ = closest.distance(cand, body, decls)
                if 0 < count and [count, len(lines)] < list(best):
                    best = [count, len(lines)]
                    closest.keep(cand, best, body, decls)
                    saved += 1
                    print(f'{address:08X} kept: {count:g} instructions')
    print(f'{saved} forms kept')


def main(argv):
    saved = '--saved' in argv
    plain_draft = '--draft' in argv
    argv = [a for a in argv if a not in ('--saved', '--draft')]
    if len(argv) < 2 or argv[0] not in ('read', 'try', 'side', 'diff', 'error', 'keep') or (argv[0] == 'side' and (len(argv) < 6 or len(argv) % 4 != 2)) or (argv[0] in ('diff', 'error') and len(argv) != 4):
        raise SystemExit(__doc__)
    closest.start()
    if argv[0] == 'keep':
        keep(argv[1:], saved, plain_draft)
        return
    if argv[0] == 'diff':
        diff(argv[1], int(argv[2], 16), int(argv[3]))
        return
    if argv[0] == 'error':
        error(argv[1], int(argv[2], 16), int(argv[3]), (lambda c: c) if plain_draft else closest.with_kept)
        return
    if argv[0] == 'side':
        side(argv[1], [(int(a, 16), int(n), int(s, 16), int(e, 16)) for a, n, s, e in zip(*(argv[k::4] for k in range(2, 6)))],
             (lambda c: c) if plain_draft else closest.with_kept)
        return
    wanted = {int(a, 16) for a in argv[1:]} if argv[0] == 'read' else runpy.run_path(argv[1])['EDITS']
    loaded = closest.from_saved(999, set(wanted)) if saved else map((lambda c: c) if plain_draft else closest.with_kept, draft_lab.load(0, 100000, set(wanted)))
    cands = {c[0]: c for c in loaded}
    for address in sorted(set(wanted) - set(cands)):
        print(f'{address:08X}: no open draft')
    if argv[0] == 'read':
        for address, cand in cands.items():
            count, lines, _ = closest.distance(cand, cand[3], cand[4])
            print(f'=== {address:08X} {cand[1]} B, {count:g} instructions\n{compact(address, cand[3])}')
            print([d for d in cand[4] if '(' in d], *lines[:16], sep='\n')
        return
    jobs = []
    for address, number, form in ((a, n, form) for a, forms in wanted.items() if a in cands for n, form in enumerate(forms)):
        try:
            jobs.append((cands[address], number, *edited(address, *cands[address][3:5], form)))
        except SystemExit as e:  # one bad replacement does not stop the rest
            print(f'form {number}, {e}')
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
