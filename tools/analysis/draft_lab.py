#!/usr/bin/env python3
"""Work by hand on the drafts the converter (synth_struct_batch.py) cannot finish.

  draft_lab.py rank [--min-size 240] [--max-size 1000] [--top 40]   the drafts closest to the game by instruction names
  draft_lab.py errors                                                why the converted drafts do not compile, by kind
  draft_lab.py callees [--top 40]                                    functions not written yet that most drafts call
  draft_lab.py body ADDRESS ...                                      the converted C of some functions
  draft_lab.py try FILE.py [--apply]                                 test forms written by hand

FILE.py (kept outside the repository) defines FORMS = {address: function}; the function takes the converted body and
returns or yields bodies to try, or (body, [declarations]); these replace the draft's for the same names. The first that matches is reported; with --apply it is
added to its block, if the whole block still matches. For the others it prints the closest form and where it differs.
Paths from tsfp_paths.py; the game is read at run time and nothing of it is stored.
"""
import argparse
import difflib
import multiprocessing
import re
import runpy
import struct
import sys
from collections import Counter
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import rabbitizer  # noqa: E402
import draft_to_c as dtc  # noqa: E402
import synth_struct_batch as ssb  # noqa: E402
import verify  # noqa: E402

W = {}  # what the worker processes inherit


def load(min_size=0, max_size=2000, only=None, region='game'):
    """The open drafts of a region of m2c_sweep.REGIONS, converted; `only` those addresses, which is much quicker."""
    conv, out = dtc.Converter(), []
    for status in ('match', 'regs', 'diff', 'cc-error'):  # the converter mends some that m2c's own text does not compile
        args = argparse.Namespace(region=region, range=None, status=status, named=False, min_size=min_size,
                                  max_size=max_size, max_near=24, only=only)
        out += [c for c in ssb.load_candidates(args, conv=conv) if c[2] is not None]
    # build/matched.txt is from the last full check; what was added since is in the blocks.
    done = {int(a, 16) for f in ssb.BLOCKS.glob('*.c')
            for a in re.findall(r'(?m)^/\* Synthesized from m2c \(0x([0-9A-F]{8})\)', f.read_text())}
    return [c for c in out if c[0] not in done]


def probe(cand, body, decls):
    """(matches, symbol, details of the comparison) of one form of a draft, with the declarations its block lacks."""
    addr, _size, sdef = cand[:3]
    ctx = ssb.block_externs(addr)
    names = set(re.findall(rf'\b({ssb.SYM_NAME})\b', ctx)) | ssb.header_names(ctx)
    head = '\n'.join(d for d in decls if not set(re.findall(rf'\b({ssb.SYM_NAME})\b', d)) & names)
    ssb.LAST_PROBE.clear()
    ssb.RESULTS[:] = decls
    ok, sym = ssb.probe_compile(f'{sdef}\n\n{head}\n\n{body}', addr, W['game'], W['addresses'])
    return ok, sym, dict(ssb.LAST_PROBE)


def shape(word):
    """An instruction without its registers and immediates."""
    op = word >> 26
    return (op, word & 63) if op in (0, 28) else (op, word >> 21 & 31, word & 63) if op == 17 else (op,)


def closeness(k):
    cand, best = W['cands'][k], None
    addr, size, _sdef, body, decls = cand[:5]
    theirs = [shape(w) for w in struct.unpack(f'<{size // 4}I', W['game'].read(addr, size))]
    while theirs and theirs[-1] == (0, 0):
        theirs.pop()
    for form in [body] + list(ssb.explicit_returns(body))[:2]:
        _ok, _sym, found = probe(cand, form, decls)
        if found:
            ours = [shape(w) for w in found['ours']]
            ratio = difflib.SequenceMatcher(None, ours, theirs, autojunk=False).ratio()
            missing = round((1 - ratio) * (len(ours) + len(theirs)) / 2)
            if best is None or missing < best[1]:
                best = (addr, missing, len(ours), len(theirs))
    return best


def compile_error(k):
    cand, errors, real = W['cands'][k], [], verify.compile_source

    def record(*args, **kwargs):
        try:
            return real(*args, **kwargs)
        except verify.VerifyError as e:
            errors.append(str(e))
            raise
    verify.compile_source = record
    try:
        found = probe(cand, cand[3], cand[4])[2]
    finally:
        verify.compile_source = real
    if found:
        return None
    lines = [l for e in errors for l in e.splitlines() if re.search(r':\d+: (?!warning)', l)]
    message = re.sub(r'^\S+:\d+: ', '', lines[0]) if lines else 'conflicts with its block'
    return cand[0], re.sub(r"`[^']*'", 'X', message), message


def text_of(word):
    return re.sub(' +', ' ', rabbitizer.Instruction(word, category=rabbitizer.InstrCategory.R5900).disassemble())


