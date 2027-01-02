#!/usr/bin/env python3
"""Random rewrites of the body of a C function, and the steps that undo the ones a match does not need.

A module of draft_permute.py, from Whirl Tour's cpp_permute.py. mutate(body, rng) changes the order of statements, temporaries,
do/while(0), comparisons, operands, loops, conversions, the type a word is stored as, or integer types; simpler(body, old) gives every body one cleaning step away,
and noise(body, old) says how far one is from what a person would write. Bodies are the lines between the braces, with
each brace on its own line. Prints nothing by itself.
"""
import difflib
import re

IDENT = r'[A-Za-z_]\w*'
TYPE = r'(?:(?:const|unsigned|signed|volatile|struct) )*%s(?: (?:int|long|short|char))?(?: ?\*+)? ?' % IDENT
DECL = re.compile(r'^(\s*)(%s)(?<![\w])(%s) = (.+);$' % (TYPE, IDENT))
BARE_DECL = re.compile(r'^\s*(%s)(?<![\w])(%s)(\[[^\]]*\])?;$' % (TYPE, IDENT))
KEYWORDS = {'return', 'goto', 'delete', 'else', 'case', 'break', 'continue', 'do', 'if', 'for', 'while', 'switch', 'new'}
INT_TYPES = ['u32', 's32', 'u16', 's16', 'u8', 's8']
allowed_types = list(INT_TYPES)  # the ones m_cast() and m_type() may bring in: see narrow_types()
NARROW_CAST = re.compile(r'(?<![\w*])\((u8|s8|u16|s16)\) ?(?=[\w(])')


# ---------------------------------------------------------------- rewrites (each: lines -> lines or None)

def indent_of(line):
    return re.match(r'\s*', line).group(0)


def is_simple(line):
    s = line.strip()
    return s.endswith(';') and not re.match(r'(return|goto|break|continue|case|default|for|while|if|else|\}|do)\b|\}', s)


def block_end(lines, i):
    """Index after the statement that starts at line i (a simple statement, or a control line with its body)."""
    s = lines[i].strip()
    if s == '{' or s.startswith('}') or s == '' or s.startswith('#') or s.startswith('case') or s.startswith('default'):
        return None
    if s.startswith('else') or s.endswith('{') and s != 'do {':
        return None
    if s.endswith(';') and not re.match(r'(for|while|if)\b.*\)$', s):
        return i + 1
    ind, j = indent_of(lines[i]), i + 1
    if j >= len(lines):
        return None
    if s == 'do {' or lines[j].strip() == '{':
        while j < len(lines) and not (lines[j].startswith(ind + '}')):
            j += 1
        if j >= len(lines):
            return None
        j += 1
    elif re.match(r'(if|for|while|do)\b', s):
        j = block_end(lines, j)
        if j is None:
            return None
    else:
        return None
    while j < len(lines) and re.match(r'\s*else\b', lines[j]) and indent_of(lines[j]) == ind:
        k = j + 1
        if k < len(lines) and lines[k].strip() == '{':
            while k < len(lines) and not lines[k].startswith(ind + '}'):
                k += 1
            j = k + 1
        else:
            j = block_end(lines, k) if k < len(lines) else None
            if j is None:
                return None
    return j


def statements(lines):
    out = []
    for i in range(len(lines)):
        j = block_end(lines, i)
        if j is not None and (i == 0 or not re.match(r'\s*(if|for|while|else|do)\b[^;{]*$', lines[i - 1])):
            out.append((i, j))
    return out


def m_swap(lines, rng):
    st = statements(lines)
    pairs = [(a, b) for a in st for b in st if a[1] == b[0] and indent_of(lines[a[0]]) == indent_of(lines[b[0]])]
    if not pairs:
        return None
    a, b = rng.choice(pairs)
    return lines[:a[0]] + lines[b[0]:b[1]] + lines[a[0]:a[1]] + lines[b[1]:]


def m_move(lines, rng):
    st = [s for s in statements(lines) if is_simple(lines[s[0]]) and s[1] == s[0] + 1]
    if len(st) < 3:
        return None
    a = rng.choice(st)
    same = [s for s in st if s != a and abs(s[0] - a[0]) <= 8 and indent_of(lines[s[0]]) == indent_of(lines[a[0]])]
    if not same:
        return None
    to = rng.choice(same)[0]
    rest = lines[:a[0]] + lines[a[1]:]
    return rest[:to] + lines[a[0]:a[1]] + rest[to:]


def m_wrap(lines, rng):
    st = statements(lines)
    if not st:
        return None
    a = rng.choice(st)
    end, ind = a[1], indent_of(lines[a[0]])
    for _ in range(rng.choice([0, 0, 1, 1, 2, 3, 5])):
        nxt = [s for s in st if s[0] == end and indent_of(lines[s[0]]) == ind]
        if not nxt:
            break
        end = nxt[0][1]
    body = lines[a[0]:end]
    if any(re.search(r'\b(break|continue)\b', l) for l in body) or DECL.match(body[0]) or BARE_DECL.match(body[0]):
        return None
    return lines[:a[0]] + [ind + 'do {'] + ['    ' + l for l in body] + [ind + '} while (0);'] + lines[end:]


def m_unwrap(lines, rng):
    ends = [i for i, l in enumerate(lines) if l.strip() == '} while (0);']
    if not ends:
        return None
    e = rng.choice(ends)
    ind = indent_of(lines[e])
    for i in range(e - 1, -1, -1):
        if lines[i].startswith(ind + 'do') and indent_of(lines[i]) == ind:
            k = i + 1 if lines[i].strip() == 'do {' else i + 2
            return lines[:i] + [l[4:] if l.startswith('    ') else l for l in lines[k:e]] + lines[e + 1:]
    return None


EXPR = re.compile(r'\*\([^()]*\*\)\((?:[^()]|\([^()]*\))*\)|\b%s(?:(?:->|\.)%s|\[[^\[\]]*\])+|\((?:[^()]|\([^()]*\))+\)|\b%s\((?:[^()]|\([^()]*\))*\)'
                  % (IDENT, IDENT, IDENT))


def fresh(lines):
    text = '\n'.join(lines)
    n = 1
    while 'tmp%d' % n in text:
        n += 1
    return 'tmp%d' % n


def m_temp(lines, rng):
    """Compute a subexpression into a new local before the statement."""
    st = [s for s in statements(lines) if re.search(r'[=(]', lines[s[0]]) and not re.match(r'\s*(do|for|while)\b', lines[s[0]])]
    if not st:
        return None
    i = rng.choice(st)[0]
    line = lines[i]
    eq = re.search(r'[^=!<>+\-*/&|]=[^=]', line)
    lo = eq.end() - 1 if eq else 0
    found = [m for m in EXPR.finditer(line, lo) if not re.match(r'(if|return|sizeof)\b', m.group(0))
             and not re.match(r'\([^()]*\*? ?\)$', m.group(0)) and line[:m.start()].rstrip()[-1:] != '&'
             and line[m.end():].lstrip()[:2] not in ('++', '--') and not re.match(r'\s*(=[^=]|[-+*/&|]=)', line[m.end():])]
    if not found:
        return None
    m = rng.choice(found)
    e, ind, name = m.group(0), indent_of(line), fresh(lines)
    if line.strip().startswith('if') and m.start() == line.index('('):
        return None
    new = line[:m.start()] + name + line[m.end():]
    if rng.random() < 0.4:
        new = new.replace(e, name)
    return lines[:i] + ['%s__typeof__(%s) %s = %s;' % (ind, e, name, e), new] + lines[i + 1:]


def m_inline(lines, rng):
    """Replace a local that is set once at its declaration by its value."""
    decl = [(i, DECL.match(l)) for i, l in enumerate(lines)]
    decl = [(i, m) for i, m in decl if m and m.group(2).split()[0] not in KEYWORDS]
    if not decl:
        return None
    i, m = rng.choice(decl)
    name, value = m.group(3), m.group(4)
    rest = '\n'.join(lines[i + 1:])
    uses = len(re.findall(r'\b%s\b' % name, rest))
    if not uses or uses > 4 or re.search(r'(?<!&)&%s\b|\b%s\s*(=[^=]|\+\+|--|[-+*/&|]=)|(\+\+|--)%s\b' % (name, name, name), rest):
        return None
    rest = re.sub(r'\b%s\b' % name, lambda _: '(%s)' % value, rest)
    return lines[:i] + rest.split('\n')


