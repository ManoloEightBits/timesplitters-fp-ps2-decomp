#!/usr/bin/env python3
"""Constant vectors copied field by field from .rodata, written as what they are: an initialized local.

  vector_inits.py report           the functions of src/ and the open drafts with such a copy
  vector_inits.py apply [ADDR...]  rewrites the functions of src/ that still match so
  vector_inits.py drafts [--apply] the open drafts that match with it (as they are, or in the permuter's best form)

m2c gives `sp0.mField00 = ((T *)(&data_X))->mField00;` and the same for 4 and 8. Where the constant starts with a zero byte the
converter even took it for an empty string (`((T *)(""))->mField00`), which verify.py accepts, since it does not compare the data
an instruction points to. The source is `f32 sp0[3] = {0.0f, -1.0f, 0.0f};`, with the values read from the game.
"""
import argparse
import itertools
import multiprocessing
import re
import struct
from concurrent.futures import ProcessPoolExecutor

from tsfp_paths import SLUS
import draft_lab
import synth_struct_batch as ssb
import verify

RODATA = (0x00713000, 0x00760000)  # where the game's own constants are (docs/BINARY.md)
COPY = re.compile(r'(?m)^( +)(?:\*\([\w ]+\*+\)&)?(sp[0-9A-F]+)\.mField0([048]) = [^;\n]*?(""|&data_([0-9A-F]{8}))[)]*->mField0\3\)*;\n')
FUNCTION = re.compile(r'(?ms)^[a-z][^;{}\n]*?\b(\w+)\([^;{}]*\)\n\{\n.*?^\}')


def c_float(x):
    """The shortest C literal with exactly these bits."""
    text = next(t for t in (f'{x:.{n}g}' for n in range(1, 18)) if struct.pack('<f', float(t)) == struct.pack('<f', x))
    if 'e' in text and 1e-4 <= abs(x) < 1e7:
        text = f'{x:.1f}'
    return (text if '.' in text or 'e' in text else text + '.0') + 'f'


def pointed(words):
    """The addresses a function makes with lui and a 16-bit offset."""
    high, out = {}, []
    for w in words:
        op, rs, rt, low = w >> 26, w >> 21 & 31, w >> 16 & 31, (w & 0xFFFF ^ 0x8000) - 0x8000
        if op == 0x0F:
            high[rt] = (w & 0xFFFF) << 16
        elif op in (0x09, 0x23, 0x31) and rs in high:
            out.append(high[rs] + low)
    return list(dict.fromkeys(a for a in out if RODATA[0] <= a < RODATA[1] and not a & 3))


def copies(text):
    """{local: [matches]} for the locals that get their three words from one constant."""
    found = {}
    for m in COPY.finditer(text):
        found.setdefault(m[2], []).append(m)
    return {v: ms for v, ms in found.items() if {m[3] for m in ms} == set('048') and len({m[4] for m in ms}) == 1}


def rewritten(text, local, matches, values):
    """The function with `local` as an initialized array where its first word was copied."""
    line = f'{matches[0][1]}f32 {local}[3] = {{{", ".join(map(c_float, values))}}};\n'
    first = min(m.start() for m in matches)
    for m in sorted(matches, key=lambda m: -m.start()):
        text = text[:m.start()] + (line if m.start() == first else '') + text[m.end():]
    text = re.sub(rf'(?m)^    \w+ {local};\n', '', text, count=1)
    text = re.sub(rf'\b{local}\.mField0([048])\b', lambda m: f'{local}[{int(m[1]) // 4}]', text)
    return re.sub(rf'&{local}\b(?![\[.])', local, text)


def at_top(text, local):
    """The same with the initialized array as the first declaration."""
    m = re.search(rf'(?m)^ +(f32 {local}\[3\] = .*;\n)', text)
    rest = text[:m.start()] + text[m.end():]
    at = rest.index('{\n') + 2
    return rest[:at] + '    ' + m[1] + rest[at:]


