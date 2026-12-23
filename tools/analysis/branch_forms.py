#!/usr/bin/env python3
"""Branches that m2c writes with `goto block_N;`, back as `switch`, `&&` and `||`.

GCC turns a `switch` with few cases into a tree of comparisons (`x == 1`, `x < 2`, `x == 0`), and m2c writes the tree. The
branches of the cases that end alike are joined, which m2c writes as jumps. switches(body) runs the tree for each constant
in it and for the values between them, and yields the `switch` that does the same. joined_conditions(body) merges the
`if` whose jump goes to the start of the `else`. pointed_values(body) loads a constant in each branch instead of its address.

  branch_forms.py FILE.c      print the forms of the function in a file (for trying the module)
Used by synth_struct_batch.py. Reads no game data.
"""
import re
import sys

from loop_forms import condition, ends, has, negate, parse, show

NUMBER = r'-?(?:0x[0-9A-F]+|\d+)U?'
FLIP = {'==': '!=', '!=': '==', '<': '>=', '>=': '<', '>': '<=', '<=': '>'}
MIRROR = {'==': '==', '!=': '!=', '<': '>', '>=': '<=', '>': '<', '<=': '>='}


def outer(c):
    """The text without the parentheses around all of it."""
    while c.startswith('(') and c.endswith(')'):
        depth = 0
        for i, ch in enumerate(c):
            depth += (ch == '(') - (ch == ')')
            if depth == 0 and i < len(c) - 1:
                return c
        c = c[1:-1].strip()
    return c


def split_top(c, op):
    parts, depth, start = [], 0, 0
    for i, ch in enumerate(c):
        depth += (ch == '(') - (ch == ')')
        if depth == 0 and c.startswith(op, i):
            parts.append(c[start:i].strip())
            start = i + len(op)
    return parts + [c[start:].strip()]


def test_on(c, var=None):
    """(variable, function from value to truth, constants it is compared with) if the condition only compares one
    variable with constants; None if not."""
    c = outer(c.strip())
    for op, join in ((' || ', any), (' && ', all)):
        parts = split_top(c, op)
        if len(parts) > 1:
            found = [test_on(p, var) for p in parts]
            if None in found or len({f[0] for f in found}) != 1:
                return None
            return found[0][0], (lambda v, f=found, j=join: j(g[1](v) for g in f)), set().union(*(f[2] for f in found))
    if c.startswith('!('):
        inner = test_on(c[1:], var)
        return inner and (inner[0], (lambda v, f=inner[1]: not f(v)), inner[2])
    m = re.fullmatch(rf'(?:\((?:s|u)32\) )?([A-Za-z_]\w*(?:->\w+)?) (==|!=|<=|>=|<|>) ({NUMBER})', c)
    if not m:
        return None
    if var and m[1] != var:
        return None
    k = int(m[3].rstrip('U'), 0)
    run = {'==': lambda v: v == k, '!=': lambda v: v != k, '<': lambda v: v < k, '>=': lambda v: v >= k,
           '>': lambda v: v > k, '<=': lambda v: v <= k}[m[2]]
    return m[1], run, {k}


def tree(nodes, var):
    """The nodes as a decision tree on var: (statements first, test, then, else), or None where the statements do
    something else."""
    if not nodes or isinstance(nodes[-1], str) or not nodes[-1][0].startswith('if '):
        return None
    if not all(isinstance(n, str) and re.fullmatch(rf'(?!{var}\b)\w+ = [^;(]*(?:\([\w *]+\)[^;(]*)*;', n) for n in nodes[:-1]):
        return None
    found = test_on(condition(nodes[-1][0]), var)
    if not found:
        return None
    return nodes[:-1], found, nodes[-1][1], nodes[-1][2] or []


def constants(nodes, var):
    t = tree(nodes, var)
    return set() if t is None else t[1][2] | constants(t[2], var) | constants(t[3], var)