def m_alias(lines, rng):
    """Copy a local into a second one and use the copy from there on (or for one use)."""
    names = {m.group(3) for m in map(DECL.match, lines) if m and m.group(2).split()[0] not in KEYWORDS}
    names |= {m.group(2) for m in map(BARE_DECL.match, lines) if m and not m.group(3) and m.group(1).split()[0] not in KEYWORDS}
    names |= set(re.findall(r'\barg\d+\b', '\n'.join(lines)))
    if not names:
        return None
    name, new = rng.choice(sorted(names)), fresh(lines)
    st = [s[0] for s in statements(lines) if any(re.search(r'\b%s\b' % name, l) for l in lines[s[0]:])]
    if not st:
        return None
    i = rng.choice(st)
    if BARE_DECL.match(lines[i]) or re.match(r'\s*%s%s\b' % (TYPE, name), lines[i]):
        return None
    rest = lines[i:]
    if rng.random() < 0.6:
        rest = [re.sub(r'\b%s\b' % name, new, l) for l in rest]
    else:
        k = rng.choice([j for j, l in enumerate(rest) if re.search(r'\b%s\b' % name, l)])
        rest[k] = re.sub(r'\b%s\b' % name, new, rest[k], count=1)
    return lines[:i] + ['%s__typeof__(%s) %s = %s;' % (indent_of(lines[i]), name, new, name)] + rest


def m_reuse(lines, rng):
    """Assign a new value to an existing local of the same type in place of a second local."""
    decl = [(i, DECL.match(l)) for i, l in enumerate(lines)]
    decl = [(i, m) for i, m in decl if m and m.group(2).split()[0] not in KEYWORDS]
    pairs = [(a, b) for a in decl for b in decl if a[0] < b[0] and a[1].group(2) == b[1].group(2)]
    if not pairs:
        return None
    (_, a), (j, b) = rng.choice(pairs)
    rest = [re.sub(r'\b%s\b' % b.group(3), a.group(3), l) for l in lines[j + 1:]]
    return lines[:j] + ['%s%s = %s;' % (b.group(1), a.group(3), b.group(4))] + rest


def m_split_decl(lines, rng):
    decl = [(i, DECL.match(l)) for i, l in enumerate(lines)]
    decl = [(i, m) for i, m in decl if m and m.group(2).split()[0] not in KEYWORDS and 'typeof' not in m.group(2)]
    if not decl:
        return None
    i, m = rng.choice(decl)
    top = i if rng.random() < 0.4 else 0
    return (lines[:top] + ['%s%s%s;' % (indent_of(lines[top]) if lines[top].strip() else '    ', m.group(2), m.group(3))]
            + lines[top:i] + ['%s%s = %s;' % (m.group(1), m.group(3), m.group(4))] + lines[i + 1:])


def m_type(lines, rng):
    pat = re.compile(r'^(\s*(?:for \()?)(%s) (?=%s( = |;))' % ('|'.join(INT_TYPES), IDENT))
    hits = [i for i, l in enumerate(lines) if pat.match(l)]
    if not hits:
        return None
    i = rng.choice(hits)
    return lines[:i] + [pat.sub(lambda m: m.group(1) + rng.choice(allowed_types) + ' ', lines[i])] + lines[i + 1:]


ATOM = r'(?:%s(?:(?:->|\.)%s|\[[^\[\]]*\])*|\((?:[^()]|\([^()]*\))*\)|-?\d[\w.]*)' % (IDENT, IDENT)


def m_commute(lines, rng):
    pat = re.compile(r'(?<![\w.>)*&]) ?(%s) (\+|\*|&|\||\^|==|!=) (%s)(?![\w(\[.])' % (ATOM, ATOM))
    hits = [(i, m) for i, l in enumerate(lines) for m in pat.finditer(l) if m.group(1) not in KEYWORDS]
    if not hits:
        return None
    i, m = rng.choice(hits)
    l = lines[i]
    lead = ' ' if m.group(0).startswith(' ') else ''
    return lines[:i] + [l[:m.start()] + lead + '%s %s %s' % (m.group(3), m.group(2), m.group(1)) + l[m.end():]] + lines[i + 1:]


FLIP = {'<': '>', '>': '<', '<=': '>=', '>=': '<='}
NEG = {'<': '>=', '>': '<=', '<=': '>', '>=': '<', '==': '!=', '!=': '=='}


def m_compare(lines, rng):
    pat = re.compile(r'(%s) (<=|>=|<|>|==|!=) (%s)(?=[);&| ])' % (ATOM, ATOM))
    hits = [(i, m) for i, l in enumerate(lines) for m in pat.finditer(l)]
    if not hits:
        return None
    i, m = rng.choice(hits)
    a, op, b = m.groups()
    how = rng.randrange(4)
    if how == 0 and op in FLIP:
        new = '%s %s %s' % (b, FLIP[op], a)
    elif how == 1:
        new = '!(%s %s %s)' % (a, NEG[op], b)
    elif how == 2 and b == '0' and op in ('==', '!='):
        new = ('!%s' if op == '==' else '%s') % a
    elif how == 3 and re.match(r'-?\d+$', b) and op in ('<', '<=', '>', '>='):
        new = '%s %s %d' % (a, {'<': '<=', '<=': '<', '>': '>=', '>=': '>'}[op], int(b) + (1 if op in ('<=', '>') else -1))
    else:
        return None
    l = lines[i]
    return lines[:i] + [l[:m.start()] + new + l[m.end():]] + lines[i + 1:]


def m_if_else(lines, rng):
    """Swap the branches of an if/else, or turn `if (c) { return; } rest` into `if (!c) { rest }` and back."""
    hits = [i for i, l in enumerate(lines) if re.match(r'\s*if \(.*\)$', l) and i + 1 < len(lines) and lines[i + 1].strip() == '{']
    if not hits:
        return None
    i = rng.choice(hits)
    ind = indent_of(lines[i])
    cond = re.match(r'\s*if \((.*)\)$', lines[i]).group(1)
    neg = cond[2:-1] if cond.startswith('!(') and cond.endswith(')') and ')' not in cond[2:-1] else '!(%s)' % cond
    e = i + 2
    while e < len(lines) and lines[e] != ind + '}':
        e += 1
    if e >= len(lines):
        return None
    then = lines[i + 2:e]
    if e + 2 < len(lines) and lines[e + 1] == ind + 'else' and lines[e + 2] == ind + '{':
        f = e + 3
        while f < len(lines) and lines[f] != ind + '}':
            f += 1
        if f >= len(lines):
            return None
        return lines[:i] + ['%sif (%s)' % (ind, neg), ind + '{'] + lines[e + 3:f] + [ind + '}', ind + 'else', ind + '{'] + then + lines[f:]
    if then and re.match(r'\s*return\b', then[-1]) and e + 1 < len(lines) and ind == '    ':
        rest = lines[e + 1:]
        if len(then) == 1:
            tail = [l[4:] for l in then] if then[0].strip() != 'return;' else []
            last = [] if tail else []
            return lines[:i] + ['%sif (%s)' % (ind, neg), ind + '{'] + ['    ' + l for l in rest] + [ind + '}'] + last + tail
        return lines[:i + 2] + then + [ind + '}', ind + 'else', ind + '{'] + ['    ' + l for l in rest] + [ind + '}']
    return None


def m_loop(lines, rng):
    """for <-> while, and `for (; i >= 0; ...)` -> guarded do/while."""
    pat = re.compile(r'^(\s*)for \((.*?); (.*?); (.*?)\)$')
    hits = [i for i, l in enumerate(lines) if pat.match(l)]
    if not hits:
        return None
    i = rng.choice(hits)
    ind, init, cond, step = pat.match(lines[i]).groups()
    end = block_end(lines, i)
    if end is None or not cond:
        return None
    body = lines[i + 2:end - 1] if lines[i + 1].strip() == '{' else lines[i + 1:end]
    if any(re.search(r'\bcontinue\b', l) for l in body):
        return None
    steps = [ind + '    ' + s.strip() + ';' for s in step.split(',') if s.strip()]
    start = [ind + init + ';'] if init.strip() else []
    if rng.random() < 0.5:
        return lines[:i] + start + ['%swhile (%s)' % (ind, cond), ind + '{'] + body + steps + [ind + '}'] + lines[end:]
    return (lines[:i] + start + ['%sif (%s)' % (ind, cond), ind + '{', ind + '    do {'] + ['    ' + l for l in body + steps]
            + ['%s    } while (%s);' % (ind, cond), ind + '}'] + lines[end:])


