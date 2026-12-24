#!/usr/bin/env python3
"""Calls whose arguments the registers do not show in full. A module of closest.py --climb.

  argument_forms.py ADDRESS    the return type and parameters of a function src/ defines

missing: a callee defined in src/ takes more integer parameters than the draft passes. m2c drops an argument that is
  still in its register from the caller's own parameters: it goes back in, and the caller gets that parameter.
forwarded: a function with arguments on the stack (`arg_sp0`) has all eight in registers, and m2c drops the ones it only
  hands on: they go back in, to the function and to its calls.
fewer: a register that still holds a variable of the caller is not an argument: `f(x, x)` was `f(x)`.
handed_on: the same for a callee nobody has defined yet: the caller's first parameters go back in, one by one or together,
  each in its own register, before the arguments the draft shows.
mixed: integers and floats take their registers apart, so the order between the two kinds does not show in the draft; it
  changes the order in which the compiler loads them. Every way to mix them is a form, for a callee and for the function.

All yield (body, declarations), to be tried one at a time.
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


def with_types(decls, name, params):
    """The declarations with other parameters for one callee."""
    return [re.sub(rf'(\b{name}\().*\);$', lambda m: f"{m[1]}{', '.join(params)});", d) for d in decls]


def types_of(decls, name):
    found = next((re.search(rf'\b{name}\((.*)\);$', d) for d in decls if re.search(rf'\b{name}\(', d)), None)
    return split(found[1]) if found else None


def forwarded(body, decls):
    head = HEAD.search(body)
    params = split(head[2]) if head and 'arg_sp' in head[2] else []
    if not params or not all(re.search(r'arg(?:\d+|_sp\w+)$', p) for p in params):
        return
    names = [re.search(r'(\w+)$', p)[1] for p in params]
    lost = [f'arg{i}' for i in range(8) if f'arg{i}' not in names]
    order = sorted([*params, *(f's32 {n}' for n in lost)],
                   key=lambda p: int(re.search(r'arg(\d+)$', p)[1]) if re.search(r'arg\d+$', p) else 8 + int(re.search(r'arg_sp(\w+)$', p)[1], 16))
    full = body[:head.start(2)] + ', '.join(order) + body[head.end(2):]
    yield full, decls
    for name in callees(full):
        types, spans = types_of(decls, name), list(calls(full, name))
        for count in range(1, len(lost) + 1):
            if types is None or len(spans) != 1:
                break
            start, end = spans[0]
            args = [*lost[:count], *split(full[start:end])]
            yield full[:start] + ', '.join(args) + full[end:], with_types(decls, name, ['s32'] * count + types)


def fewer(body, decls):
    for name in callees(body):
        types, spans = types_of(decls, name), list(calls(body, name))
        every = [split(body[a:b]) for a, b in spans]
        if types is None or not every or any(not a or len(a) != len(types) or not re.fullmatch(r'\w*[a-z_]\w*', a[-1]) for a in every):
            continue
        out = body
        for (start, end), args in zip(reversed(spans), reversed(every)):
            out = out[:start] + ', '.join(args[:-1]) + out[end:]
        yield out, with_types(decls, name, types[:-1])


def handed_on(body, decls, known=None):
    known = definitions() if known is None else known
    head = HEAD.match(body)
    own = [] if not head or head[2] == 'void' else split(head[2])
    ints = [p for p in own if not is_float(p)]
    if any(not re.search(r'\barg\d$', p) for p in ints):
        return
    if not head:
        return
    for name in [*callees(body), *dict.fromkeys(re.findall(r'(?m)^ +(?:\w+ = )?(temp_\w+)\(', body[head.end():]))]:
        spans, types = list(calls(body, name)), types_of(decls, name)
        if name in known or not spans:
            continue
        args = [split(body[a:b]) for a, b in spans]
        for count in (1, 2):
            first, params = [f'arg{i}' for i in range(count)], [*ints, *(f's32 arg{i}' for i in range(len(ints), count))]
            if count + len(args[0]) > 8 or any(a[:1] == ['arg0'] for a in args):
                break
            form = body
            for (a, b), given in reversed(list(zip(spans, args))):
                form = form[:a] + ', '.join([*first, *given]) + form[b:]
            form = head[1] + ', '.join([*params, *(p for p in own if is_float(p))]) + head[3] + form[head.end():]
            kinds = [without_name(p) if '*' not in p else 'void *' for p in params[:count]]
            form = re.sub(rf'(?m)^(    \w+ \(\*{name}\)\()(.*)\);$', lambda m: f"{m[1]}{', '.join(kinds + ([m[2]] if m[2] not in ('', 'void') else []))});", form)
            yield form, with_types(decls, name, kinds + (types or []))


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


def returned(body, decls, block=''):
    """(body, declarations) with a callee whose result nobody takes declared with a result, or without it: a call that sets a
    register is scheduled in another order. What the `block` declares cannot change, so there the call gets a cast."""
    def taken(name):
        return re.search(rf'(?:[=(,!&|+*/-] *|return ){name}\(', body)
    declared = {m[2]: (i, m) for i, line in enumerate(decls) for m in [re.match(r'(void|s32) ((?:func_)?\w+)(\([^;]*\);.*)', line)] if m}
    for name in dict.fromkeys(re.findall(r'(?m)^ +(\w+)\(', body)):
        if name in ('if', 'while', 'for', 'switch', 'return') or taken(name):
            continue
        m = re.search(rf'(?m)^(void|s32) {name}(\([^;\n]*\));', block)
        if m:
            cast = f'(({"s32" if m[1] == "void" else "void"} (*){m[2]}){name})('
            yield re.sub(rf'(?m)^( +){name}\(', lambda q: q[1] + cast, body), decls
        elif name in declared:
            i, m = declared[name]
            yield body, [*decls[:i], f'{"s32" if m[1] == "void" else "void"} {name}{m[3]}', *decls[i + 1:]]
        elif not any(re.search(rf'\b{name}\(', line) for line in decls):
            yield from ((body, [*decls, f'{kind} {name}();']) for kind in ('void', 's32'))


def main():
    known = definitions()
    ret, params = known[f'func_{int(sys.argv[1], 16):08X}']
    print(f"{ret}({', '.join(params)})")


if __name__ == '__main__':
    main()
