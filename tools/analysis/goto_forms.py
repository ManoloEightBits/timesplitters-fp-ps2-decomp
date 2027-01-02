#!/usr/bin/env python3
"""The jumps m2c writes with `goto`, followed to where they end and written as the source had them.

  goto_forms.py FILE.py [--only ADDRESS ...] [-w N] [--max-size BYTES]
  goto_forms.py --show ADDRESS

Half of the open drafts have a `goto block_N;` or a `goto loop_N;`. The compiler joins equal ends of branches and puts the test of a loop
at its end; m2c shows the joins as jumps into another branch and a loop with an exit in its middle as a jump back. forms(text) yields the
function without them, where it can:

- a jump forward over statements is an `if` with an `else`;
- a jump to an end that other branches share is a copy of that end, up to where the two ways meet again or to the `return`;
- a value kept in a variable until the only `return` is a `return` in its place;
- a condition with statements in it, `a || (x += 1, c)`, is an `if` inside another;
- a jump back is a loop: `do`, `while (1)` with `break` and `return`, and `for` when a counter steps before the test; the test before the loop
  that says the same goes, and a value loaded before the loop and again at its end is loaded at the top;
- a pointer or an offset that advances with the counter is the base and the index.

The meaning is the draft's or nearly so; the bytes decide. As a program it tries them on the open drafts, prints the distances, keeps the ones
that come nearer for draft_permute.py (which also takes forms() as separate starting points) and writes the matches to FILE.py for
`draft_lab.py try --apply`. Nothing of the game is stored.
"""
import argparse
import itertools
import json
import multiprocessing
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

from branch_forms import closed, joined_conditions, opened, outer, split_top, switches
from loop_forms import condition, negate, show

GOTO = re.compile(r'goto (\w+);')
LABEL = re.compile(r'(?!default\b)(\w+):;?')
SIMPLE = re.compile(r'(\w+) = ([^;]*);')
LEAVES = re.compile(r'(return\b.*|break|continue|goto \w+);')
MOST_FORMS = 48


class NoForm(Exception):
    """A shape this module does not write."""


def leaves(items):
    """True if nothing goes on after these statements."""
    if not items:
        return False
    last = items[-1]
    if isinstance(last, str):
        return LEAVES.fullmatch(last) is not None
    return last[0] == 'while (1)' and not own_breaks(last[1]) or last[0].startswith('if ') and last[2] is not None and leaves(last[1]) and leaves(last[2])


def copy_of(items):
    """The statements without their labels."""
    return [n if isinstance(n, str) else [n[0], copy_of(n[1]), None if n[2] is None else copy_of(n[2])]
            for n in items if not (isinstance(n, str) and LABEL.fullmatch(n))]


def plain(items):
    return [n if isinstance(n, str) else [n[0], plain(n[1]), None if n[2] is None else plain(n[2])] for n in items]


def size(items):
    return sum(1 if isinstance(n, str) else 1 + size(n[1]) + size(n[2] or []) for n in items)


def text_of(items):
    return show(items)


def is_loop(node):
    return node[0].startswith(('do ', 'while ', 'for '))


def is_switch(node):
    return node[0].startswith('switch ')


class Flow:
    """Where each place of the function goes on. A place is (list, index, the place after the list); its end is a mark."""

    def __init__(self, root):
        self.labels, self.gotos = {}, []
        self.visit(root, ('end',), None)

    def visit(self, items, after, kind):
        for i, n in enumerate(items):
            here = (items, i + 1, after, kind)
            if isinstance(n, str):
                if m := LABEL.fullmatch(n):
                    self.labels[m[1]] = here
                elif m := GOTO.fullmatch(n):
                    self.gotos.append((m[1], items, i, here))
                continue
            inner = ('loop', id(n)) if is_loop(n) else here
            kind_in = 'switch' if is_switch(n) else 'loop' if is_loop(n) else kind and 'inside'
            self.visit(n[1], inner, kind_in)
            if n[2]:
                self.visit(n[2], inner, kind_in)


