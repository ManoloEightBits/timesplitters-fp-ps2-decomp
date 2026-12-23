#!/usr/bin/env python3
"""Calls whose arguments the registers do not show in full. A module of closest.py --climb.

  argument_forms.py ADDRESS    the return type and parameters of a function src/ defines

missing: a callee defined in src/ takes more integer parameters than the draft passes. m2c drops an argument that is
  still in its register from the caller's own parameters: it goes back in, and the caller gets that parameter.
mixed: integers and floats take their registers apart, so the order between the two kinds does not show in the draft; it
  changes the order in which the compiler loads them. Every way to mix them is a form, for a callee and for the function.

Both yield (body, declarations), to be tried one at a time.
"""
import functools
import itertools
import re
import sys

import synth_struct_batch as ssb

HEAD = re.compile(r'([^\n(]*\()([^\n]*)(\)\n)')


def split(text):
    """The arguments of a call or a prototype."""
    out, depth, word = [], 0, ''
    for ch in text:
        depth += {'(': 1, '[': 1, '{': 1, ')': -1, ']': -1, '}': -1}.get(ch, 0)
        if ch == ',' and not depth:
            out.append(word.strip())
            word = ''
        else:
            word += ch
    return out + [word.strip()] if word.strip() else out


def calls(body, name):
    """(start, end) of the arguments of each call to this function after the head."""
    for m in re.finditer(rf'\b{name}\(', body):
        if m.start() < body.index('\n'):
            continue
        end, depth = m.end(), 1
        while depth:
            depth += {'(': 1, ')': -1}.get(body[end], 0)
            end += 1
        yield m.end(), end - 1


def callees(body):
    return list(dict.fromkeys(re.findall(r'\b(func_[0-9A-F]{8})\(', body.split('{', 1)[-1])))


def is_float(param):
    return re.match(r'f32(?: \w+)?$', param) is not None


def without_name(param):
    return 'void *' if '*' in param else re.sub(r' \w+$', '', param)


@functools.lru_cache(maxsize=None)
def definitions():
    """{function: (return type, [parameters])} for the ones src/ defines."""
    out = {}
    for path in ssb.BLOCKS.glob('*.c'):
        for ret, name, params in re.findall(r'(?m)^([\w ]+?[ *]+)(func_[0-9A-F]{8})\(([^;{)]*)\)\n\{', path.read_text()):
            out[name] = ret, [] if params == 'void' else split(params)
    return out


def missing(body, decls, known=None):
    known = definitions() if known is None else known
    head = HEAD.match(body)
    own = [] if not head or head[2] == 'void' else split(head[2])
    if not head or not all(re.search(r'\w$', p) for p in own):
        return
    for name in callees(body):
        ret, params = known.get(name, ('', []))
        sites = list(calls(body, name))
        given = [split(body[a:z]) for a, z in sites]
        lack = len(params) - len(given[0]) if given else 0
        if not 0 < lack <= 3 or any(map(is_float, params)):
            continue
        for at in range(len(given[0]) + 1):
            names, head_params, extra = [re.search(r'(\w+)$', p)[1] for p in own if not is_float(p)], list(own), []
            for k in range(at, at + lack):
                if k == len(names):
                    names.append(f'arg{k}')
                    head_params.append(f's32 arg{k}')
                if k < len(names):
                    extra.append(names[k])
            if len(extra) < lack:
                continue
            form = body
            for (a, z), args in reversed(list(zip(sites, given))):
                form = form[:a] + ', '.join(args[:at] + extra + args[at:]) + form[z:]
            form = head[1] + ', '.join(head_params) + head[3] + form[head.end():]
            yield form, [d for d in decls if f'{name}(' not in d] + [f"{ret}{name}({', '.join(map(without_name, params))});"]


def mixtures(params):
    """Every order that keeps the floats in theirs and the others in theirs, as lists of indices."""
    floats = [k for k, p in enumerate(params) if is_float(p)]
    others = [k for k in range(len(params)) if k not in floats]
    if not floats or not others:
        return
    for places in itertools.combinations(range(len(params)), len(floats)):
        f, o = iter(floats), iter(others)
        order = [next(f) if k in places else next(o) for k in range(len(params))]
        if order != list(range(len(params))):
            yield order


def mixed(body, decls, externs=''):
    """externs: the declarations of the block, for the callees the draft leaves to it."""
    for name in callees(body):
        proto = next((d for d in decls if f'{name}(' in d), None)
        found = re.search(rf'(?m)^(?:extern )?([\w ]+?[ *]+){name}\(([^;{{}}\n]*)\)', proto or externs)
        sites = list(calls(body, name))
        if not found or not sites:
            continue
        params = [without_name(p) if re.search(r'\w \w+$|\*\w+$', p) else p for p in split(found[2])]
        if any(len(split(body[a:z])) != len(params) for a, z in sites):
            continue
        for order in itertools.islice(mixtures(params), 130):
            form = body
            for a, z in reversed(sites):
                args = split(body[a:z])
                form = form[:a] + ', '.join(args[k] for k in order) + form[z:]
            yield form, [d for d in decls if d != proto] + [f"{found[1]}{name}({', '.join(params[k] for k in order)});"]
    head = HEAD.match(body)
    own = split(head[2]) if head else []
    for order in itertools.islice(mixtures(own), 130):
        yield head[1] + ', '.join(own[k] for k in order) + head[3] + body[head.end():], decls


def main():
    known = definitions()
    ret, params = known[f'func_{int(sys.argv[1], 16):08X}']
    print(f"{ret}({', '.join(params)})")


if __name__ == '__main__':
    main()