def m_compound(lines, rng):
    hits = []
    for i, l in enumerate(lines):
        m = re.match(r'^(\s*)([^=;]+?) ([-+*/&|])= (.+);$', l)
        if m:
            hits.append((i, '%s%s = %s %s (%s);' % (m[1], m[2], m[2], m[3], m[4])))
        m = re.match(r'^(\s*)([^=;]+?) = (.+?) ([-+*/&|]) ([^-+*/&|]+);$', l)
        if m and m[2] == m[3]:
            hits.append((i, '%s%s %s= %s;' % (m[1], m[2], m[4], m[5])))
        m = re.match(r'^(\s*)([\w\->.\[\]]+)(\+\+|--);$', l)
        if m:
            hits.append((i, '%s%s %s= 1;' % (m[1], m[2], m[3][0])))
    if not hits:
        return None
    i, new = rng.choice(hits)
    return lines[:i] + [new] + lines[i + 1:]


def m_paren(lines, rng):
    """Regroup a sum or product: a + b + c -> a + (b + c), or (a + b) first."""
    pat = re.compile(r'(%s) ([+*]) (%s) \2 (%s)(?![\w(\[.])' % (ATOM, ATOM, ATOM))
    hits = [(i, m) for i, l in enumerate(lines) for m in pat.finditer(l)]
    if not hits:
        return None
    i, m = rng.choice(hits)
    a, op, b, c = m.groups()
    new = rng.choice(['{0} {3} ({1} {3} {2})', '{1} {3} {0} {3} {2}', '{2} {3} ({0} {3} {1})', '{0} {3} {2} {3} {1}']).format(a, b, c, op)
    l = lines[i]
    return lines[:i] + [l[:m.start()] + new + l[m.end():]] + lines[i + 1:]


def m_chain(lines, rng):
    """`a = v; b = v;` <-> `b = a = v;`"""
    pat = re.compile(r'^(\s*)([^=;]+?) = ([^=;]+);$')
    hits = []
    for i in range(len(lines) - 1):
        a, b = pat.match(lines[i]), pat.match(lines[i + 1])
        if a and b and a[3] == b[3] and not DECL.match(lines[i]) and not DECL.match(lines[i + 1]):
            hits.append((i, i + 2, ['%s%s = %s = %s;' % (a[1], b[2], a[2], a[3])]))
    for i, l in enumerate(lines):
        m = re.match(r'^(\s*)([^=;]+?) = ([^=;]+?) = ([^=;]+);$', l)
        if m:
            hits.append((i, i + 1, ['%s%s = %s;' % (m[1], m[3], m[4]), '%s%s = %s;' % (m[1], m[2], m[4])]))
            if not DECL.match(l):
                hits.append((i, i + 1, ['%s%s = %s = %s;' % (m[1], m[3], m[2], m[4])]))
    if not hits:
        return None
    i, j, new = rng.choice(hits)
    return lines[:i] + new + lines[j:]


def m_zero(lines, rng):
    """A zero stored in a field as `0.0f`, or back."""
    found = [(i, m) for i, x in enumerate(lines) if (m := re.match(r'^(\s*)(\*\(f32 \*\)&)?(.*(?:->|\.)mField[0-9A-F]+) = (?:0|0\.0f);$', x))]
    if not found:
        return None
    i, m = rng.choice(found)
    return lines[:i] + [f'{m[1]}{m[3]} = 0;' if m[2] else f'{m[1]}*(f32 *)&{m[3]} = 0.0f;'] + lines[i + 1:]


def blocks_of(lines, i):
    """(end of the first branch, end of the second) of an if/else with braces whose condition is line i, or None."""
    ind = indent_of(lines[i])
    try:
        e = lines.index(ind + '}', i + 1)
        if lines[i + 1] != ind + '{' or lines[e + 1:e + 3] != [ind + 'else', ind + '{']:
            return None
        return e, lines.index(ind + '}', e + 3)
    except (IndexError, ValueError):
        return None


def m_branches(lines, rng):
    """The statement after an if/else written at the end of each branch, or the same last statement taken out of both."""
    found = [(i, b) for i, x in enumerate(lines) if re.match(r'\s*if \(.*\)$', x) and (b := blocks_of(lines, i))]
    if not found:
        return None
    i, (e, f) = rng.choice(found)
    ind = indent_of(lines[i])
    ends = [lines[e - 1].strip(), lines[f - 1].strip()]
    if ends[0] == ends[1] and is_simple(lines[e - 1]) and not DECL.match(lines[e - 1]):
        return lines[:e - 1] + lines[e:f - 1] + [lines[f], ind + ends[0]] + lines[f + 1:]
    if f + 1 >= len(lines) or not is_simple(lines[f + 1]) or DECL.match(lines[f + 1]) or indent_of(lines[f + 1]) != ind:
        return None
    if any(re.match(r'(return|break|continue|goto)\b', x) for x in ends):
        return None
    last = '    ' + lines[f + 1]
    return lines[:e] + [last] + lines[e:f] + [last, lines[f]] + lines[f + 2:]


def m_nest(lines, rng):
    """`if (a && b)` without an else as two ifs, one inside the other, or back."""
    found = []
    for i, x in enumerate(lines):
        m = re.match(r'(\s*)if \((.*)\)$', x)
        if not m or lines[i + 1:i + 2] != [m[1] + '{'] or m[1] + '}' not in lines[i + 2:]:
            continue
        e = lines.index(m[1] + '}', i + 2)
        if lines[e + 1:e + 2] == [m[1] + 'else']:
            continue
        found.append((i, e, m[1], m[2]))
    if not found:
        return None
    i, e, ind, cond = rng.choice(found)
    inner = re.match(r'\s*if \((.*)\)$', lines[i + 2])
    if inner and lines[i + 3] == ind + '    {' and lines[e - 1] == ind + '    }' and ind + '    }' not in lines[i + 4:e - 1]:
        return lines[:i] + [f'{ind}if (({cond}) && ({inner[1]}))', ind + '{'] + [x[4:] for x in lines[i + 4:e - 1]] + lines[e:]
    cuts, depth = [], 0
    for k, c in enumerate(cond):
        depth += (c == '(') - (c == ')')
        if not depth and cond.startswith('||', k):
            return None
        if not depth and cond.startswith(' && ', k):
            cuts.append(k)
    if not cuts:
        return None
    k = rng.choice(cuts)
    return (lines[:i] + [f'{ind}if ({cond[:k]})', ind + '{', f'{ind}    if ({cond[k + 4:]})', ind + '    {']
            + ['    ' + x if x else x for x in lines[i + 2:e]] + [ind + '    }'] + lines[e:])


def braces_from(lines, i):
    """Index of the line that closes the braces opened at line i, or None."""
    close = indent_of(lines[i]) + '}'
    return next((k for k in range(i + 1, len(lines)) if lines[k] == close), None) if i < len(lines) and lines[i].strip() == '{' else None


ASSIGN = re.compile(r'^(\s*)([^=;()]+|\*\([^()]*\*\)&?[^=;()]+) = ([^=;][^;]*);$')


def m_ternary(lines, rng):
    """`if (c) { x = a; } else { x = b; }` <-> `x = (c) ? a : b;`, and `if (c) { x = a; }` -> `x = (c) ? a : x;`"""
    found = []
    for i, line in enumerate(lines):
        m = re.match(r'(\s*)(.+?) = \((.+?)\) \? ([^?:;]+) : ([^?:;]+);$', line)
        if m and not DECL.match(line) and m[3].count('(') == m[3].count(')'):
            pad, x, c, a, b = m.groups()
            found.append((i, i + 1, [f'{pad}if ({c})', pad + '{', f'{pad}    {x} = {a};', pad + '}']
                          + ([] if b == x else [pad + 'else', pad + '{', f'{pad}    {x} = {b};', pad + '}'])))
        m = re.match(r'(\s*)if \((.+)\)$', line)
        if not m or braces_from(lines, i + 1) != i + 3 or not (a := ASSIGN.match(lines[i + 2])):
            continue
        if lines[i + 4:i + 5] == [m[1] + 'else']:
            b = ASSIGN.match(lines[i + 6]) if braces_from(lines, i + 5) == i + 7 else None
            if b and a[2] == b[2]:
                found.append((i, i + 8, [f'{m[1]}{a[2]} = ({m[2]}) ? {a[3]} : {b[3]};']))
        elif re.fullmatch(IDENT, a[2]):
            found.append((i, i + 4, [f'{m[1]}{a[2]} = ({m[2]}) ? {a[3]} : {a[2]};']))
    if not found:
        return None
    i, j, now = rng.choice(found)
    return lines[:i] + now + lines[j:]