def run(nodes, var, value):
    """What is executed when var has that value."""
    t = tree(nodes, var)
    if t is None:
        return nodes
    return t[0] + run(t[2] if t[1][1](value) else t[3], var, value)


def alive(nodes):
    """Without the assignments that a later one replaces before anything reads them."""
    out = list(nodes)
    for i in range(len(out) - 1, -1, -1):
        m = isinstance(out[i], str) and re.fullmatch(r'(\w+) = [^;]*;', out[i])
        if not m or re.search(r'\b(?!sizeof)\w+\(', out[i]):
            continue
        for n in out[i + 1:]:
            if isinstance(n, str) and (k := re.fullmatch(rf'{m[1]} = ([^;]*);', n)) and not re.search(rf'\b{m[1]}\b', k[1]):
                del out[i]
                break
            if re.search(rf'\b{m[1]}\b', n if isinstance(n, str) else show([n])):
                break
    return out


def one_switch(nodes, i, pulled, spelled=False):
    """The versions of nodes with the tree at nodes[i] as a switch. `spelled`: with a case for the values that do the
    same as the default too; a comparison like `x < 2` shows that the source has a case on each side of it."""
    first = test_on(condition(nodes[i][0]))
    if not first:
        return
    var = first[0]
    values = constants([nodes[i]], var)
    if len(values) < 2 or len(values) > 24:
        return
    before = nodes[:i]
    held = []
    if pulled:
        while before and isinstance(before[-1], str) and re.fullmatch(rf'(?!{var}\b)\w+ = (?:{NUMBER}|[\d.e+-]+f|&?data_\w+|\(\(void \*\)0\)|NULL);', before[-1]):
            held.insert(0, before.pop())
        if not held:
            return
    code = lambda v: alive(held + run([nodes[i]], var, v))
    between = sorted({v + d for v in values for d in (-1, 1)} - values)
    rest = [code(v) for v in between]
    if any(show(r) != show(rest[0]) for r in rest) or any(has(r, 'break;') for r in rest):
        return
    cases = {}
    for v in sorted(values):
        c = code(v)
        if show(c) != show(rest[0]) or spelled:
            cases.setdefault(show(c), (c, []))[1].append(v)
    if spelled and min(values) > 0:
        cases.setdefault(show(rest[0]), (rest[0], []))[1].insert(0, min(values) - 1)
    elif spelled and all(show(code(v)) != show(rest[0]) for v in values):
        return
    if not cases or any('goto ' in k for k in cases) or 'goto ' in show(rest[0]):
        return
    whole = show([nodes[i]])
    text_at = lambda c: min((whole.find(n if isinstance(n, str) else n[0]) for n in c[0][-1:]), default=0)
    groups = list(cases.values())
    orders = [groups, sorted(groups, key=text_at), groups[::-1]]
    after = nodes[i + 1:]
    result = re.fullmatch(r'return (\w+);', after[0]) if len(after) == 1 and isinstance(after[0], str) else None
    seen = set()
    for order in orders:
        for give in ((False, True) if result else (False,)):
            def close(c):
                if give:
                    m = isinstance(c[-1], str) and re.fullmatch(rf'{result[1]} = (.*);', c[-1]) if c else None
                    return (c[:-1] + [f'return {m[1]};']) if m else c + [f'return {result[1]};']
                return c if ends(c) else c + ['break;']
            body = []
            for c, vs in order:
                body += [f'case {v}:' for v in vs] + ['    ' * 0 + x if isinstance(x, str) else x for x in close(c)]
            if rest[0]:
                body += ['default:'] + close(rest[0])
            new = before + [[f'switch ({var})', body, None]] + (after if not give or not rest[0] else [])
            if show(new) not in seen:
                seen.add(show(new))
                yield new


def each_list(nodes):
    """(rebuild function, list) for the list and every one inside it."""
    yield (lambda new: new), nodes
    for i, n in enumerate(nodes):
        if isinstance(n, str):
            continue
        for part in (1, 2):
            for back, inner in each_list(n[part] or []):
                def put(new, i=i, n=n, part=part, back=back):
                    m = list(n)
                    m[part] = back(new)
                    return nodes[:i] + [m] + nodes[i + 1:]
                if inner:
                    yield put, inner