def run_on(place):
    """The statements from a place to the end of the function, the next jump or the end of the loop that holds it, and that end."""
    out = []
    while len(place) == 4:
        items, i, after, kind = place
        for n in items[i:]:
            if isinstance(n, str):
                if re.match(r'case |default:', n) or LABEL.fullmatch(n):
                    continue
                if n == 'break;':
                    if kind != 'switch':
                        return out, ('break',)
                    break
                out.append(n)
                if LEAVES.fullmatch(n):
                    return out, ('left',)
            else:
                if kind and re.search(r'\bbreak;', text_of([n])) and not is_loop(n) and not is_switch(n):
                    out.append(n)
                    return out, ('break',)
                out.append(n)
                if leaves([n]):
                    return out, ('left',)
        place = after
    return out, place


def copies(root, most):
    """The function with its jumps as copies of the statements they go to, `most` statements at a time."""
    root = plain(root)
    for _ in range(60):
        flow = Flow(root)
        changed = False
        for name, items, i, here in flow.gotos:
            target = flow.labels.get(name)
            if target is None:
                continue
            there, end = run_on(target)
            if holds(there, items):
                continue  # a loop
            dead_tail = i < len(items) - 1 and not has_entry(items[i + 1:])
            if i != len(items) - 1 and not dead_tail and not re.match(r'case |default:', str(items[i + 1])):
                continue
            if dead_tail:
                on, on_end = [], end
            else:
                on, on_end = run_on((items, i + 1, here[2], here[3])) if i == len(items) - 1 else ([], ('case',))
            same = 0
            while same < min(len(there), len(on)) and there[-1 - same] is on[-1 - same]:
                same += 1
            if end == on_end and same == len(on) and end[0] != 'break' and (on or end[0] != 'left'):
                new = there[:len(there) - same]
            elif end[0] == 'left':
                new = there
            elif end[0] == 'end':
                new = there + ['return;']
            elif end[0] == 'loop' and end == on_end:
                new = there + ['continue;']
            else:
                continue
            if size(new) > most or any(not isinstance(n, str) and (is_loop(n) or is_switch(n)) for n in new) or f'goto {name};' in text_of(new):
                continue
            if dead_tail:
                items[i:] = copy_of(new)
            else:
                items[i:i + 1] = copy_of(new)
            changed = True
            break
        if not changed:
            break
        root = unused(root)
    return root


def has_entry(items):
    """True if a later label or switch arm can still be entered after a jump."""
    return any(
        isinstance(n, str) and (LABEL.fullmatch(n) or re.match(r'case |default:', n))
        or not isinstance(n, str) and (has_entry(n[1]) or has_entry(n[2] or []))
        for n in items
    )


def holds(items, wanted):
    return items is wanted or any(not isinstance(n, str) and (n[1] is wanted or n[2] is wanted or holds(n[1], wanted) or n[2] and holds(n[2], wanted))
                                  for n in items)


def unused(root):
    used = set(GOTO.findall(text_of(root)))

    def visit(items):
        return [n if isinstance(n, str) else [n[0], visit(n[1]), None if n[2] is None else visit(n[2])] for n in items
                if not (isinstance(n, str) and (m := LABEL.fullmatch(n)) and m[1] not in used)]
    return visit(root)


def skips(root):
    """`if (c) { A; goto L; } B; L:` as `if (c) { A; } else { B; }`."""
    root = plain(root)

    def visit(items):
        for n in items:
            if not isinstance(n, str):
                visit(n[1])
                visit(n[2] or [])
        for i, n in enumerate(items):
            if isinstance(n, str) or not n[0].startswith('if ') or n[2] is not None and not leaves(n[1]):
                continue
            m = n[1] and isinstance(n[1][-1], str) and GOTO.fullmatch(n[1][-1])
            if not m or f'{m[1]}:' not in items[i + 1:] or n[2] and leaves(n[2]):
                continue
            j = items.index(f'{m[1]}:', i + 1)
            between = items[i + 1:j]
            if any(isinstance(x, str) and LABEL.fullmatch(x) for x in between):
                continue
            then, other = n[1][:-1], (n[2] or []) + between
            items[i:j] = [[n[0], then, other or None]] if then else [[f'if ({negate(condition(n[0]))})', other, None]] if other else []
            return True
        return False
    for _ in range(40):
        if not visit(root):
            break
        root = unused(root)
    return unused(root)