STORE = re.compile(r'^(\s*)(\*\((?:s32|u32) \*\)&)?((?:%s|\([^=;]*\))(?:(?:->|\.)%s|\[[^\[\]=]*\])+) = ([^=;][^;]*);$' % (IDENT, IDENT))


def m_punned_store(lines, rng):
    """A word stored as another type, or back: the compiler may move it only past what cannot be the same object. The score
    rejects it when the field is not a word."""
    found = [(i, m) for i, x in enumerate(lines) if (m := STORE.match(x)) and not DECL.match(x)]
    if not found:
        return None
    i, m = rng.choice(found)
    value = m[4]
    if m[2]:
        now = f'{m[1]}{m[3]} = {value};'
    else:
        kind = rng.choice(['s32', 's32', 'u32', 'void *'])
        now = f"{m[1]}*({kind}{'' if kind.endswith('*') else ' '}*)&{m[3]} = ({kind})({value});"
    return lines[:i] + [now] + lines[i + 1:]


def narrow_types(words):
    """The narrow integer types whose conversion the game's code can show: `andi 0xFF`, `andi 0xFFFF`, or a pair of shifts by 24 or 16.
    Without this the search brought in `(s8) arg0` and the like, which lowered the score by chance and kept the draft from matching."""
    out = set()
    for w in words:
        op, imm = w >> 26, w & 0xFFFF
        if op == 0xC and imm in (0xFF, 0xFFFF):
            out.add('u8' if imm == 0xFF else 'u16')
        elif op == 0 and w & 0x3F in (2, 3) and w >> 6 & 31 in (16, 24):  # srl, sra
            out.add(('u' if w & 0x3F == 2 else 's') + ('16' if w >> 6 & 31 == 16 else '8'))
        elif op == 0 and w & 0x3F in (0x3E, 0x3F) and w >> 6 & 31 in (16, 24):  # dsrl32, dsra32
            out.add(('u' if w & 0x3F == 0x3E else 's') + ('16' if w >> 6 & 31 == 16 else '8'))
    return out


def without_casts(body, draft):
    """The body without the narrowing conversions that neither the draft has nor the game's code shows."""
    known = set(re.findall(r'\((?:u8|s8|u16|s16)\) ?[\w(]+', draft))
    return NARROW_CAST.sub(lambda m: m[0] if m[1] in allowed_types or re.match(r'\(\w+\) ?[\w(]+', body[m.start():])[0] in known else '', body)


def m_cast(lines, rng):
    """An integer conversion added to an operand of a comparison, a sum or a call, or taken away."""
    if rng.random() < 0.4:
        found = [(i, m) for i, x in enumerate(lines) for m in re.finditer(r'(?<![\w*])\((?:%s)\) ?(?=[\w(])' % '|'.join(INT_TYPES), x)]
        now = ''
    else:
        found = [(i, m) for i, x in enumerate(lines) if not BARE_DECL.match(x)
                 for m in re.finditer(r'(?<=[(,=<>+&|] )(?=%s\b(?! ?\())|(?<=[(])(?=%s (?:[<>=!]=|[<>+&-]))' % (IDENT, IDENT), x)]
        now = '(%s) ' % rng.choice(allowed_types)
    if not found:
        return None
    i, m = rng.choice(found)
    return lines[:i] + [lines[i][:m.start()] + now + lines[i][m.end():]] + lines[i + 1:]


ACCESS = re.compile(r'\*\((s8|u8|s16|u16|s32|f32|s64) \*\)')


def m_access(lines, rng):
    """The width of one load or store through a cast: m2c guesses it where several are joined. Only widths the function has."""
    places = [(i, m) for i, l in enumerate(lines) for m in ACCESS.finditer(l)]
    if not places:
        return None
    i, m = rng.choice(places)
    other = [t for t in dict.fromkeys([*allowed_types, 's32', 'f32']) if t != m[1] and t != 'u32']
    return lines[:i] + [f'{lines[i][:m.start()]}*({rng.choice(other)} *){lines[i][m.end():]}'] + lines[i + 1:] if other else None


def m_onto_parameter(lines, rng):
    """A local kept in a parameter that nothing uses from there on: `x = f(arg0);` as `arg0 = f(arg0);`."""
    found, text = [], '\n'.join(lines)
    for i, line in enumerate(lines):
        m = DECL.match(line) or ASSIGN.match(line)
        name = m and m[len(m.groups()) - 1].strip()
        if not m or indent_of(line) != '    ' or not re.fullmatch(IDENT, name) or re.match(r'arg\d', name) or 'data_' in name:
            continue
        before = [x for x in lines[:i] if not BARE_DECL.match(x)]
        if any(re.search(r'\b%s\b' % name, x) for x in before) or not re.search(r'\b%s\b' % name, '\n'.join(lines[i + 1:])):
            continue
        rest = '\n'.join(lines[i + 1:])
        found += [(i, name, m[len(m.groups())], a) for a in sorted(set(re.findall(r'\barg\d+\b', text)))
                  if not re.search(r'\b%s\b' % a, rest)]
    if not found:
        return None
    i, name, value, arg = rng.choice(found)
    return ([x for x in lines[:i] if not ((b := BARE_DECL.match(x)) and b[2] == name)] + [f'    {arg} = (__typeof__({arg}))({value});']
            + [re.sub(r'\b%s\b' % name, arg, x) for x in lines[i + 1:]])


def m_count_down(lines, rng):
    """A loop whose counter only counts, from the number of rounds to zero."""
    found = []
    for i, line in enumerate(lines):
        m = re.match(r'(\s*)for \((\w+) = 0; \2 < ([^;]+); \2(?:\+\+| \+= 1)\)$', line)
        end = m and block_end(lines, i)
        if end and not re.search(r'\b%s\b' % m[2], '\n'.join(lines[i + 1:])):
            found.append((i, m))
    if not found:
        return None
    i, m = rng.choice(found)
    pad, n, count = m.groups()
    return lines[:i] + [pad + rng.choice([f'for ({n} = {count}; --{n} >= 0;)', f'for ({n} = {count} - 1; {n} >= 0; {n}--)',
                                          f'for ({n} = {count}; {n} > 0; {n}--)', f'for ({n} = {count}; {n} != 0; {n}--)'])] + lines[i + 1:]


def m_through(lines, rng):
    """`x = f(); g = x;` <-> `g = x = f();`: the address of g is taken before the value or after it."""
    found = []
    for i, line in enumerate(lines):
        a, b = ASSIGN.match(line), ASSIGN.match(lines[i + 1]) if i + 1 < len(lines) else None
        if a and b and b[3] == a[2] and not DECL.match(line) and not DECL.match(lines[i + 1]) and re.fullmatch(IDENT, a[2]):
            found.append((i, i + 2, [f'{a[1]}{b[2]} = {a[2]} = {a[3]};']))
        m = re.match(r'(\s*)([^=;]+?) = (%s) = ([^=;]+);$' % IDENT, line)
        if m:
            found.append((i, i + 1, [f'{m[1]}{m[3]} = {m[4]};', f'{m[1]}{m[2]} = {m[3]};']))
    if not found:
        return None
    i, j, now = rng.choice(found)
    return lines[:i] + now + lines[j:]


def through_pointer(lines, name):
    """The body with a local pointer to the global `name`, set at the top: its address is loaded at the start."""
    new, text = fresh(lines), '\n'.join(lines)
    if re.search(r'\b%s\[' % name, text):
        return [f'    __typeof__(&{name}[0]) {new} = &{name}[0];'] + [re.sub(r'\b%s\b(?=\[)' % name, new, x) for x in lines]
    now = [re.sub(r'&%s\b(?![\[.])' % name, new, x) for x in lines]
    return [f'    __typeof__({name}) *{new} = &{name};'] + [re.sub(r'\b%s\b' % name, f'(*{new})', x) for x in now]


def m_global_pointer(lines, rng):
    names = sorted(set(re.findall(r'\bdata_[0-9A-F]{8}\b', '\n'.join(lines))))
    return through_pointer(lines, rng.choice(names)) if names else None


