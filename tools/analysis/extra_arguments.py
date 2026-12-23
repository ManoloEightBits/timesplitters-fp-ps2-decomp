#!/usr/bin/env python3
"""Arguments in a draft's calls that the function called does not take.

    tools/py tools/analysis/extra_arguments.py func_ADDR ...

m2c passes on whatever happens to be in the argument registers: `func_001FE758(x, 1)` where the function has one parameter. Its
own definition (float_params.parameter_kinds) tells how many it has of each kind. That count is sometimes short, because a
parameter the function does not use does not show, so this gives forms to try and never changes a draft for good: every such call
cut, then the calls of one function at a time. Used by synth_struct_batch.py's search; by itself it prints the forms of a draft that come closer to the game."""
import re
import sys

import float_params
import synth_struct_batch as ssb


def cut_calls(body, decls, ctx, only=None):
    """(body, declarations, the functions whose calls were cut), looking at the function `only` or at all of them. A function
    the block declares keeps that declaration, and an argument that makes a call stays."""
    at0 = body.find('\n{')
    head, rest, decls, cut = body[:at0], body[at0:], list(decls), []
    floats = set(re.findall(r'\bf32 (\w+)', body))
    for name in dict.fromkeys(re.findall(r'\b(func_[0-9A-F]{8})\(', rest)):
        kinds = float_params.parameter_kinds().get(name)
        if kinds is None or only not in (None, name) or name in ssb.VARIADIC or f'{name}(' in ctx:
            continue
        own = [k for k, d in enumerate(decls) if re.search(rf'\b{name}\((.+)\);', d)]
        types = [q.strip() for q in ssb._arguments(re.search(rf'\b{name}\((.+)\);', decls[own[0]])[1])] if own else []
        at, new = 0, None
        while m := re.compile(rf'\b{name}\(').search(rest, at):
            at, end = m.end(), ssb._balanced_end(rest, m.end() - 1)
            args = [a.strip() for a in ssb._arguments(rest[m.end():end - 1]) if a.strip()]
            left, keep = {True: kinds.count('f'), False: kinds.count('i')}, []
            real = [types[k] == 'f32' if k < len(types) else float_params.is_float(a, floats) for k, a in enumerate(args)]
            for k, kind in enumerate(real):
                if left[kind]:
                    left[kind] -= 1
                    keep.append(k)
            if len(keep) == len(args) or any('func_' in a for k, a in enumerate(args) if k not in keep):
                continue
            rest = rest[:m.end()] + ', '.join(args[k] for k in keep) + rest[end - 1:]
            new = [types[k] if k < len(types) else 'f32' if real[k] else 's32' for k in keep]
        if new is not None:
            cut.append(name)
            if own:
                decls[own[0]] = re.sub(r'\(.*\);', lambda _: f"({', '.join(new) or 'void'});", decls[own[0]])
    return head + rest, decls, cut


def forms(body, decls, ctx):
    """[(body, declarations)] with every extra argument cut, and then one function at a time."""
    every, new, cut = cut_calls(body, decls, ctx)
    out = [(every, new)] if cut else []
    if len(cut) > 1:
        out += [cut_calls(body, decls, ctx, name)[:2] for name in cut[:6]]
    return out


if __name__ == '__main__':
    import closest
    import draft_lab
    closest.start()
    wanted = {int(a.removeprefix('func_'), 16) for a in sys.argv[1:]} or sys.exit(__doc__)
    for cand in draft_lab.load(0, 1 << 30):
        if cand[0] in wanted:
            print(f'{cand[0]:08X}', closest.distance(cand, cand[3], cand[4])[0])
            for body, decls in forms(cand[3], cand[4], ssb.block_externs(cand[0])):
                print('  ', closest.distance(cand, body, decls)[0], cut_calls(cand[3], cand[4], ssb.block_externs(cand[0]))[2])