def returns(root):
    """`v = X;` with nothing but `return v;` after it, as `return X;`."""
    if not root or not isinstance(root[-1], str) or not (m := re.fullmatch(r'return (?:\(\w+\) )?(\w+);', root[-1])):
        return root
    var, root = m[1], plain(root)
    cast = root[-1][7:-1 - len(var)]

    def visit(items, after, kind, out):
        for i in range(len(items) - 1, -1, -1):
            n = items[i]
            place = (items, i + 1, after, kind)
            if isinstance(n, str):
                if (v := re.fullmatch(rf'{var} = (.*);', n)):
                    there, end = run_on(out if out and items[i + 1:i + 2] == ['break;'] else place)
                    if end == ('left',) and len(there) == 1 and there[0] == root[-1]:
                        items[i:] = [f'return {cast}{v[1]};'] + ([x for x in items[i + 1:] if re.match(r'case |default:', str(x))] and items[i + 1:])
                continue
            inner = ('loop', id(n)) if is_loop(n) else place
            deeper = 'switch' if is_switch(n) else 'loop' if is_loop(n) else kind and 'inside'
            for part in (1, 2):
                if n[part]:
                    visit(n[part], inner, deeper, place if is_loop(n) else None if is_switch(n) else out)
    for _ in range(6):
        before = text_of(root)
        visit(root, ('end',), None, None)
        if text_of(root) == before:
            break
    # What is left: a constant given once, at the start, and returned at the end.
    given = re.findall(rf'(?m)^ *{var} = (.*);$', text_of(root))
    if len(given) == 1 and re.fullmatch(r'-?(?:0x)?\d[\w.]*|NULL', given[0]) and len(re.findall(rf'\b{var}\b', text_of(root))) == 2 and f'{var} = {given[0]};' in root:
        root.remove(f'{var} = {given[0]};')
        root[-1] = f'return {cast}{given[0]};'
    elif len(given) == 1 and re.fullmatch(r'-?(?:0x)?\d[\w.]*|NULL', given[0]):
        root = put(without(root, f'{var} = {given[0]};'), var, given[0]) if f'&{var}' not in text_of(root) else root
    return lean(root)


def out_returns(root):
    """`break;` out of a loop that only a `return` follows, as that `return`."""
    root = plain(root)

    def visit(items, after, kind, out):
        for i, n in enumerate(items):
            place = (items, i + 1, after, kind)
            if isinstance(n, str):
                if n == 'break;' and out:
                    there, end = run_on(out)
                    if end == ('left',) and len(there) == 1 and str(there[0]).startswith('return'):
                        items[i] = there[0]
                continue
            deeper = 'switch' if is_switch(n) else 'loop' if is_loop(n) else kind and 'inside'
            for part in (1, 2):
                if n[part]:
                    visit(n[part], ('loop', id(n)) if is_loop(n) else place, deeper, place if is_loop(n) else None if is_switch(n) else out)
    visit(root, ('end',), None, None)
    return lean(root)


def lean(items):
    """Without what follows a statement that leaves, and without an `else` after one."""
    out = []
    for n in items:
        if out and leaves(out[-1:]) and not (isinstance(n, str) and (LABEL.fullmatch(n) or re.match(r'case |default:', n))):
            continue
        out.append(n if isinstance(n, str) else [n[0], lean(n[1]), None if n[2] is None else lean(n[2]) or None])
    return out


def flat(items):
    """`if (c) { A; return; } else { B; }` as `if (c) { A; return; } B;`."""
    out = []
    for n in items:
        if isinstance(n, str):
            out.append(n)
            continue
        n = [n[0], flat(n[1]), None if n[2] is None else flat(n[2])]
        if n[0].startswith('if ') and n[2] is not None and leaves(n[1]):
            out += [[n[0], n[1], None], *n[2]]
        elif n[0].startswith('if ') and n[2] is not None and leaves(n[2]):
            out += [[f'if ({negate(condition(n[0]))})', n[2], None], *n[1]]
        else:
            out.append(n)
    return lean(out)


# ---------------------------------------------------------------- conditions with statements in them

def whole_not(c):
    """The inside of `!( ... )` when the parentheses hold all of it, or None."""
    return outer(c[1:]) if c.startswith('!(') and outer(c[1:]) != c[1:] else None