SCALAR = r'(?:[su](?:8|16|32|64)|f32|void \*)'
PLACE = r'(?:&?%s(?:(?:->|\.)%s)*(?![\w\[(.]|->)|\((?:[^()]|\([^()]*\))*\)(?!->|\.|\[))' % (IDENT, IDENT)
IN_STRUCT = re.compile(r'\(\(struct \{ (%s|__typeof__\(\w+\)) at; \} \*\)(%s)\)->at\b' % (SCALAR, PLACE))


def m_in_struct(lines, rng):
    """`*(T *)p` or a loose global as the field of a structure, or back: the compiler moves a load or a store of a field past one of a
    loose variable, not past another field."""
    if rng.random() < 0.3:
        found = [(i, m, f'*({m[1]} *){m[2]}' if '__typeof__' not in m[1] else m[2].lstrip('&'))
                 for i, x in enumerate(lines) for m in IN_STRUCT.finditer(x)]
    else:
        found = [(i, m, '((struct { %s at; } *)%s)->at' % (m[1].strip(), m[2])) for i, x in enumerate(lines)
                 for m in re.finditer(r'(?<![\w)\]])\*\((%s) ?\*\)(%s)' % (SCALAR, PLACE), x)]
        found += [(i, m, '((struct { __typeof__(%s) at; } *)&%s)->at' % (m[0], m[0])) for i, x in enumerate(lines)
                  if '__typeof__' not in x for m in re.finditer(r'(?<!&)\bdata_[0-9A-F]{8}\b(?![\[.(]|->)', x)]
    if not found:
        return None
    i, m, now = rng.choice(found)
    return lines[:i] + [lines[i][:m.start()] + now + lines[i][m.end():]] + lines[i + 1:]


def m_end_return(lines, rng):
    """A `return;` after the last statement, which stops a tail call, or back; or the `return;` of one branch for its `break;`, or back."""
    last = next((i for i in range(len(lines) - 1, -1, -1) if lines[i].strip()), None)
    if last is None:
        return None
    found = [(i, i + 1, [x.replace('break;', 'return;')]) for i, x in enumerate(lines) if x.strip() == 'break;']
    found += [(i, i + 1, [x.replace('return;', 'break;')]) for i, x in enumerate(lines) if x.strip() == 'return;' and indent_of(x) != '    ']
    if lines[last] == '    return;':
        found += [(last, last + 1, [])] * 2
    elif not lines[last].strip().startswith(('return', 'goto')):
        found += [(last + 1, last + 1, ['    return;'])] * 2
    if not found:
        return None
    i, j, now = rng.choice(found)
    return lines[:i] + now + lines[j:]


def m_uncast(lines, rng):
    """Every conversion to a type narrower than a word taken away at once: the search adds them to imitate the size of the code."""
    now = [re.sub(r'(?<![\w*])\([su](?:8|16)\) ?(?=[\w(*])', '', x) for x in lines]
    return now if now != lines else None


def m_tail(lines, rng):
    """Several statements after an `if`, or after `x = (c) ? a : b;`, written in both branches: the compiler joins their ends again, but what
    comes before them, the constants of a loop and the registers change (func_00415460)."""
    found = []
    for i, line in enumerate(lines):
        pad = indent_of(line)
        m = re.match(r'(\s*)(%s) = \(?(.+?)\)? \? ([^?:;]+) : ([^?:;]+);$' % IDENT, line)
        if m and m[3].count('(') == m[3].count(')'):
            found.append((i, i + 1, m[3], m[2], [m[4], m[5]], None))
        elif (m := re.match(r'\s*if \((.+)\)$', line)) and (e := braces_from(lines, i + 1)):
            if lines[e + 1:e + 2] != [pad + 'else']:
                found.append((i, e + 1, m[1], None, None, [lines[i + 2:e], []]))
            elif b := blocks_of(lines, i):
                found.append((i, b[1] + 1, m[1], None, None, [lines[i + 2:b[0]], lines[b[0] + 3:b[1]]]))
    out = []
    for i, j, cond, name, values, arms in found:
        pad, end = indent_of(lines[i]), j
        while end < len(lines) and end - j < 12 and is_simple(lines[end]) and indent_of(lines[end]) == pad and not DECL.match(lines[end]) and not BARE_DECL.match(lines[end]):
            end += 1
        if arms and any(re.match(r'\s*(return|break|continue|goto)\b', a[-1]) for a in arms if a):
            continue
        if end > j:
            out.append((i, j, end, cond, name, values, arms))
    if not out:
        return None
    i, j, end, cond, name, values, arms = rng.choice(out)
    pad, stop = indent_of(lines[i]), rng.choice([end, rng.randint(j + 1, end)])
    tail = ['    ' + x for x in lines[j:stop]]
    if values:
        later = re.search(r'\b%s\b' % name, '\n'.join(lines[stop:]))
        written = re.search(r'&%s\b|\b%s\s*(=[^=]|\+\+|--|[-+*/&|]=)' % (name, name), '\n'.join(tail))
        arms, plain = [], not later and not written and rng.random() < 0.5
        for value in values:
            if plain and re.fullmatch(IDENT, value):
                arms.append([re.sub(r'\b%s\b' % name, value, x) for x in tail])
            else:
                arms.append(([] if value == name else ['%s    %s = %s;' % (pad, name, value)]) + tail)
    else:
        arms = [a + tail for a in arms]
    return lines[:i] + ['%sif (%s)' % (pad, cond), pad + '{'] + arms[0] + [pad + '}', pad + 'else', pad + '{'] + arms[1] + [pad + '}'] + lines[stop:]


def m_two_steps(lines, rng):
    """`n = a - 1;` as `n = a;` and `n -= 1;`: the load stays in the register of the local (func_00228F40); `for (n = a - 1; n >= 0; n--)` as
    `for (n = a; --n >= 0;)`, or back."""
    found = []
    for i, line in enumerate(lines):
        m = re.match(r'(\s*)((?:%s)?)(?<![\w])(%s) = (.+) ([-+]) (\w+);$' % (TYPE, IDENT), line)
        if m and m[2].strip() not in KEYWORDS and m[4].count('(') == m[4].count(')') and not re.search(r'\b%s\b' % m[3], m[4]):
            found.append((i, [f'{m[1]}{m[2]}{m[3]} = {m[4]};', f'{m[1]}{m[3]} {m[5]}= {m[6]};']))
        m = re.match(r'(\s*)for \((\w+) = (.+) - 1; \2 >= 0; \2(?:--| -= 1)\)$', line)
        if m:
            found.append((i, [f'{m[1]}for ({m[2]} = {m[3]}; --{m[2]} >= 0;)']))
        m = re.match(r'(\s*)for \((\w+) = (.+); --\2 >= 0;\)$', line)
        if m:
            found.append((i, [f'{m[1]}for ({m[2]} = {m[3]} - 1; {m[2]} >= 0; {m[2]}--)']))
    if not found:
        return None
    i, now = rng.choice(found)
    return lines[:i] + now + lines[i + 1:]


def top_level_sum(text):
    """[(left, operator, right)] for each `+` and `-` between two terms of an expression, outside its parentheses."""
    depth, out = 0, []
    for i, c in enumerate(text):
        depth += (c in '([') - (c in ')]')
        if not depth and c in '+-' and text[i - 1:i + 2] == f' {c} ' and i > 1:
            out.append((text[:i - 1], c, text[i + 2:]))
    return out


def m_sum_in_steps(lines, rng):
    """`x = a + b;` as `x = a;` and `x += b;`, and `x = f();` of a float as `x = 0.0f;` and `x += f();`: another register, and another moment for
    the second term (func_004B26A0, func_00531B00)."""
    found = []
    for i, line in enumerate(lines):
        m = re.match(r'(\s*)((?:%s)?)(?<![\w])(%s) = ([^=;?]+);$' % (TYPE, IDENT), line)
        if not m or m[2].strip() in KEYWORDS or re.search(r'\b%s\b' % m[3], m[4]) or re.search(r'[<>!&|]=?', m[4]):
            continue
        pad, name = m[1], m[3]
        kind = m[2].strip() or next((d[1] for x in lines if (d := re.match(r'\s*(\w+) %s\b[^(]*;' % name, x))), '')
        if '*' in m[2] or any(re.match(r'\s*[\w ]+\*+ ?%s\b[^(]*;' % name, x) for x in lines):
            continue  # a pointer: the second term would be counted in elements
        for left, sign, right in top_level_sum(m[4]):
            if not (sign == '-' and top_level_sum(right)) and left.count('(') == left.count(')'):
                found.append((i, [f'{pad}{m[2]}{name} = {left};', f'{pad}{name} {sign}= {right};']))
        if kind == 'f32' and re.fullmatch(r'\w+\(.*\)', m[4]):
            found.append((i, [f'{pad}{m[2]}{name} = 0.0f;', f'{pad}{name} += {m[4]};']))
    if not found:
        return None
    i, now = rng.choice(found)
    return lines[:i] + now + lines[i + 1:]


