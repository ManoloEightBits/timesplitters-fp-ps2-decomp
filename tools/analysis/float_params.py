#!/usr/bin/env python3
"""Zeros passed as integers where the function called takes a float.

    tools/py tools/analysis/float_params.py [func_ADDR ...]

m2c shows `func_002759A8(p, x, 0, 0)` and guesses the prototype from the call, but the function called shows which of its
parameters are floats. A call with as many arguments as the function has, and fewer floats, gets `0.0f` in its last zeros.
The number tells how many; which ones is a guess when there are more zeros than floats missing. A module of synth_struct_batch.py,
which applies it to every draft; by itself it prints the kinds of parameters known (i or f) for the functions given."""
import functools
import re
import sys

import synth_struct_batch as ssb

FLOAT = re.compile(r'-?[\d.]+(?:e[+-]?\d+)?f')


def _kinds(params):
    params = params.strip()
    return '' if params in ('', 'void') else ''.join('f' if re.match(r'\s*f32\b(?!\s*\*)', q) else 'i' for q in ssb._arguments(params))


@functools.lru_cache(maxsize=1)
def parameter_kinds():
    """{function: 'iif...'}: from the C that matches, and from m2c's definition for the rest."""
    known = {}
    for path in ssb.DRAFTS.glob('*.c'):
        if m := re.search(rf'(?m)^[^\n;=]*func_{path.stem}\(([^;{{]*?)\)\s*\{{', path.read_text()):
            known['func_' + path.stem] = _kinds(m[1])
    for path in ssb.BLOCKS.glob('*.c'):
        for m in re.finditer(r'(?m)^[\w ]+?[ *]+(func_[0-9A-F]{8})\(([^;{)]*)\)\n\{', path.read_text()):
            known[m[1]] = _kinds(m[2])
    return known


def is_float(arg, floats):
    return arg in floats or bool(FLOAT.fullmatch(arg) or re.search(r'\d\.?\d*f\b|\(f32\)', arg))


def float_zeros(body, decls, ctx):
    """The body and the declarations with the zeros as floats. A function the block declares keeps that declaration."""
    at0 = body.find('\n{')
    head, rest, decls = body[:at0], body[at0:], list(decls)
    floats = set(re.findall(r'\bf32 (\w+)', body))
    for name in dict.fromkeys(re.findall(r'\b(func_[0-9A-F]{8})\(', rest)):
        kinds = parameter_kinds().get(name, '')
        own = [k for k, d in enumerate(decls) if re.search(rf'\b{name}\((.+)\);', d)]
        if 'f' not in kinds or not own or f'{name}(' in ctx:
            continue
        types = [q.strip() for q in ssb._arguments(re.search(rf'\b{name}\((.+)\);', decls[own[0]])[1])]
        if len(types) != len(kinds):
            continue
        at, changed = 0, False
        while m := re.compile(rf'\b{name}\(').search(rest, at):
            at, end = m.end(), ssb._balanced_end(rest, m.end() - 1)
            args = [a.strip() for a in ssb._arguments(rest[m.end():end - 1])]
            if len(args) != len(kinds):
                continue
            have = [t == 'f32' or is_float(a, floats) for a, t in zip(args, types)]
            missing = kinds.count('f') - sum(have)
            zeros = [k for k, a in enumerate(args) if a in ('0', '((void *)0)') and not have[k]]
            if 0 < missing <= len(zeros):
                for k in zeros[-missing:]:
                    args[k] = '0.0f'
                rest, changed = rest[:m.end()] + ', '.join(args) + rest[end - 1:], True
                new = ['f32' if have[k] or args[k] == '0.0f' else ('s32' if t == 'f32' else t) for k, t in enumerate(types)]
        if changed:
            decls[own[0]] = re.sub(r'\(.*\);', lambda _: f"({', '.join(new)});", decls[own[0]])
    return head + rest, decls


if __name__ == '__main__':
    for func in sys.argv[1:] or sys.exit(__doc__):
        print(func, parameter_kinds().get(func))