def opened(body):
    lines = [l for l in body.rstrip().split('\n') if l.strip()]
    if '{' not in lines:
        return None
    k = lines.index('{')
    nodes, end = parse(lines, k + 1)
    if end != len(lines) - 1:
        return None
    declared = 0
    while declared < len(nodes) and isinstance(nodes[declared], str) and re.fullmatch(r'(?:[su]\d+|f\d+|void|char|Unk\w+) [\w *\[\]]+;', nodes[declared]):
        declared += 1
    top = lines[:k + 1] + ['    ' + n for n in nodes[:declared]]
    return top, nodes[declared:]


def closed(top, nodes):
    text = '\n'.join(top) + '\n' + ('\n' if len(top) > 2 else '') + show(nodes) + '\n}'
    return re.sub(r'(?m)^( +)    ((?:case .*|default):)$', r'\1\2', text)


def switches(body):
    found = opened(body)
    if not found:
        return
    top, nodes = found
    for put, items in each_list(nodes):
        for i, n in enumerate(items):
            if not isinstance(n, str) and n[0].startswith('if '):
                for spelled in (False, True):
                    for pulled in (False, True):
                        for new in one_switch(items, i, pulled, spelled):
                            yield closed(top, put(new))


def joined_conditions(body):
    """`if (A) { if (B) { Z } else { goto L; } } else { L: Y }` as `if (A && B) { Z } else { Y }`, and the variants of it."""
    found = opened(body)
    if not found:
        return body
    top, nodes = found

    def visit(items):
        items = [n if isinstance(n, str) else [n[0], visit(n[1]), n[2] and visit(n[2])] for n in items]
        for i, n in enumerate(items):
            if isinstance(n, str) or not n[0].startswith('if '):
                continue
            for a, b, flip in ((n[1], n[2] or [], False), (n[2] or [], n[1], True)):
                m = b and isinstance(b[0], str) and re.fullmatch(r'(block_\w+):', b[0])
                if not m or len(a) != 1 or isinstance(a[0], str) or not a[0][0].startswith('if '):
                    continue
                jump = [f'goto {m[1]};']
                c, inner = condition(n[0]), a[0]
                if flip:
                    c = negate(c)
                if inner[2] == jump:
                    c2, z = condition(inner[0]), inner[1]
                elif inner[1] == jump:
                    c2, z = negate(condition(inner[0])), inner[2] or []
                else:
                    continue
                if show(nodes).count(jump[0]) == 1:
                    items[i] = [f'if (({c}) && ({c2}))', z, b[1:]] if z else [f'if (!(({c}) && ({c2})))', b[1:], None]
                    break
        return items
    new = visit(nodes)
    return closed(top, new) if new != nodes else body