def m_walk_in_test(lines, rng):
    """A pointer that moves at the end of a loop, moved where the test of an `if` reads it: `if (*p++ != 0 && ...)` (func_003DED88)."""
    found = []
    for i, line in enumerate(lines):
        m = re.match(r'(\s*)(%s)(?:\+\+| \+= 1);$' % IDENT, line)
        if not m:
            continue
        for j in range(i - 1, -1, -1):
            if re.match(r'\s*(do|while|for)\b', lines[j]) and len(indent_of(lines[j])) < len(m[1]):
                break
            uses = re.findall(r'\b%s\b' % m[2], lines[j])
            if uses:
                if len(uses) == 1 and re.match(r'\s*if \(', lines[j]) and re.search(r'\*%s\b(?!->|\[|\+\+)' % m[2], lines[j]) and indent_of(lines[j]) == m[1]:
                    found.append((i, j, m[2]))
                break
    if not found:
        return None
    i, j, name = rng.choice(found)
    return lines[:j] + [re.sub(r'\*%s\b' % name, f'*{name}++', lines[j], count=1)] + lines[j + 1:i] + lines[i + 1:]


def m_limit(lines, rng):
    """The number a loop counts to, in a local set before it, which a later `N - x` may use too: the pointer of the loop comes before its counter
    (func_004F5D78)."""
    found = [(i, m) for i, x in enumerate(lines)
             if (m := re.match(r'\s*(?:while \(|for \([^;]*; |\} while \()%s <=? (0x[0-9A-Fa-f]+|\d+)[;)]' % IDENT, x))]
    if not found:
        return None
    i, m = rng.choice(found)
    top, name = i, fresh(lines)
    if lines[i].lstrip().startswith('}'):
        while top and not (lines[top].strip() == 'do' and indent_of(lines[top]) == indent_of(lines[i])):
            top -= 1
        if lines[top].strip() != 'do':
            return None
    used = lines[:i] + [lines[i][:m.start(1)] + name + lines[i][m.end(1):]] + lines[i + 1:]
    if rng.random() < 0.5:
        used[i + 1:] = [re.sub(r'(= |return )%s - ' % m[1], r'\g<1>%s - ' % name, x) for x in used[i + 1:]]
    return used[:top] + [f'{indent_of(lines[top])}s32 {name} = {m[1]};'] + used[top:]


def m_whole_float(lines, rng):
    """A whole number stored as a float, from an integer local: the constant is made as the game makes it (func_0040E550)."""
    found = [(i, m) for i, x in enumerate(lines) if (m := re.match(r'\s*[^=;]*(?:->|\.|\]|\*|\+\+\)?)[^=;]* = (-?\d+)\.0f;$', x)) and is_simple(x)]
    if not found:
        return None
    i, m = rng.choice(found)
    pad, name, end = indent_of(lines[i]), fresh(lines), i
    while end < len(lines) and is_simple(lines[end]) and indent_of(lines[end]) == pad:
        end += 1
    if rng.random() < 0.3:
        end = i + 1
    return (lines[:i] + [f'{pad}s32 {name} = {m[1]};'] + [re.sub(r' = %s\.0f;$' % re.escape(m[1]), f' = {name};', x) for x in lines[i:end]] + lines[end:])


def top_level(text, word):
    """Whether `word` is in an expression outside its parentheses."""
    depth = 0
    for i, c in enumerate(text):
        depth += (c in '([') - (c in ')]')
        if not depth and text.startswith(word, i):
            return True
    return False


def m_guard(lines, rng):
    """`if (c) { ... }` as `if (!(c)) { return; }` and the rest: with the value a `return` after it gives, at the end of the function, or
    with `continue;` at the end of a loop (func_001A3B40, func_004C5EA0). `return x;` in both arms of an `if` loses its `else`."""
    found = []
    for i, line in enumerate(lines):
        m = re.match(r'(\s*)if \((.+)\)$', line)
        if not m or not (e := braces_from(lines, i + 1)) or any(DECL.match(x) or BARE_DECL.match(x) for x in lines[i + 2:i + 3]):
            continue
        pad, rest = m[1], lines[e + 1:]
        body = [x[4:] for x in lines[i + 2:e]]
        while rest and not rest[-1].strip():
            rest.pop()
        if rest[:1] == [pad + 'else'] and re.match(r'\s*return\b', lines[e - 1]) and (f := braces_from(lines, e + 2)):
            found.append(lines[:e + 1] + [x[4:] for x in lines[e + 3:f]] + lines[f + 1:])
            continue
        test = [f'{pad}if (!({m[2]}))', pad + '{']
        if len(rest) == 1 and re.match(r'    return\b[^(]*;$', rest[0]) and pad == '    ':
            end = [] if re.match(r'\s*return\b', body[-1] if body else '') else rest
            found.append(lines[:i] + test + ['    ' + rest[0], pad + '}'] + body + end)
        elif not rest and pad == '    ':
            found.append(lines[:i] + test + [pad + '    return;', pad + '}'] + body)
        elif rest and rest[0] == pad[4:] + '}' and pad != '    ':
            top = next((k for k in range(i - 1, -1, -1) if lines[k] == pad[4:] + '{'), 0)
            if top and re.match(r'\s*(for|while) \(', lines[top - 1]):
                found.append(lines[:i] + test + [pad + '    continue;', pad + '}'] + body + lines[e + 1:])
    return rng.choice(found) if found else None


CONSTANT = r'-?(?:0x[0-9A-Fa-f]+|\d+)U?'


def m_switch(lines, rng):
    """`if (x == 1) { a } else if (x == 2) { b } else { c }`, or the same with a `return` in each, as a `switch`: the compiler sorts its values and
    the constants go to the delay slots (func_0039CE58, func_003D04E8). One `if (x == 1 || x == 2)` gives two labels."""
    found = []
    for i, line in enumerate(lines):
        if not re.match(r'\s*if \(', line) or i and lines[i - 1].strip() == 'else':
            continue
        pad, arms, other, k, what = indent_of(line), [], None, i, None
        while k < len(lines):
            m = re.match(r'\s*(?:else )?if \((.+)\)$', lines[k])
            e = braces_from(lines, k + 1) if m else None
            if not e or indent_of(lines[k]) != pad or top_level(m[1], '&&'):
                break
            tests = [re.fullmatch(r'\(*(.+?)\)* == (%s)\)*' % CONSTANT, x) for x in m[1].split(' || ')]
            if not all(tests) or {t[1] for t in tests} != {what or tests[0][1]} or '(' in tests[0][1].replace('(s32)', ''):
                break
            what = tests[0][1]
            body = lines[k + 2:e]
            arms.append(([t[2] for t in tests], body))
            ends = bool(body) and re.match(r'\s*(return|goto|continue)\b', body[-1])
            k = e + 1
            if lines[k:k + 1] == [pad + 'else']:
                if not (f := braces_from(lines, k + 1)):
                    arms = []
                else:
                    other, k = lines[k + 2:f], f + 1
                break
            if not (lines[k:k + 1] and (lines[k].startswith(pad + 'else if') or ends and lines[k].startswith(pad + 'if'))):
                break
        labels = [x for a, _ in arms for x in a]
        if len(labels) < 2 or len(set(labels)) < len(labels) or any('break;' in x for _, b in arms for x in b) or other and 'break;' in ' '.join(other):
            continue
        out = [f'{pad}switch ({what})', pad + '{']
        for values, body in arms + ([(['default'], other)] if other is not None else []):
            out += [pad + (f'case {v}:' if v != 'default' else 'default:') for v in values] + body
            if not (body and re.match(r'\s*(return|goto|continue)\b', body[-1])):
                out.append(pad + '    break;')
        found.append((i, k, out + [pad + '}']))
    if not found:
        return None
    i, k, now = rng.choice(found)
    return lines[:i] + now + lines[k:]


