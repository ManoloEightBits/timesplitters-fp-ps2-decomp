#!/usr/bin/env python3
"""Try the source forms that closed hand-matched functions on every unmatched m2c draft, unattended.

Sources of drafts: `draft_to_c.Converter` (drafts without struct fields) and
`synth_struct_batch.infer_arg0_struct` (drafts that only read fields of arg0). Each draft is compiled as it is
and with these rewrites (alone and combined), each checked against the game with `synth_struct_batch.probe_compile`:

  arg     pass `arg0` as the first argument to callees that m2c called with fewer arguments
  sign    `unsigned`/`u8`/`u16`/`u32` <-> signed
  wrap    `do { ... } while (0)` around the body
  while   `for (;cond;)` <-> `while (cond)`
  stores  reverse a run of 2-4 simple stores

A match is written as an `add_funcs.py` spec in `<work>/variant_sweep/<ADDR>.spec`.

Usage:
  variant_sweep.py run [--range A B] [--region game|libraries|all] [--min-score S] [--max-size N]
                       [--limit K] [--status diff] [--only ADDR ...]
  variant_sweep.py report
"""
import argparse
import itertools
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import tsfp_paths  # noqa: F401
from tsfp_paths import REPO, SLUS, WORK
import verify
import m2c_sweep
import draft_to_c as dtc
import synth_struct_batch as sb

OUT = WORK / 'variant_sweep'
BLOCKS = REPO / 'src' / 'game' / 'blocks'


def block_file(addr):
    return 'Block_%08X.c' % verify.block_start(addr)


def sig_of(text):
    """(return type, name, [param declarations]) of the first function definition in text."""
    m = re.search(r'^(?P<ret>[\w\s\*:]+?)\s*\b(?P<name>[\w:~]+)\((?P<params>[^)]*)\)\s*\n\{', text, re.M)
    if not m:
        return None
    params = [p.strip() for p in m.group('params').split(',') if p.strip() and p.strip() != 'void']
    return m.group('ret').strip(), m.group('name'), params


def _in_ranges(addr, ranges):
    return any(lo <= addr < hi for lo, hi in ranges)


def units(args):
    """Yield (addr, size, preamble, text, callee_decls) for every draft the two converters can read."""
    conv = dtc.Converter()
    sweep = m2c_sweep.load_results()
    sym_to_addr = verify.load_symbols()
    matched = tsfp_paths.matched_addresses({a: s for s, a in sym_to_addr.items()})
    if args.range:
        ranges = [(int(args.range[0], 16), int(args.range[1], 16))]
    else:
        ranges = m2c_sweep.REGIONS[args.region]

    for addr, row in sorted(sweep.items()):
        if addr in matched or not _in_ranges(addr, ranges) or row['status'] != args.status:
            continue
        if args.only and addr not in args.only:
            continue
        if float(row.get('score') or 0) < args.min_score or (args.max_size and int(row['size']) > args.max_size):
            continue
        draft = sb.DRAFTS / ('%08X.c' % addr)
        if not draft.exists():
            continue
        raw = draft.read_text()
        if 'M2C_FIELD' not in raw and not conv.skip_reason(addr):
            res, _ = conv.convert(addr)
            if res is not None:
                decls = {n: dtc.declare(info['ret'], n, info['ptypes']) for n, info in res['decls'].items()}
                pre = '\n'.join(list(decls.values()) + list(res['externs'].values())) + '\n'
                yield addr, int(row['size']), pre, res['text'], decls
                continue
        sdef, body, sdecls, _datasyms = sb.infer_arg0_struct(addr, raw, conv=conv)
        if sdef is not None:
            pre = ('\n'.join(sdecls) + '\n' if sdecls else '') + sdef + '\n'
            yield addr, int(row['size']), pre, body, {}


