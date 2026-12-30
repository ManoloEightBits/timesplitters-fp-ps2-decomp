#!/usr/bin/env python3
"""A long run of draft_permute.py that does not hold the repository: it works on a copy, so src/ can change meanwhile.

  permute_session.py start [--hours 5] [--region game|libraries|all] [--within WORDS] [--per-func S ...] [-w N] [--max-size BYTES] [--seed N] [--on-mains] [--dry-run]
  permute_session.py status       what the last session has found so far
  permute_session.py stop         ends it; what each finished function gave is kept

`start` makes a git worktree in <work>/permute_session/repo with the files as they are now, uncommitted ones included, saves a copy of
<work>/draft_permute, and leaves the run in the background, with the computer kept awake. The drafts within 60 words are searched
again, the nearest first, also those draft_permute.py calls tired: use it when mutations.py or the converter have new forms. The matches go to <work>/draft_permute as
usual: afterwards, in the repository, `draft_permute.py apply`, then `polish --apply`, then check_all.py.
"""
import argparse
import json
import os
import re
import shutil
import signal
import subprocess
import sys
import time
from collections import Counter
from pathlib import Path

from tsfp_paths import REPO, WORK

HOME = WORK / 'permute_session'
COPY, STATE = HOME / 'repo', HOME / 'session.json'
PARTS = ('tools', 'src', 'config', 'include', 'rebuild')


def alive(state):
    """Whether the process of a session is still that session."""
    try:
        return b'draft_permute.py' in Path(f"/proc/{state['pid']}/cmdline").read_bytes()
    except OSError:
        return False


def summary(log):
    """Counter of MATCH/better/same over the last result of each function in a log, and the addresses that match."""
    last = {}
    for word, addr in re.findall(r'(?m)^(MATCH|better|same) +([0-9A-F]{8}) ', log):
        if last.get(addr) != 'MATCH' and not (last.get(addr) == 'better' and word == 'same'):
            last[addr] = word
    return Counter(last.values()), sorted(a for a, w in last.items() if w == 'MATCH')


def load_state():
    return json.loads(STATE.read_text()) if STATE.is_file() else None


def refresh_copy():
    if not COPY.is_dir():
        subprocess.run(['git', '-C', str(REPO), 'worktree', 'add', '--detach', '-q', str(COPY), 'HEAD'], check=True)
    for part in PARTS:
        shutil.rmtree(COPY / part, ignore_errors=True)
        shutil.copytree(REPO / part, COPY / part, ignore=shutil.ignore_patterns('__pycache__'))
    (COPY / 'build').mkdir(exist_ok=True)
    shutil.copy2(REPO / 'build' / 'matched.txt', COPY / 'build' / 'matched.txt')


def start(args):
    old = load_state()
    if old and alive(old):
        raise SystemExit('a session is running: permute_session.py status')
    if shutil.disk_usage(WORK).free < 2 << 30:
        raise SystemExit('less than 2 GB free')
    command = ['tools/py', 'tools/analysis/draft_permute.py', 'run', '--region', args.region, '--near', '10000', '--within', str(args.within), '--again', '--tired', '100000000',
               '--per-func', *map(str, args.per_func), '--seconds', str(int(args.hours * 3600)), '--seed', str(args.seed), '-w', str(args.workers),
               '--max-size', str(args.max_size)]
    if args.on_mains:
        command.append('--on-mains')
    if shutil.which('systemd-inhibit'):
        command = ['systemd-inhibit', '--what=idle:sleep', '--why=draft_permute.py', *command]
    print(' '.join(command))
    if args.dry_run:
        return
    HOME.mkdir(exist_ok=True)
    stamp = time.strftime('%Y-%m-%d_%H%M')
    refresh_copy()
    shutil.copytree(WORK / 'draft_permute', HOME / f'before_{stamp}')
    log = HOME / f'run_{stamp}.log'
    with log.open('w') as out:
        p = subprocess.Popen(command, cwd=COPY, stdout=out, stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL, start_new_session=True)
    STATE.write_text(json.dumps(dict(pid=p.pid, log=str(log), started=time.time(), hours=args.hours)))
    print(f'started, process {p.pid}; log: {log}')


def status(_args):
    state = load_state()
    if not state:
        raise SystemExit('no session yet')
    log = Path(state['log']).read_text()
    count, found = summary(log)
    print(f"{'running' if alive(state) else 'ended'}, {(time.time() - state['started']) / 3600:.1f} h since the start, of {state['hours']:g} h; log: {state['log']}")
    print('\n'.join(re.findall(r'(?m)^(?:on battery.*|round .*|\d+ (?:of|searched).*|Traceback.*|\w*Error.*)$', log)))
    print(', '.join(f'{n} {w}' for w, n in count.most_common()) or 'nothing yet')
    if found:
        print('match: ' + ' '.join(found))


def stop(_args):
    state = load_state()
    if not state or not alive(state):
        raise SystemExit('no session is running')
    os.killpg(state['pid'], signal.SIGTERM)
    print('stopped')


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = ap.add_subparsers(dest='cmd', required=True)
    s = sub.add_parser('start')
    s.add_argument('--hours', type=float, default=5)
    s.add_argument('--region', choices=('game', 'libraries', 'all'), default='game')
    s.add_argument('--within', type=int, default=60, metavar='WORDS', help='only drafts whose saved form is this close; 0: all')
    s.add_argument('--per-func', type=float, nargs='+', default=[10, 45, 120], metavar='S')
    s.add_argument('-w', '--workers', type=int, default=12, help='fewer when something else is running')
    s.add_argument('--max-size', type=int, default=2000, help='bytes of the largest function')
    s.add_argument('--seed', type=int, default=int(time.strftime('%j')))
    s.add_argument('--on-mains', action='store_true')
    s.add_argument('--dry-run', action='store_true')
    s.set_defaults(run=start)
    sub.add_parser('status').set_defaults(run=status)
    sub.add_parser('stop').set_defaults(run=stop)
    args = ap.parse_args()
    args.run(args)


if __name__ == '__main__':
    main()