def one_result(body):
    """The result in one variable: m2c gives `return V;` a second one where the compiler copies S to the result register.
    V goes when it only ever takes S, or the constant S starts with; so do jumps to a place where nothing is left."""
    last = re.search(r'(?m)^    return (\w+);\n\}\s*$', body)
    if not last:
        return body
    v = last[1]
    values = re.findall(rf'\b{v} = ([^;,]*)[;,]', body)
    source = [s for s in set(values) if re.fullmatch(r'[A-Za-z_]\w*', s)]
    if len(source) != 1:
        return body
    s = source[0]
    first = re.search(rf'(?m)^ +{s} = (-?(?:0x[0-9A-F]+|\d+));$', body)
    if not all(x == s or (first and x == first[1]) for x in values):
        return body
    out = re.sub(rf'(?m)^    (?!return\b)[\w ]+?\**{v};\n|^ +{v} = [^;,]*;\n', '', body)
    out = re.sub(rf'\b{v} = [^;,()]*, ', '', out)
    out = re.sub(rf'\b{v}\b', s, out)
    found = opened(out)
    if not found:
        return body
    top, nodes = found

    def clean(items):
        items = [n if isinstance(n, str) else [n[0], clean(n[1]), clean(n[2]) if n[2] else n[2]] for n in items]
        kept = []
        for n in items:
            if not isinstance(n, str) and n[0].startswith('if '):
                if not n[2]:
                    n = [n[0], n[1], None]
                if not n[1]:
                    if not n[2]:
                        continue
                    n = [f'if ({negate(condition(n[0]))})', n[2], None]
            kept.append(n)
        return kept

    def empty_labels(items):
        for i, n in enumerate(items):
            if isinstance(n, str):
                if re.fullmatch(r'\w+:', n) and all(isinstance(m, str) and re.fullmatch(r'\w+:', m) for m in items[i:]):
                    yield n[:-1]
            else:
                yield from empty_labels(n[1])
                yield from empty_labels(n[2] or [])

    def drop(items, labels):
        return [n if isinstance(n, str) else [n[0], drop(n[1], labels), drop(n[2], labels) if n[2] else n[2]] for n in items
                if not isinstance(n, str) or (n.rstrip(':') not in labels and not (n.startswith('goto ') and n[5:-1] in labels))]
    return closed(top, clean(drop(nodes, set(empty_labels(nodes)))))


def calls_per_branch(body):
    """A statement whose operands the branches before it choose, written in each branch: the compiler joins equal ends, and
    m2c shows one statement with variables. Two forms where one of the values is set before the `if`."""
    found = opened(body)
    if not found:
        return
    top, nodes = found
    simple = lambda n: isinstance(n, str) and re.fullmatch(r'(\w+) = ([^;]*);', n)

    def last_sets(items):
        """The assignments to locals at the end of a branch, and what is before them."""
        k = len(items)
        while k and simple(items[k - 1]):
            k -= 1
        return items[:k], {simple(n)[1]: simple(n)[2] for n in items[k:]}

    def put(statement, values):
        return re.sub(r'\b(' + '|'.join(values) + r')\b', lambda m: values[m[1]], statement)

    for back, items in each_list(nodes):
        for i, n in enumerate(items[:-1]):
            after = items[i + 1]
            if isinstance(n, str) or not n[0].startswith('if ') or not isinstance(after, str) or '(' not in after:
                continue
            rest = '\n'.join(x if isinstance(x, str) else show([x]) for x in items[i + 2:])
            head, one = last_sets(n[1])
            other_head, two = last_sets(n[2] or [])
            begin = i
            if not n[2]:
                while begin and simple(items[begin - 1]) and simple(items[begin - 1])[1] in one:
                    begin -= 1
                    two.setdefault(*simple(items[begin]).groups())
            names = [v for v in one if v in two and len(re.findall(rf'\b{v}\b', after)) == 1 and not re.search(rf'\b{v}\b', rest)]
            if not names or set(one) - set(names) or (n[2] and set(two) - set(names)):
                continue
            yes, no = head + [put(after, one)], other_head + [put(after, {v: two[v] for v in names})]
            c = condition(n[0])
            for new in ([[f'if ({c})', yes, no]], [[f'if ({negate(c)})', no, yes]]):
                text = closed(top, back(items[:begin] + new + items[i + 2:]))
                for v in names:
                    if len(re.findall(rf'\b{v}\b', text)) == 1:
                        text = re.sub(rf'(?m)^    (?!return\b)[\w ]+?\**{v};\n', '', text)
                yield text


def byte_sums(body):
    """`(i * 4) + p` with p a pointer to something wider than a byte: the offset m2c writes is in bytes."""
    for p in re.findall(r'(?m)^    (?:s16|u16|s32|u32|s64|f32|void \*) ?\*(\w+);', body):
        body = re.sub(rf'(\w+ (?:\*|<<) \w+\) \+ ){p}\b(?!\s*(?:->|\[))', rf'\1(u8 *){p}', body)
    return body