def callees(cands, known):
    """(name, drafts that call it, size of its own draft) of the functions no block defines yet, most called first."""
    count, sizes = Counter(), {f'func_{c[0]:08X}': c[1] for c in cands}
    for addr, _size, _sdef, body, *_ in cands:
        count.update(set(re.findall(r'\b(func_[0-9A-F]{8})\(', body)) - known - {f'func_{addr:08X}'})
    return [(name, n, sizes.get(name)) for name, n in count.most_common()]


def try_forms(path, apply):
    forms = runpy.run_path(path)['FORMS']
    for cand in W['cands']:
        addr, size, sdef, body, decls, datasyms = cand
        if addr not in forms:
            continue
        best = None
        for i, form in enumerate(forms[addr](body.rstrip())):
            form, extra = form if isinstance(form, tuple) else (form, [])
            own = set(re.findall(rf'\b({ssb.SYM_NAME})\b', '\n'.join(extra)))
            decls = [d for d in cand[4] if not own & set(re.findall(rf'\b({ssb.SYM_NAME})\b', d))]
            ok, sym, found = probe(cand, form, decls + extra)
            if ok:
                block = verify.block_start(addr)
                text = ssb.append_functions(ssb.with_results(ssb.block_text(block), decls), [(addr, sym, f'{sdef}\n\n{form}', decls + extra)])
                text = ssb.fit_in_block(text, addr, sym, W['game'], W['addresses'])
                print(f'{addr:08X} MATCH form {i}' + ('' if text else ', but not with the rest of its block'))
                if text and apply:
                    new = {sym: addr, **datasyms}
                    for m in re.finditer(r'\b((?:func|data)_([0-9A-F]{8}))\b', '\n'.join(decls + extra + [form])):
                        if m[1] not in W['addresses']:
                            new[m[1]] = int(m[2], 16)
                    verify.add_symbols(new)
                    W['addresses'].update(new)
                    (ssb.BLOCKS / f'Block_{block:08X}.c').write_text(ssb.real_names(text).rstrip('\n') + '\n')
                break
            if not found:
                print(f'{addr:08X} form {i} does not compile')
            elif best is None or len(found['diffs']) < len(best[1]['diffs']):
                best = (i, found)
        else:
            if best:
                i, f = best
                where = ' | '.join(f"+{4 * k:X} {text_of(f['ours'][k])} > {text_of(f['theirs'][k])}" for k in f['diffs'][:6])
                print(f"{addr:08X} closest is form {i}: {len(f['diffs'])} of {size // 4} words: {where}")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest='cmd', required=True)
    p = sub.add_parser('rank')
    p.add_argument('--min-size', type=int, default=240)
    p.add_argument('--max-size', type=int, default=1000)
    p.add_argument('--top', type=int, default=40)
    sub.add_parser('errors')
    sub.add_parser('callees').add_argument('--top', type=int, default=40)
    sub.add_parser('body').add_argument('address', nargs='+', type=lambda x: int(x, 16))
    p = sub.add_parser('try')
    p.add_argument('file')
    p.add_argument('--apply', action='store_true')
    args = ap.parse_args()
    verify.enter_sandbox()
    W.update(game=verify.GameImage(ssb.SLUS), addresses=ssb.load_addresses(),
             cands=load(args.min_size, args.max_size) if args.cmd == 'rank' else load())
    if args.cmd == 'body':
        for addr, size, _sdef, body, *_ in W['cands']:
            if addr in args.address:
                print(f'/* {addr:08X}, {size} bytes */\n{body}')
    elif args.cmd == 'callees':
        for name, n, size in callees(W['cands'], set(ssb.load_known()))[:args.top]:
            print(f"{name} {ssb._REAL.get(name, '')} called by {n} drafts, {size or 'no'} bytes in the drafts")
    elif args.cmd == 'try':
        try_forms(args.file, args.apply)
    else:
        with ProcessPoolExecutor(verify.default_jobs(), multiprocessing.get_context('fork')) as pool:
            work = closeness if args.cmd == 'rank' else compile_error
            rows = [r for r in pool.map(work, range(len(W['cands'])), chunksize=8) if r]
        print(f"{len(W['cands'])} drafts, {len(rows)} {'compile' if args.cmd == 'rank' else 'do not compile'}")
        if args.cmd == 'rank':
            for addr, missing, ours, theirs in sorted(rows, key=lambda r: (r[1], -r[3]))[:args.top]:
                print(f'{addr:08X} {missing} instructions apart, ours {ours}, game {theirs}')
        else:
            for kind, n in Counter(r[1] for r in rows).most_common(20):
                some = [f'{r[0]:08X} {r[2][:90]}' for r in rows if r[1] == kind][:3]
                print(n, kind, some)


if __name__ == '__main__':
    main()