def rw_arg(pre, text, decls):
    sig = sig_of(text)
    if not sig or not sig[2]:
        return None
    first = re.match(r'(.+?)\s*\barg0\b', sig[2][0])
    if not first or not decls:
        return None
    ty = first.group(1).strip()
    changed = False
    for name, decl in decls.items():
        if not re.search(r'\b%s\(' % re.escape(name), text):
            continue
        m = re.match(r'(.+\b%s)\((.*)\);' % re.escape(name), decl)
        if not m or (m.group(2).startswith(ty) and 'arg0' not in m.group(2)) or m.group(2) == 'void *':
            continue
        newdecl = '%s(%s%s);' % (m.group(1), ty, (', ' + m.group(2)) if m.group(2).strip() else '')
        pre = pre.replace(decl, newdecl)
        text = re.sub(r'\b%s\(\s*\)' % re.escape(name), '%s(arg0)' % name, text)
        text = re.sub(r'\b%s\((?!arg0\b)(?!\))' % re.escape(name), '%s(arg0, ' % name, text)
        changed = True
    return (pre, text) if changed else None


SIGN_PAIRS = [(r'\bunsigned int\b', 'int'), (r'\bu32\b', 's32'), (r'\bu16\b', 's16'), (r'\bu8\b', 's8'),
              (r'\bunsigned short\b', 'short'), (r'\bunsigned char\b', 'char')]
UNSIGN_PAIRS = [(r'\bs32\b', 'u32'), (r'\bs16\b', 'u16'), (r'\bs8\b', 'u8'),
                (r'(?<!unsigned )(?<!\w)int\b', 'unsigned int'),
                (r'(?<!unsigned )(?<!\w)short\b', 'unsigned short')]


def rw_sign(pre, text, decls):
    new = text
    for a, b in SIGN_PAIRS:
        new = re.sub(a, b, new)
    npre = pre
    for a, b in SIGN_PAIRS:
        npre = re.sub(a, b, npre)
    return (npre, new) if (new, npre) != (text, pre) else None


def rw_unsign(pre, text, decls):
    new, npre = text, pre
    for a, b in UNSIGN_PAIRS:
        new = re.sub(a, b, new)
        npre = re.sub(a, b, npre)
    return (npre, new) if (new, npre) != (text, pre) else None


def split_body(text):
    m = re.match(r'^([\s\S]*?\n\{\n)([\s\S]*)(\n\}\s*)$', text)
    return m.groups() if m else None


def rw_wrap(pre, text, decls):
    parts = split_body(text)
    if not parts:
        return None
    head, inner, tail = parts
    inner = '\n'.join(('    ' + l) if l.strip() else l for l in inner.splitlines())
    return pre, head + '    do\n    {\n' + inner + '\n    } while (0);' + tail


def rw_while(pre, text, decls):
    new = re.sub(r'\bfor \(([^;]*);([^;]*);([^)]*)\)', lambda m: '/*for*/ while (%s)' % m.group(2).strip()
                 if not m.group(1).strip() and not m.group(3).strip() else m.group(0), text)
    return (pre, new) if new != text else None


def rw_stores(pre, text, decls):
    new = sb.reverse_simple_stores(text)
    return (pre, new) if new else None


REWRITES = {'arg': rw_arg, 'sign': rw_sign, 'unsign': rw_unsign, 'wrap': rw_wrap, 'while': rw_while, 'stores': rw_stores}


def rw_fwd0(pre, text, decls):
    """If func(void) calls a single callee(c...), try func(s32 arg0) calling callee(arg0, c...)."""
    sig = sig_of(text)
    if not sig or sig[2] or len(decls) != 1:
        return None
    cname, decl = next(iter(decls.items()))
    m = re.match(r'(.+\b%s)\((.*)\);' % re.escape(cname), decl)
    if not m:
        return None
    newdecl = '%s(s32%s);' % (m.group(1), (', ' + m.group(2)) if m.group(2).strip() else '')
    npre = pre.replace(decl, newdecl)
    ntext = re.sub(r'(\b%s)\((?:void)?\)' % re.escape(sig[1]), r'\1(s32 arg0)', text, count=1)
    ntext = re.sub(r'\b%s\(\s*\)' % re.escape(cname), '%s(arg0)' % cname, ntext)
    ntext = re.sub(r'\b%s\((?!arg0\b)(?!\))' % re.escape(cname), '%s(arg0, ' % cname, ntext)
    return (npre, ntext) if (npre, ntext) != (pre, text) else None