def inward(c, no=False):
    """The condition, or its contrary, with no `!` before a group."""
    c = outer(c.strip())
    inside = whole_not(c)
    if inside is not None:
        return inward(inside, not no)
    for op, other in ((' || ', ' && '), (' && ', ' || ')):
        parts = split_top(c, op)
        if len(parts) > 1:
            return (other if no else op).join(f'({inward(x, no)})' for x in parts)
    parts = split_top(c, ', ')
    if len(parts) > 1:
        return ', '.join(parts[:-1] + [f'({inward(parts[-1], no)})'])
    if not no:
        return c
    m = re.fullmatch(r'([^=!<>?]+) (==|!=) ([^=!<>?]+)', c.replace('->', '\0'))
    return f"{m[1]} {'!=' if m[2] == '==' else '=='} {m[3]}".replace('\0', '->') if m else f'!({c})'


def has_comma(c):
    """True if a group of the condition, not a call, has statements before its value."""
    c = outer(c.strip())
    if (inside := whole_not(c)) is not None:
        return has_comma(inside)
    for op in (' || ', ' && '):
        parts = split_top(c, op)
        if len(parts) > 1:
            return any(has_comma(x) for x in parts)
    return len(split_top(c, ', ')) > 1


def nested(c, then, other):
    """The statements of `if (c) then else other`, with what c does before its parts as statements."""
    c = outer(c.strip())
    if not has_comma(c):
        return [[f'if ({c})', then, other or None]]
    parts = split_top(c, ' || ')
    if len(parts) > 1:
        k = next(i for i, x in enumerate(parts) if has_comma(x))
        if k:
            return [[f"if ({outer(' || '.join(parts[:k]))})", then, nested(' || '.join(parts[k:]), copy_of(then), other)]]
        return nested(parts[0], then, nested(' || '.join(parts[1:]), copy_of(then), other))
    parts = split_top(c, ' && ')
    if len(parts) > 1:
        k = next(i for i, x in enumerate(parts) if has_comma(x))
        if k:
            return [[f"if ({outer(' && '.join(parts[:k]))})", nested(' && '.join(parts[k:]), then, other), copy_of(other) or None]]
        return nested(parts[0], nested(' && '.join(parts[1:]), then, other), copy_of(other))
    *first, last = split_top(c, ', ')
    return [f'{x};' for x in first] + nested(last, then, other)


def unfolded(items):
    """Every condition with statements in it as nested `if`s."""
    out = []
    for n in items:
        if isinstance(n, str):
            out.append(n)
            continue
        then, other = unfolded(n[1]), unfolded(n[2] or [])
        if n[0].startswith('if ') and has_comma(condition(n[0])):
            c = inward(condition(n[0]))
            if not then or split_top(outer(c), ' || ')[1:] and other and not LABEL.search(text_of(other)) and size(other) < size(then):
                c, then, other = inward(c, True), other, then
            out += nested(c, then, other) if size(then) + size(other) < 200 else [[n[0], then, other or None]]
        else:
            out.append([n[0], then, other or None])
    return out


def shared(items):
    """The statements both branches of an `if` end with, once after it."""
    out = []
    for n in items:
        if isinstance(n, str):
            out.append(n)
            continue
        then, other = shared(n[1]), shared(n[2] or [])
        tail = []
        while then and other and text_of(then[-1:]) == text_of(other[-1:]) and not LABEL.fullmatch(str(then[-1])) and n[0].startswith('if '):
            tail.insert(0, then.pop())
            other.pop()
        if n[0].startswith('if ') and not other and len(then) == 1 and not isinstance(then[0], str) and then[0][0].startswith('if ') and then[0][2] is None:
            out.append([f"if (({condition(n[0])}) && ({condition(then[0][0])}))", then[0][1], None])
        elif then or not other:
            out.append([n[0], then, other or None])
        else:
            out.append([f'if ({inward(condition(n[0]), True)})', other, None])
        out += tail
    return out


# ---------------------------------------------------------------- loops

def jump_again(items, jump):
    """The region with `continue` for the jump back; NoForm where a loop inside has it."""
    out = []
    for n in items:
        if isinstance(n, str):
            out.append('continue;' if n == jump else n)
        elif is_loop(n) and jump in text_of([n]):
            raise NoForm
        else:
            out.append([n[0], jump_again(n[1], jump), None if n[2] is None else jump_again(n[2], jump)])
    return out


