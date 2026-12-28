#!/usr/bin/env python3
"""Give a function the same parameters in the prototype of every block.

m2c guesses a prototype from the calls of one function, so blocks disagree: `(s32, s32, s32, f32, s32, s32)` in one and
`(s32, s32, s32, s32, s32, f32)` in another are the same registers, since integers and floats are counted apart. A draft
that calls the function the other way then does not compile in that block.

  one_prototype.py "func_0014E8F0(s32, s32, s32, s32, s32, f32)" ...   rewrite the prototypes, and the calls to the new order
  one_prototype.py --dry-run "..."                                    only say which files would change
  one_prototype.py --results [--dry-run]                              the result of the definition, in every block that says void

The other form leaves the result type as each block has it: `void` or not changes the code of the callers (docs/MATCHING.md).
--results gives the prototypes that say `void` the type the function's definition in src/ returns, and takes away the casts
that said so in a call. A caller that then stops matching keeps its `void`, and is listed: there the definition may be wrong.

A block whose
prototype has other counts of integers and floats is left alone and listed. Every changed file is checked with verify.py and
put back if it stops matching.
"""
import argparse
import re
from concurrent.futures import ThreadPoolExecutor

import synth_struct_batch as ssb
import use_types
import verify


def reorder(text, name, want):
    """(text with the prototype and the calls in the order of `want`, None), or (text, why not)."""
    pat = re.compile(rf'(?m)^(\w[\w ]*?[ *]+{name}\()([^;{{)]*)(\);)')
    found = pat.findall(text)
    if not found:
        return text, None
    if re.search(rf'(?m)^\w[\w ]*?[ *]+{name}\([^;{{]*\)\n\{{', text):
        return text, 'defined here'
    orders = set()
    for _a, params, _b in found:
        have = ['f32' if re.sub(r'\s+\w+$', '', p) == 'f32' or p == 'f32' else 'int' for p in ssb._arguments(params)]
        if sorted(have) != sorted('f32' if w == 'f32' else 'int' for w in want):
            return text, f'({params})'
        orders.add(tuple(have))
    if len(orders) != 1:
        return text, 'two orders in one file'
    have = orders.pop()
    ints, floats = [k for k, h in enumerate(have) if h != 'f32'], [k for k, h in enumerate(have) if h == 'f32']
    order = [(floats if w == 'f32' else ints).pop(0) for w in want]
    out = pat.sub(lambda m: m[1] + ', '.join(want) + m[3], text)
    if order != sorted(order):
        at = 0
        while (call := re.compile(rf'(?<=[^\w]){name}\(').search(out, at)):
            at = call.end()
            if out[out.rfind('\n', 0, call.start()) + 1] != ' ':  # a prototype
                continue
            end = ssb._balanced_end(out, call.end() - 1)
            args = ssb._arguments(out[call.end():end - 1])
            if len(args) != len(want):
                return text, 'a call with another number of arguments'
            out = out[:call.end()] + ', '.join(args[k] for k in order) + out[end - 1:]
    return out, None


def definitions(texts):
    """{function: result type} of the functions defined in these sources, but for the ones that return nothing."""
    out = {}
    for text in texts:
        for ret, stars, name in re.findall(r'(?m)^(\w+) (\**)(func_[0-9A-F]{8})\([^;{]*\)\n\{', text):
            if ret != 'void' or stars:
                out[name] = f'{ret} {stars}'
    return out


def with_result(text, name, ret):
    """The text with the prototypes of this function that say void returning `ret`, and without the casts to that type."""
    out = re.sub(rf'(?m)^((?:extern )?)void {name}(\([^;{{\n]*\);)', lambda m: f'{m[1]}{ret}{name}{m[2]}', text)
    return re.sub(rf'\(\({re.escape(ret.strip())} ?\(\*\)\([^()]*\)\){name}\)\(', f'{name}(', out) if out != text else text


def agree(path, results):
    """(changed, names that stay void) after giving one file the results of the definitions."""
    old = path.read_text()
    names = [n for n in dict.fromkeys(re.findall(r'(?m)^(?:extern )?void (func_[0-9A-F]{8})\([^;{\n]*\);', old)) if n in results]
    new = old
    for n in names:
        new = with_result(new, n, results[n])
    if new == old:
        return 0, []
    path.write_text(new)
    if not use_types.check(path):
        return len(names), []
    good, stay = old, []
    for n in names:
        path.write_text(with_result(good, n, results[n]))
        if use_types.check(path):
            stay.append(n)
        else:
            good = path.read_text()
    path.write_text(good)
    return len(names) - len(stay), stay


def all_results(dry):
    paths = sorted((verify.ROOT / 'src' / 'game').rglob('*.c'))
    results = definitions(p.read_text() for p in paths)
    if dry:
        for p in paths:
            text = p.read_text()
            names = [n for n in results if with_result(text, n, results[n]) != text]
            if names:
                print(f'{p.name}: {" ".join(names)}')
        return
    with ThreadPoolExecutor(max_workers=verify.JOBS) as pool:
        done = list(zip(paths, pool.map(lambda p: agree(p, results), paths)))
    for path, (_, stay) in done:
        if stay:
            print(f'{path.name}: still void: {" ".join(stay)}')
    print(f'{sum(n for _, (n, _) in done)} prototypes changed in {sum(bool(n) for _, (n, _) in done)} files, '
          f'{sum(len(stay) for _, (_, stay) in done)} stay void')


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('prototypes', nargs='*', metavar='NAME(TYPES)')
    ap.add_argument('--results', action='store_true')
    ap.add_argument('--dry-run', action='store_true')
    args = ap.parse_args()
    if args.results:
        return all_results(args.dry_run)
    for proto in args.prototypes:
        name, params = re.fullmatch(r'(\w+)\((.*)\)', proto).groups()
        want, before = ssb._arguments(params), {}
        for path in sorted((verify.ROOT / 'src' / 'game').rglob('*.c')):
            old = path.read_text()
            new, why = reorder(old, name, want)
            if why:
                print(f'{path.name}: {name} left alone: {why}')
            elif new != old:
                before[path] = old
                if not args.dry_run:
                    path.write_text(new)
        back = 0
        if not args.dry_run:
            with ThreadPoolExecutor(max_workers=verify.JOBS) as pool:
                for path, problem in zip(before, pool.map(use_types.check, before)):
                    if problem:
                        path.write_text(before[path])
                        back += 1
                        print(f'{path.name}: put back\n{problem}')
        print(f'{name}: {len(before) - back} files changed, {back} put back')


if __name__ == '__main__':
    main()