def compared(body):
    """`(a ^ b) != 0` as `a != b`, and with the two values of a `?:` exchanged."""
    pat = r'\(\(([^()?;]*(?:\([^()]*\)[^()?;]*)*) \^ (\w+)\) != 0\) \? ([^:;()]+) : ([^:;()]+)(?=[),;])'
    if re.search(pat, body):
        yield re.sub(pat, r'(\1 != \2) ? \3 : \4', body)
        yield re.sub(pat, r'(\1 == \2) ? \4 : \3', body)


def repeated_defaults(body):
    """`v = 1; if (a) { v = 1; if (b) { v = 0; if (c) { v = 1; } } }`, m2c's reading of one condition, as the condition: the value
    set first and changed by one test, both ways round."""
    lines, found, i = body.split('\n'), [], 0
    while i < len(lines):
        first = re.fullmatch(r'( +)(\w+) = (-?\w+);', lines[i])
        tests, values, j, pad = [], [first[3]] if first else [], i, first[1] if first else ''
        while first and j + 3 < len(lines) and (test := re.fullmatch(re.escape(pad) + r'if \((.*)\)', lines[j + 1])) and lines[j + 2] == pad + '{':
            pad, j = pad + '    ', j + 3
            value = re.fullmatch(re.escape(pad) + rf'{first[2]} = (-?\w+);', lines[j])
            if not value:
                tests = []
                break
            tests.append(test[1])
            values.append(value[1])
        k = j + 1
        while tests and len(pad) > len(first[1]):
            pad = pad[:-4]
            if k >= len(lines) or lines[k] != pad + '}':
                tests = []
                break
            k += 1
        if len(tests) >= 2 and set(values[:-2]) == {values[-1]} and values[-2] != values[-1]:
            found.append((i, k, first[1], first[2], tests, values[-1], values[-2]))
            i = k
        else:
            i += 1
    if found:  # `if (a && b) v = 1; else v = 0;`: a branch, where the forms below may become `sltiu`
        out = lines[:]
        for i, k, pad, name, tests, value, other in reversed(found):
            word = ' && '.join([f'({t})' for t in tests[:-1]] + [f'!({tests[-1]})'])
            out[i:k] = [f'{pad}if ({word})', pad + '{', f'{pad}    {name} = {other};', pad + '}', pad + 'else', pad + '{', f'{pad}    {name} = {value};', pad + '}']
        yield '\n'.join(out)
    for turned in (True, False) if found else ():
        out = lines[:]
        for i, k, pad, name, tests, value, other in reversed(found):
            parts = [f'!({t})' for t in tests[:-1]] + [f'({tests[-1]})'] if turned else [f'({t})' for t in tests[:-1]] + [f'!({tests[-1]})']
            start, then, word = (other, value, ' || ') if turned else (value, other, ' && ')
            out[i:k] = [f'{pad}{name} = {start};', f'{pad}if ({word.join(parts)})', pad + '{', f'{pad}    {name} = {then};', pad + '}']
        yield '\n'.join(out)


def default_else(body):
    """`v = 1; if (a) { v = 0; }` as `if (a) v = 0; else v = 1;` and with the test turned, for constants: all of them at once."""
    pattern = re.compile(r'(?m)^( +)(\w+) = (-?\w+);\n\1if \((.*)\)\n\1\{\n\1    \2 = (-?\w+);\n\1\}\n(?!\1else)')

    def usable(m):
        return not re.search(rf'\b{m[2]}\b', m[4]) and all(re.fullmatch(r'-?(?:0x)?[0-9A-Fa-f]+', m[k]) for k in (3, 5))

    def written(m, test, then, other):
        return f'{m[1]}if ({test})\n{m[1]}{{\n{m[1]}    {m[2]} = {then};\n{m[1]}}}\n{m[1]}else\n{m[1]}{{\n{m[1]}    {m[2]} = {other};\n{m[1]}}}\n'
    if any(usable(m) for m in pattern.finditer(body)):
        yield pattern.sub(lambda m: written(m, m[4], m[5], m[3]) if usable(m) else m[0], body)
        yield pattern.sub(lambda m: written(m, f'!({m[4]})', m[3], m[5]) if usable(m) else m[0], body)