def last_leaves(items):
    """The end of a loop's body: nothing for the ways that go round again, a `break` for the others."""
    if not items:
        return ['break;']
    at = next((i for i, n in enumerate(items[:-1]) if not isinstance(n, str) and n[0].startswith('if ') and n[2] is None and n[1][-1:] == ['continue;']), None)
    if at is not None:  # what follows a way that goes round again is its `else`
        items = items[:at] + [[items[at][0], items[at][1], items[at + 1:]]]
    *front, last = items
    if isinstance(last, str):
        return front if last == 'continue;' else items if LEAVES.fullmatch(last) else items + ['break;']
    if not last[0].startswith('if '):
        return items + ['break;']
    then, other = last_leaves(last[1]), last_leaves(last[2] or [])
    c = condition(last[0])
    if not then and not other:
        return front
    if not leaves(then) and leaves(other):
        return front + [[f'if ({negate(c)})', other, None]] + then
    if leaves(then):
        return front + [[last[0], then, None]] + other
    return front + [[last[0], then, other or None]] if then else front + [[f'if ({negate(c)})', other, None]]


def loop_of(items):
    """(the loop, the statements after it) of a region whose jumps back are `continue`."""
    body = shared(last_leaves(items))
    breaks = own_breaks(body)
    after = []
    if breaks == 1:  # the statements before the only `break` can follow the loop
        for n in body:
            if not isinstance(n, str) and n[0].startswith('if ') and n[2] is None and n[1][-1:] == ['break;'] and len(n[1]) > 1:
                after = n[1][:-1]
                n[1][:] = ['break;']
    if body and not isinstance(body[-1], str) and body[-1][1:] == [['break;'], None] and own_breaks(body) >= 1 and 'continue;' not in text_of(body):
        return [f'do while ({negate(condition(body[-1][0]))});', body[:-1], None], after
    if body and not isinstance(body[0], str) and body[0][1:] == [['break;'], None]:
        return [f'while ({negate(condition(body[0][0]))})', body[1:], None], after
    if body[-1:] == ['break;']:
        raise NoForm
    return ['while (1)', body, None], after


def own_breaks(items):
    return sum(n == 'break;' if isinstance(n, str) else 0 if is_loop(n) or is_switch(n) else own_breaks(n[1]) + own_breaks(n[2] or []) for n in items)


def loops(items):
    """Every `goto` back as a loop, the inner ones first."""
    items = [n if isinstance(n, str) else [n[0], loops(n[1]), None if n[2] is None else loops(n[2])] for n in items]
    for i in range(len(items) - 1, -1, -1):
        m = isinstance(items[i], str) and LABEL.fullmatch(items[i])
        jump = m and f'goto {m[1]};'
        if not m or jump not in text_of(items[i + 1:]):
            continue
        last = max(j for j in range(i + 1, len(items)) if jump in text_of([items[j]]))
        if jump in text_of(items[:i]):
            continue
        try:
            node, after = loop_of(jump_again(plain(items[i + 1:last + 1]), jump))
        except NoForm:
            continue
        items = items[:i] + [node] + after + items[last + 1:]
    return items


STEP = re.compile(r'(\w+) (\+=|-=) (0x[0-9A-F]+|\d+);')