def m_volatile(lines, rng):
    """One store through a `volatile`, which the compiler leaves out of the delay slot of the call after it (func_002C65F0), or back."""
    found = []
    for i, x in enumerate(lines):
        if m := re.match(r'^(\s*)\*\(volatile __typeof__\((.+)\) \*\)&\2 = (.+);$', x):
            found.append((i, f'{m[1]}{m[2]} = {m[3]};'))
        elif (m := STORE.match(x)) and not m[2] and not DECL.match(x):
            found.append((i, f'{m[1]}*(volatile __typeof__({m[3]}) *)&{m[3]} = {m[4]};'))
    if not found:
        return None
    i, now = rng.choice(found)
    return lines[:i] + [now] + lines[i + 1:]


def m_old_value(lines, rng):
    """`x = a + G;` and `G += n;`, or `G = G + n;`, with the old value of the global G in a local first: `old = G; G += n; x = a + old;` (func_004CB5F8)."""
    found = []
    for i in range(len(lines) - 1):
        m = re.match(r'(\s*)(data_[0-9A-F]{8}) (?:\+=|-=|= \2 [-+]) .+;$', lines[i + 1])
        if m and is_simple(lines[i]) and indent_of(lines[i]) == m[1] and len(re.findall(r'\b%s\b' % m[2], lines[i])) == 1 and not re.match(r'\s*%s = ' % m[2], lines[i]):
            found.append((i, m[1], m[2]))
    if not found:
        return None
    i, pad, name = rng.choice(found)
    old = fresh(lines)
    return lines[:i] + [f'{pad}__typeof__({name}) {old} = {name};', lines[i + 1], re.sub(r'\b%s\b' % name, old, lines[i])] + lines[i + 2:]


def m_unguard(lines, rng):
    """The reverse of m_guard: `if (!(c)) { return x; }`, the rest and `return x;` as `if (c) { the rest }` and `return x;`."""
    found = []
    last = next((k for k in range(len(lines) - 1, -1, -1) if lines[k].strip()), None)
    for i, line in enumerate(lines):
        m = re.match(r'    if \((.+)\)$', line)
        e = braces_from(lines, i + 1) if m else None
        if e != i + 3 or not re.match(r'\s*return\b[^(]*;$', lines[i + 2]) or last is None or last < e + 1 + (lines[last].strip() == lines[i + 2].strip()) or lines[e + 1].strip() == 'else':
            continue
        out = lines[i + 2].strip()
        if lines[last].strip() != out and not (out == 'return;' and not lines[last].strip().startswith('return')):
            continue
        rest = lines[e + 1:last] if lines[last].strip() == out else lines[e + 1:last + 1]
        cond = m[1][2:-1] if re.fullmatch(r'!\((?:[^()]|\((?:[^()]|\([^()]*\))*\))*\)', m[1]) else f'!({m[1]})'
        found.append(lines[:i] + [f'    if ({cond})', '    {'] + ['    ' + x if x else x for x in rest] + ['    }'] + ([lines[last]] if lines[last].strip() == out else []))
    return rng.choice(found) if found else None


def m_same_return(lines, rng):
    """`if (a) { return x; }` and `if (b) { return x; }` as one `if (a || b)`, or back (func_001C0710, func_0039A8E0)."""
    found = []
    for i, line in enumerate(lines):
        m = re.match(r'(\s*)if \((.+)\)$', line)
        if not m or braces_from(lines, i + 1) != i + 3 or not re.match(r'\s*(return|continue)\b', lines[i + 2]) or lines[i + 4:i + 5] == [m[1] + 'else']:
            continue
        pad, body = m[1], lines[i + 1:i + 4]
        n = re.match(r'(\s*)if \((.+)\)$', lines[i + 4]) if i + 4 < len(lines) else None
        if n and n[1] == pad and lines[i + 5:i + 8] == body and lines[i + 8:i + 9] != [pad + 'else']:
            found.append(lines[:i] + [f'{pad}if (({m[2]}) || ({n[2]}))'] + body + lines[i + 8:])
        depth, cuts = 0, []
        for k, c in enumerate(m[2]):
            depth += (c == '(') - (c == ')')
            if not depth and m[2].startswith(' || ', k):
                cuts.append(k)
        for k in cuts:
            found.append(lines[:i] + [f'{pad}if ({m[2][:k]})'] + body + [f'{pad}if ({m[2][k + 4:]})'] + body + lines[i + 4:])
    return rng.choice(found) if found else None


NUMBER = r'(?:0x[0-9A-Fa-f]+|\d+)'
ELEMENT = [re.compile(r'\(\((%s) \* (%s)\) \+ \(?&(data_[0-9A-F]{8})\)?\)' % (IDENT, NUMBER)), re.compile(r'\((%s) \* (%s) \+ \(?&(data_[0-9A-F]{8})\)?\)' % (IDENT, NUMBER)),
           re.compile(r'\(\((%s) \* (%s)\) \+ \((?:s32|u8 \*|char \*)\) ?(%s)\)' % (NUMBER, IDENT, IDENT))]


def m_element(lines, rng):
    """`((i * 0x3C) + &table)` as the address of an element of an array of that size, or back: the compiler advances a pointer through an array,
    and the operands of the sum change places (func_0018B868, func_00375130, func_00480D40)."""
    found = []
    for i, x in enumerate(lines):
        for m in re.finditer(r'\(\(char \*\)&\(\(struct \{ char at\[(%s)\]; \} \*\)&(\w+)\)\[(\w+)\]\)' % NUMBER, x):
            found.append((i, m, f'(({m[3]} * {m[1]}) + &{m[2]})'))
        for pattern in ELEMENT[:2]:
            for m in pattern.finditer(x):
                found.append((i, m, '((char *)&((struct { char at[%s]; } *)&%s)[%s])' % (m[2], m[3], m[1])))
    if not found:
        return None
    i, m, now = rng.choice(found)
    if rng.random() < 0.5:  # everywhere at once: the same address twice is one register
        return [x.replace(m[0], now) for x in lines]
    return lines[:i] + [lines[i][:m.start()] + now + lines[i][m.end():]] + lines[i + 1:]


def m_word_index(lines, rng):
    """`*(s32 *)((i * 4) + p)` as `((s32 *)p)[i]`, or back."""
    size = {'s32': 4, 'u32': 4, 'f32': 4, 's16': 2, 'u16': 2}
    found = []
    for i, x in enumerate(lines):
        for m in re.finditer(r'\*\((s32|u32|f32|s16|u16) \*\)\(\(?(%s) \* (\d)\)? \+ ((?:\((?:u8|char) \*\))?&?%s)\)' % (IDENT, IDENT), x):
            if size[m[1]] == int(m[3]):
                found.append((i, m, f'(({m[1]} *){m[4]})[{m[2]}]'))
        for m in re.finditer(r'\(\((s32|u32|f32|s16|u16) \*\)((?:\((?:u8|char) \*\))?&?%s)\)\[(%s)\]' % (IDENT, IDENT), x):
            base = m[2] if m[2].startswith('(') else '(u8 *)' + m[2]
            found.append((i, m, f'*({m[1]} *)(({m[3]} * {size[m[1]]}) + {base})'))
    if not found:
        return None
    i, m, now = rng.choice(found)
    return lines[:i] + [lines[i][:m.start()] + now + lines[i][m.end():]] + lines[i + 1:]


def structures(body, rng, most=5):
    """Other shapes of a body for the search to start from, each with its own pool: every early return, none, one result for each test, the
    `if` chains as `switch` and the tables as arrays. The shape must change before the details fit, and a search from one form
    drops it because it is further away at first."""
    out = []
    for steps in ((m_guard,), (m_unguard,), (m_same_return,), (m_switch,), (m_element,), (m_guard, m_same_return), (m_guard, m_element), (m_nest, m_guard)):
        lines = body.split('\n')
        for step in steps:
            for _ in range(8):
                now = step(lines, rng)
                if not now or now == lines or not scoped(now) or '\n'.join(now) in out:
                    break
                lines = now
                if rng.random() < 0.2:
                    break
        text = '\n'.join(lines)
        if text != body and text not in out:
            out.append(text)
    return out if len(out) <= most else rng.sample(out, most)