def empty_cases(body):
    """`if ((x != A) && (x == B))` back as a `switch` whose case A does nothing: the first test decides nothing else."""
    pat = re.compile(r'(?m)^( +)if \(((?:\((\w+) != -?\w+\) && )+)\(\3 == (-?\w+)\)\)\n\1\{\n(.*?)^\1\}\n(?! *else)', re.S)

    def back(m):
        ind, inner = m[1], m[5]
        if re.search(r'\bbreak;', inner):
            return m[0]
        empty = ''.join(f'{ind}case {k}:\n' for k in re.findall(r'!= (-?\w+)\)', m[2]))
        return (f'{ind}switch ({m[3]})\n{ind}{{\n{empty}{ind}    break;\n{ind}case {m[4]}:\n{inner}{ind}    break;\n{ind}}}\n')
    return pat.sub(back, body)


def folded(body):
    """`V = X; f = V;` as `f = X;` for the locals whose every assignment is read just once, by the next statement."""
    for var in re.findall(r'(?m)^    (?!return\b)[\w ]+?\**(\w+);$', body):
        lines = body.split('\n')
        sets = [i for i, l in enumerate(lines) if re.match(rf' +{var} = ', l)]
        uses = [i for i, l in enumerate(lines) if re.search(rf'\b{var}\b', l)][1:]
        if not sets or sorted(uses) != sorted(sets + [i + 1 for i in sets]):
            continue
        ok = True
        for i in sets:
            value, after = re.match(rf' +{var} = (.*);$', lines[i]), lines[i + 1]
            if not value or not after.endswith(';') or len(re.findall(rf'\b{var}\b', after)) != 1 or re.search(rf'&{var}\b', after):
                ok = False
                break
            simple = re.fullmatch(r'\w+|\w+\([^()]*\)', value[1])
            lines[i + 1] = re.sub(rf'\b{var}\b', lambda _m, v=value[1], s=simple: v if s else f'({v})', after)
            lines[i] = None
        if ok:
            body = '\n'.join(l for l in lines if l is not None and not re.fullmatch(rf'    (?!return\b)[\w ]+?\**{var};', l))
    return re.sub(r' = \(([^()]*(?:\([^()]*\)[^()]*)*)\);', r' = \1;', body)


def literals(body, value_of):
    """A float the draft reads through its address (`*&data_0071A0C8`, or a pointer to it) as the number: the game loads
    the address of a literal, but folds that of a global into the load. value_of(address) gives the text, or None."""
    def put(m):
        return value_of(int(m[1], 16)) or m[0]
    return re.sub(r'\*&data_([0-9A-F]{8})\b', put, body)


def pointed_values(body):
    """A pointer that only ever holds addresses of globals and is only read through, as the value itself."""
    for typ, p in re.findall(r'(?m)^    (s32|u32|f32) \*(\w+);', body):
        values = re.findall(rf'(?m)^ +{p} = (.*);', body)
        if len(values) < 2 or not all(re.fullmatch(r'&data_[0-9A-F]{8}', v) for v in values):
            continue
        rest = re.sub(rf'(?m)^(?:    {typ} \*{p};| +{p} = .*;)$', '', body)
        if re.search(rf'(?<!\*)\b{p}\b', rest) or re.search(rf'(?m)^ +\*{p} = ', rest):
            continue
        body = re.sub(rf'(?m)^    {typ} \*{p};', f'    {typ} {p};', body)
        body = re.sub(rf'(?m)^( +){p} = &', rf'\1{p} = *&', body)
        body = re.sub(rf'(?<!\w )\*{p}\b', p, body)
    return body


if __name__ == '__main__':
    source = open(sys.argv[1]).read()
    for n, form in enumerate([pointed_values(source), joined_conditions(source), *switches(source)]):
        print(f'/* {n} */\n{form}')