def counted(items, hoist):
    """Loops with a counter that steps before the test, as `for`."""
    out = []
    for n in items:
        if isinstance(n, str) or not is_loop(n):
            out.append(n if isinstance(n, str) else [n[0], counted(n[1], hoist), None if n[2] is None else counted(n[2], hoist)])
            continue
        n = [n[0], counted(n[1], hoist), None]
        out += as_for(n, out, hoist)
    out, old = [], out
    for i, n in enumerate(old):
        out += without_guard(n, old[i + 1:])
    out = lean(out)
    for i, n in enumerate(out):  # a counter set before the test that is gone now
        m = not isinstance(n, str) and re.match(r'for \(; \w+ .*; (\w+) [+-]= ', n[0])
        j = i - 1
        while m and j >= 0 and isinstance(out[j], str) and (k := SIMPLE.fullmatch(out[j])):
            if k[1] == m[1]:
                if not any(re.search(rf'\b{k[1]}\b', x) for x in out[j + 1:i]):
                    return out[:j] + out[j + 1:i] + [[n[0].replace('(;', f'({out[j]}', 1), n[1], None]] + out[i + 1:]
                break
            j -= 1
    for i, n in enumerate(out):  # an early return that says what the end of the loop says
        if isinstance(n, str) or not n[0].startswith('if ') or n[2] is not None or len(n[1]) != 1 or not str(n[1][0]).startswith('return'):
            continue
        j = next((j for j in range(i + 1, len(out)) if not isinstance(out[j], str)), None)
        if j and out[j][0].startswith('for (') and out[j + 1:j + 2] == n[1] and any(x in condition(n[0]) for x in limits(out[j][0])):
            return out[:i] + out[i + 1:]
    return out


def limits(head):
    m = re.search(r'; (.*?) (?:<|>|<=|>=|!=) (.*?); \w+ [+-]=', head)
    return [m[1], m[2]] if m else []


def as_for(node, before, hoist):
    body, after = node[1], []
    if node[0].startswith('do '):
        test, rest, front = condition(node[0]), [], body
    elif node[0] == 'while (1)':
        at = next((i for i in range(len(body) - 1, -1, -1) if not isinstance(body[i], str) and body[i][0].startswith('if ') and body[i][2] is None
                   and leaves(body[i][1]) and i and steps_before(body[:i], condition(body[i][0]))), None)
        if at is None:
            return [node]
        test, rest, front, out = negate(condition(body[at][0])), body[at + 1:], body[:at], body[at][1]
        if out != ['break;']:
            if own_breaks(body):
                return [node]
            after = [n for n in out if n != 'break;']
        if not all(isinstance(r, str) and SIMPLE.fullmatch(r) for r in rest):
            return [node]
    else:
        return [node]
    k = steps_before(front, test)
    if k is None or 'continue;' in text_of(body):
        return [node]
    step = STEP.fullmatch(front[k])
    var, inner = step[1], front[:k] + front[k + 1:]
    start = ''
    for j in range(len(before) - 1, -1, -1):
        if not isinstance(before[j], str):
            break
        m = SIMPLE.fullmatch(before[j])
        if m and m[1] == var:
            if not any(re.search(rf'\b{var}\b', x) for x in before[j + 1:]):
                start = before.pop(j)[:-1]
            break
        if not m and not hoist:
            break
    for r in rest:  # a value loaded before the loop and again at its end
        name = SIMPLE.fullmatch(r)[1]
        first = next((j for j in range(len(before) - 1, -1, -1) if isinstance(before[j], str) and before[j].startswith(f'{name} = ')), None)
        if hoist and first is not None:
            before.pop(first)
            inner = [r] + inner
        else:
            inner = inner + [r]
    return [[f'for ({start}; {test}; {step[1]} {step[2]} {step[3]})', inner, None], *after]


def steps_before(front, test):
    """The index of the statement that steps the variable of the test, with only plain assignments after it."""
    for k in range(len(front) - 1, -1, -1):
        if not isinstance(front[k], str):
            return None
        m = STEP.fullmatch(front[k])
        if m and re.search(rf'\b{m[1]}\b', test):
            return k if not any(re.search(rf'\b{m[1]}\b', x) for x in front[k + 1:]) else None
        if not m and not SIMPLE.fullmatch(front[k]):
            return None
    return None


def without_guard(node, follow=()):
    """`if (n > 0) { for (i = 0; i < n; ...) }` as the loop alone, also when the `else` says what follows the loop."""
    if isinstance(node, str) or not node[0].startswith('if '):
        return [node]
    at = next((i for i, n in enumerate(node[1]) if not isinstance(n, str)), None)
    if at is None or not node[1][at][0].startswith('for ('):
        return [node]
    head = node[1][at][0]
    limit = limits(head)
    guard = condition(node[0])
    rest = node[1][at + 1:]
    if not limit or not any(x in guard for x in limit) or '&&' in guard:
        return [node]
    if rest and node[2] is None and text_of(rest) == text_of(list(follow)[:len(rest)]):
        return node[1][:at + 1]
    if node[2] and text_of(node[2]) != text_of(rest) and rest:
        return [node]
    return node[1][:at + 1] + (rest or node[2] or []) if not rest or node[2] else [node]