MUTATORS = [(m_access, 1), (m_unguard, 2), (m_same_return, 3), (m_element, 3), (m_word_index, 2), (m_guard, 5), (m_switch, 2), (m_volatile, 2), (m_old_value, 2), (m_tail, 4), (m_two_steps, 2), (m_sum_in_steps, 3), (m_walk_in_test, 2), (m_limit, 1), (m_whole_float, 2), (m_in_struct, 4), (m_end_return, 2), (m_uncast, 1), (m_ternary, 3), (m_punned_store, 4), (m_cast, 3), (m_onto_parameter, 3), (m_count_down, 2), (m_through, 2), (m_global_pointer, 2),
            (m_branches, 3), (m_nest, 2), (m_zero, 3), (m_swap, 5), (m_move, 4), (m_wrap, 5), (m_unwrap, 2), (m_temp, 5), (m_inline, 3), (m_alias, 4), (m_reuse, 2),
            (m_split_decl, 3), (m_type, 2), (m_commute, 4), (m_compare, 3), (m_if_else, 2), (m_loop, 2), (m_compound, 2),
            (m_paren, 2), (m_chain, 1)]


def scoped(lines):
    """False when a local is used before its declaration, or a scalar declared without a value is read first."""
    for i, line in enumerate(lines):
        m = DECL.match(line)
        bare = None if m else BARE_DECL.match(line)
        if m and m.group(2).split()[0] in KEYWORDS or bare and bare.group(1).split()[0] in KEYWORDS or not (m or bare):
            continue
        name = m.group(3) if m else bare.group(2)
        word = re.compile(r'\b%s\b' % name)
        if any(word.search(l) for l in lines[:i]) and not any(re.match(r'\s*%s%s\b\s*[=;\[]' % (TYPE, name), l) for l in lines[:i]):
            return False
        if bare and not bare.group(3):
            rest = '\n'.join(lines[i + 1:])
            use = word.search(rest)
            if use and not re.match(r'\s*(=[^=]|\.|\[)', rest[use.end():]) and rest[:use.start()][-1:] != '&':
                return False
    return True


def mutate(body, rng):
    lines = body.split('\n')
    for _ in range(rng.choice([1, 1, 1, 2, 2, 3])):
        for _ in range(12):
            new = rng.choices([m for m, _ in MUTATORS], [w for _, w in MUTATORS])[0](lines, rng)
            if new and new != lines and scoped(new):
                lines = new
                break
    return '\n'.join(lines)


# ---------------------------------------------------------------- cleaning

LITERAL = r"-?(?:0x[0-9A-Fa-f]+|\d+(?:\.\d+f?)?)"
FLIP = {'<': '>', '>': '<', '<=': '>=', '>=': '<=', '==': '==', '!=': '!=', '+': '+', '*': '*', '&': '&'}


def noise(body, old):
    """How far a body is from what a person would write; simplify() only accepts a lower value."""
    was = [l.strip() for l in old.splitlines()]
    now = [l.strip() for l in body.splitlines()]
    changed = sum(i2 - i1 + j2 - j1 for tag, i1, i2, j1, j2 in
                  difflib.SequenceMatcher(None, was, now, autojunk=False).get_opcodes() if tag != 'equal')
    yoda = len(re.findall(r'(?<![\w.)\]])%s (?:[<>=!]=|[<>+*&]) (?=[A-Za-z_(*])' % LITERAL, body))
    return (60 * body.count('__typeof__') + 40 * body.count('(struct {') + 25 * len(re.findall(r'\btmp\d+ = ', body)) + 20 * len(re.findall(r'\bdo\b', body))
            + 12 * yoda + 6 * len(re.findall(r'!\((?!\()', body)) + 3 * changed + len(body.split()) / 10 + body.count('(') / 10)


def simpler(body, old):
    """Every body one cleaning step away from `body`."""
    lines, out = body.splitlines(), []
    was = old.splitlines()
    ops = [o for o in difflib.SequenceMatcher(None, was, lines, autojunk=False).get_opcodes() if o[0] != 'equal']
    for n, (_, i1, i2, j1, j2) in enumerate(ops):
        out.append(lines[:j1] + was[i1:i2] + lines[j2:])
        for _, a1, a2, b1, b2 in ops[n + 1:]:  # a moved line is two changes
            out.append(lines[:j1] + was[i1:i2] + lines[j2:b1] + was[a1:a2] + lines[b2:])
        if i2 - i1 == j2 - j1 > 1:
            out += [lines[:j1 + k] + [was[i1 + k]] + lines[j1 + k + 1:] for k in range(i2 - i1)]
    types = {}
    for line in lines:
        m = DECL.match(line) or None
        b = BARE_DECL.match(line)
        if m:
            types[m.group(3)] = m.group(2).strip()
        elif b and not b.group(3):
            types[b.group(2)] = b.group(1).strip()
    for i, line in enumerate(lines):
        m = re.match(r'^(\s*)(.+?)\b(\w+) = (.+);$', line)
        if m and (DECL.match(line) or '__typeof__' in m.group(2)):
            pad, name, value = m.group(1), m.group(3), m.group(4)
            simple = value if re.fullmatch(r'\w+|\w+\(.*\)', value) else '(%s)' % value
            for end in (len(lines), i + 1 + next((k for k, l in enumerate(lines[i + 1:]) if re.search(r'\b%s\b' % name, l)), 0) + 1):
                out.append(lines[:i] + [re.sub(r'\b%s\b' % name, lambda _: simple, l) for l in lines[i + 1:end]] + lines[end:])
            if '__typeof__' in m.group(2):
                cast = re.match(r'\(+(%s)\)' % TYPE, value) or re.match(r'\*\((%s)\*\)' % TYPE, value)
                for typ in {types.get(value), cast and cast.group(1).strip(), 'int', 'f32', 'double', 'char *', 'void *'} - {None}:
                    out.append(lines[:i] + ['%s%s%s%s = %s;' % (pad, typ, '' if typ.endswith('*') else ' ', name, value)] + lines[i + 1:])
        m = BARE_DECL.match(line)
        if m and not m.group(3):  # join a declaration with its first assignment
            for k in range(i + 1, len(lines)):
                a = re.match(r'^(\s*)%s = (.+;)$' % m.group(2), lines[k])
                if a:
                    typ = m.group(1).strip()
                    out.append(lines[:i] + lines[i + 1:k] + ['%s%s%s%s = %s' % (a.group(1), typ, '' if typ.endswith('*') else ' ',
                                                                            m.group(2), a.group(2))] + lines[k + 1:])
                    break
        for m in re.finditer(r'(?<![\w.)\]])(%s) ([<>=!]=|[<>+*&]) (\w+(?:(?:->|\.)\w+)*|\((?:[^()]|\([^()]*\))*\))' % LITERAL, line):
            out.append(lines[:i] + [line[:m.start()] + '%s %s %s' % (m.group(3), FLIP[m.group(2)], m.group(1)) + line[m.end():]]
                       + lines[i + 1:])
        for m in re.finditer(r'!\((\w+) (<|>|<=|>=) (\w+)\)', line):
            inverse = {'<': '>=', '>': '<=', '<=': '>', '>=': '<'}[m.group(2)]
            out.append(lines[:i] + [line[:m.start()] + '%s %s %s' % (m.group(1), inverse, m.group(3)) + line[m.end():]] + lines[i + 1:])
        for m in re.finditer(r'\(\((\w+)\)\)|\((\w+)\)(?=[;,) ])', line):
            if not re.search(r'\w$|[>*]$', line[:m.start()]):
                inner = '(%s)' % m.group(1) if m.group(1) else m.group(2)
                out.append(lines[:i] + [line[:m.start()] + inner + line[m.end():]] + lines[i + 1:])
        m = re.match(r'^(\s*)do \{ (.*) \} while \(0\);$', line)
        if m:
            out.append(lines[:i] + [m.group(1) + m.group(2)] + lines[i + 1:])
        if re.match(r'^\s*do(?: \{)?$', line):
            pad = indent_of(line)
            end = next((k for k in range(i + 1, len(lines)) if re.match(r'^%s\} while \(0\);$' % pad, lines[k])), None)
            if end:
                inner = lines[i + (1 if line.endswith('{') else 2):end]
                out.append(lines[:i] + [l[4:] if l.startswith(pad + '    ') else l for l in inner] + lines[end + 1:])
    return list(dict.fromkeys('\n'.join(x) for x in out))