def rw_fwd01(pre, text, decls):
    """If func(T arg0) calls a single callee(c...), try func(T arg0, s32 arg1) calling callee(arg0, arg1, c...)."""
    sig = sig_of(text)
    if not sig or len(sig[2]) != 1 or len(decls) != 1:
        return None
    first = re.match(r'(.+?)\s*\barg0\b', sig[2][0])
    if not first:
        return None
    ty = first.group(1).strip()
    cname, decl = next(iter(decls.items()))
    m = re.match(r'(.+\b%s)\((.*)\);' % re.escape(cname), decl)
    if not m:
        return None
    newdecl = '%s(%s, s32%s);' % (m.group(1), ty, (', ' + m.group(2)) if m.group(2).strip() else '')
    npre = pre.replace(decl, newdecl)
    ntext = re.sub(r'(\b%s\([^)]+)\)' % re.escape(sig[1]), r'\1, s32 arg1)', text, count=1)
    ntext = re.sub(r'\b%s\(\s*\)' % re.escape(cname), '%s(arg0, arg1)' % cname, ntext)
    ntext = re.sub(r'\b%s\((?!arg0\b)(?!\))' % re.escape(cname), '%s(arg0, arg1, ' % cname, ntext)
    return (npre, ntext) if (npre, ntext) != (pre, text) else None


REWRITES.update({'fwd0': rw_fwd0, 'fwd01': rw_fwd01})


def variants(pre, text, decls):
    """Every rewrite alone and every pair, in a fixed order, without repeats."""
    seen = {(pre, text)}
    singles = []
    for name, fn in REWRITES.items():
        r = fn(pre, text, decls)
        if r and r not in seen:
            seen.add(r)
            singles.append((name, r))
    yield from singles
    for (n1, (p1, t1)), (n2, fn2) in itertools.product(singles, REWRITES.items()):
        if n2 == n1 or n2 in n1.split('+'):
            continue
        r = fn2(p1, t1, decls)
        if r and r not in seen:
            seen.add(r)
            yield n1 + '+' + n2, r


def cmd_run(args):
    verify.enter_sandbox()
    OUT.mkdir(parents=True, exist_ok=True)
    verify.check_target(SLUS)
    game = verify.GameImage(SLUS)
    addresses = verify.load_symbols()
    tried = found = 0
    for addr, size, pre, text, decls in units(args):
        if args.limit and tried >= args.limit:
            break
        tried += 1
        hit = None
        for kind, (p, t) in [('base', (pre, text))] + list(variants(pre, text, decls)):
            ok, _sym = sb.probe_compile(p + '\n' + t, addr, game, addresses)
            if ok:
                hit = (kind, p, t)
                break
        if hit:
            found += 1
            kind, p, t = hit
            (OUT / ('%08X.spec' % addr)).write_text('=== file %s\n%s\n%s\n' % (block_file(addr), p.rstrip('\n'), t))
            print('MATCH 0x%08X (%d B) [%s]' % (addr, size, kind), flush=True)
    print('tried %d drafts, %d matched; specs in %s' % (tried, found, OUT))
    return 0


def cmd_report(args):
    specs = sorted(OUT.glob('*.spec')) if OUT.exists() else []
    for s in specs:
        print(s.name)
    print('%d specs in %s' % (len(specs), OUT))
    return 0


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = ap.add_subparsers(dest='cmd', required=True)
    r = sub.add_parser('run')
    r.add_argument('--range', nargs=2)
    r.add_argument('--region', choices=sorted(m2c_sweep.REGIONS), default='all')
    r.add_argument('--status', default='diff')
    r.add_argument('--min-score', type=float, default=0.85)
    r.add_argument('--max-size', type=int, default=200)
    r.add_argument('--limit', type=int, default=0)
    r.add_argument('--only', nargs='*', type=lambda x: int(x, 16))
    r.set_defaults(fn=cmd_run)
    p = sub.add_parser('report')
    p.set_defaults(fn=cmd_report)
    args = ap.parse_args()
    return args.fn(args)


if __name__ == '__main__':
    sys.exit(main())