def indexed(top, items):
    """A pointer or an offset that steps with the counter of a `for`, as its base and the index."""
    types = {m[2]: m[1].strip() for line in top for m in [re.match(r'\s+((?:[su]\d+|f\d+|void|char|Unk\w+) \**)(\w+);', line)] if m}

    def visit(items):
        items = [n if isinstance(n, str) else [n[0], visit(n[1]), None if n[2] is None else visit(n[2])] for n in items]
        for i, n in enumerate(items):
            head = not isinstance(n, str) and re.fullmatch(r'for \((\w+) = (0x[0-9A-F]+|\d+); .*; \1 \+= 1\)', n[0])
            if not head:
                continue
            for s in [x for x in n[1] if isinstance(x, str)]:
                m = re.fullmatch(r'(\w+) \+= (0x[0-9A-F]+|\d+);', s)
                if not m or m[1] not in types or n[1].count(s) != 1 or len(re.findall(rf'\b{m[1]} \+?= ', text_of([n]))) != 1:
                    continue
                name, by = m[1], m[2]
                j = next((j for j in range(i - 1, -1, -1) if isinstance(items[j], str) and items[j].startswith(f'{name} = ')), None)
                if j is None or re.search(rf'\b{name}\b', text_of(items[j + 1:i] + items[i + 1:])):
                    continue
                base = SIMPLE.fullmatch(items[j])[2]
                base = '0' if re.fullmatch(r'0 \* \w+', base) else base
                if far := int(head[2], 0) * int(by, 0):  # the base of the table, not of its first element in use
                    k = re.fullmatch(r'(.*) \+ (0x[0-9A-F]+|\d+)', base)
                    if types[name].endswith('*') and types[name] not in ('void *', 'u8 *', 'char *') or not k or int(k[2], 0) != far:
                        continue
                    base = k[1]
                step = f'{head[1]} * {by}' if int(by, 0) != 1 else head[1]
                kind = types[name]
                new = f'(({kind})({base}) + {step})' if kind.endswith('*') else f'({step})' if base == '0' else f'({base} + {step})'
                at = n[1].index(s)
                n[1] = put(n[1][:at], name, new) + put(n[1][at + 1:], name, new.replace(step, step.replace(head[1], f'({head[1]} + 1)')))
                items[j] = ''
        return [n for n in items if n != '']
    return visit(items)


def without(items, line):
    return [n if isinstance(n, str) else [n[0], without(n[1], line), None if n[2] is None else without(n[2], line)] for n in items if n != line]


def put(items, name, new):
    def line(t):
        return re.sub(rf'\b{name}\b', lambda _m: new, t)
    return [line(n) if isinstance(n, str) else [line(n[0]), put(n[1], name, new), None if n[2] is None else put(n[2], name, new)] for n in items]


# ---------------------------------------------------------------- forms

def forms(text):
    """The function without its jumps, in several shapes, the plainest first; nothing for a text that has none to change."""
    text = re.sub(r'(?m) +/\*[^\n]*?\*/$', '', text)
    text = re.sub(r'(?m)^( *)/\*[^\n]*\*/\n', '', text)
    try:
        joined = joined_conditions(text) if 'goto block_' in text else text
        starts = [found for t in dict.fromkeys((joined, text)) if (found := opened(t))]
        seen = {closed(*start) for start in starts}
        starts = [(top, unfolded(nodes)) for top, nodes in starts]
    except (IndexError, RecursionError, ValueError, StopIteration):
        return
    jumps = text.count('goto ')
    for turn, (top, nodes) in enumerate(starts):
        for most, skip, ret in itertools.product((4, 12, 40) if jumps else (4,), (0, 1, 2) if jumps else (0,), (True, False)):
            if most == 40 and not any('goto ' in x for x in seen):
                continue
            first = None
            for out in shapes(top, nodes, most, skip, ret):
                if out in seen:
                    continue
                seen.add(out)
                yield out
                first = first or out
            if first and most == 12 and ret and not turn:  # the tree of comparisons that the jumps hid
                for out in itertools.islice(switches(first), 4):
                    if out not in seen:
                        seen.add(out)
                        yield out