def forms(text, words, game):
    """The function with every such copy as an initialized local, for each constant a "" may be."""
    found = copies(text)
    if not found:
        return
    options = []
    for matches in found.values():
        at = [int(matches[0][5], 16)] if matches[0][5] else [a for a in pointed(words) if game.read(a, 1) == b'\0']
        options.append([a for a in at if RODATA[0] <= a < RODATA[1] and all(x == 0 or 1e-6 < abs(x) < 1e8 for x in struct.unpack('<3f', game.read(a, 12)))])
    for choice in itertools.islice(itertools.product(*options), 24):
        new = text
        for local, a in zip(found, choice):
            new = rewritten(new, local, copies(new)[local], struct.unpack('<3f', game.read(a, 12)))
        yield new
        for local in found:
            new = at_top(new, local)
        yield new


W = {}


def fix_block(path, only):
    """[(function, whether a form matches)] of one block of src/, which is rewritten."""
    game, addresses = W['game'], W['addresses']
    text, out = ssb.address_names(path.read_text()), []
    for m in list(FUNCTION.finditer(text)):
        at = addresses.get(m[1])
        if not copies(m[0]) or only and at not in only or '""' not in m[0] and not only:
            continue
        end = next((a for a in sorted(set(addresses.values())) if a > at), at + 0x400)
        words = struct.unpack(f'<{(min(end, at + 0x800) - at) // 4}I', game.read(at, (min(end, at + 0x800) - at) // 4 * 4))
        for new in forms(m[0], words, game):
            trial = text.replace(m[0], new)
            if not ssb.broken_in_block(trial, at, m[1], game, addresses):
                text = trial
                out.append((m[1], True))
                break
        else:
            out.append((m[1], False))
    if any(ok for _, ok in out):
        path.write_text(ssb.real_names(text).rstrip('\n') + '\n')
    return out


def try_draft(k):
    """(k, body, declarations) of the first form of a draft that matches."""
    cand = W['cands'][k]
    addr, size, _sdef, body, decls = cand[:5]
    words = struct.unpack(f'<{size // 4}I', W['game'].read(addr, size // 4 * 4))
    texts = [body, *([W['saved'][addr]] if addr in W['saved'] else [])]
    for new in itertools.chain.from_iterable(forms(t, words, W['game']) for t in texts):
        if draft_lab.probe(cand, new, decls)[0]:
            return k, new, decls
    return None


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('cmd', choices=['report', 'apply', 'drafts'])
    ap.add_argument('addr', nargs='*', type=lambda s: int(s, 16))
    ap.add_argument('--apply', action='store_true', help='with drafts: add the ones that match')
    ap.add_argument('-w', '--workers', type=int, default=10)
    args = ap.parse_args()
    verify.enter_sandbox()
    W.update(game=verify.GameImage(SLUS), addresses=ssb.load_addresses())
    blocks = sorted(ssb.BLOCKS.glob('*.c'))
    if args.cmd == 'apply':
        with ProcessPoolExecutor(args.workers, multiprocessing.get_context('fork')) as pool:
            for path, got in zip(blocks, pool.map(fix_block, blocks, itertools.repeat(set(args.addr)))):
                for name, ok in got:
                    print(path.name, name, 'rewritten' if ok else 'NOT matched by any form')
        return
    import draft_permute
    W['cands'] = [draft_permute.kept_start(c) for c in draft_lab.load(0, 4000)]
    saved = draft_permute.saved()
    index = {c[0]: i for i, c in enumerate(W['cands'])}
    draft_lab.W.update(W)
    draft_permute.W.update(W)
    W['saved'] = {a: draft_permute.Bench(W['cands'][index[a]]).whole(r['body']) for a, r in saved.items() if a in index and 'body' in r}
    todo = [k for k, c in enumerate(W['cands']) if copies(c[3]) or c[0] in W['saved'] and copies(W['saved'][c[0]])]
    if args.cmd == 'report':
        for path in blocks:
            for m in FUNCTION.finditer(path.read_text()):
                if copies(m[0]):
                    print(path.name, m[1], *sorted({x[4] for ms in copies(m[0]).values() for x in ms}))
        print(len(todo), 'open drafts')
        return
    with ProcessPoolExecutor(args.workers, multiprocessing.get_context('fork')) as pool:
        found = [r for r in pool.map(try_draft, todo) if r]
    print(f"{len(todo)} drafts with a copied constant, {len(found)} match:", ' '.join(f"{W['cands'][k][0]:08X}" for k, *_ in found))
    if args.apply:
        draft_permute.add(found)


if __name__ == '__main__':
    main()