def shapes(top, nodes, most, skip, ret):
    try:
        first = copies(nodes if skip == 1 else skips(nodes), most) if skip < 2 else copies(loops(skips(nodes)), most)
        loop = loops(returns(first) if ret else first)
        loop = returns(loop) if ret else loop
        loop = shared(loop)
        for shape in range(8):
            new = flat(out_returns(loop)) if shape > 4 else loop
            if shape % 5:
                new = counted(new, shape % 5 > 1)
            if ret and shape < 4:
                new = flat(new)
            if shape in (3, 7):
                new = indexed(top, new)
            if ret:
                new = returns(new)
            yield closed(top, unused(new))
    except (NoForm, RecursionError, IndexError, ValueError):
        return


def measure(job):
    """(candidate, scores before, best, number of forms); the forms of the draft and of the one kept from other converters, compiled together."""
    import closest
    import draft_permute
    cand, stop_at = job
    if time.time() > stop_at:
        return cand, None, None, 0
    kept = draft_permute.kept_start(cand)
    path = draft_permute.OUT / f'{cand[0]:08X}.json'
    scores, good, tried = [json.loads(path.read_text())['best'][0]] if path.exists() else [], [], 0
    for start in (cand, kept) if kept[3] != cand[3] else (cand,):
        bench = draft_permute.Bench(start)
        new = [bench.body_of(f) for f in itertools.islice(forms(bench.text), MOST_FORMS)]
        found = bench.batch([bench.body_of(bench.text), *new])
        scores += [found[0][0]] if found[0] else []
        tried += len(new)
        types = start[2][len(cand[2]):].strip('\n')
        good += [(*s, (types + '\n' if types else '') + bench.whole(b), start[4]) for s, b in zip(found[1:], new) if s]
    before = min(scores, default=9999)
    if not good:
        return cand, before, None, tried
    score, words, whole, decls = min(good, key=lambda x: x[:2])
    dist = closest.distance(cand, whole, decls)
    return cand, before, (score, words, whole, decls, dist[0], len(dist[1])), tried


def main():
    import closest
    import draft_lab
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('file', type=Path, nargs='?')
    ap.add_argument('--only', nargs='+', type=lambda x: int(x, 16))
    ap.add_argument('--show', type=lambda x: int(x, 16), help='print the forms of one draft')
    ap.add_argument('--max-size', type=int, default=6000)
    ap.add_argument('--seconds', type=float, default=3600, help='start no more drafts after this long')
    ap.add_argument('-w', '--workers', type=int, default=10)
    args = ap.parse_args()
    closest.start()
    only = {args.show} if args.show else set(args.only) if args.only else None
    cands = draft_lab.load(0, args.max_size, only)
    if args.show:
        for k, form in enumerate(forms(cands[0][3])):
            print(f'--- form {k}\n{form}')
        return
    if not args.file:
        ap.error('FILE.py is needed')
    jobs = [(c, time.time() + args.seconds) for c in sorted(cands, key=lambda c: c[1])]
    out, tried, built, drafts, nearer = 'FORMS = {}\n', 0, 0, 0, 0
    with ProcessPoolExecutor(args.workers, multiprocessing.get_context('fork')) as pool:
        for cand, before, best, count in pool.map(measure, jobs, chunksize=4):
            drafts += count > 0
            tried += count
            if not best:
                continue
            built += 1
            score, words, whole, decls, dist, lines = best
            if score == 0 or dist == 0:
                out += f'FORMS[0x{cand[0]:08X}] = lambda _: [({whole!r}, {decls!r})]\n'
                print(f'{cand[0]:08X} MATCH   {before} -> 0 of {cand[1] // 4}')
            elif score < before:
                nearer += 1
                print(f'{cand[0]:08X} nearer  {before} -> {score} of {cand[1] // 4}')
                closest.keep(cand, [dist, lines], whole, decls)
    args.file.write_text(out)
    print(f'{len(cands)} drafts, {drafts} with forms ({tried} tried), {built} build, {nearer} nearer, {out.count("FORMS[")} match')


if __name__ == '__main__':
    sys.exit(main())
