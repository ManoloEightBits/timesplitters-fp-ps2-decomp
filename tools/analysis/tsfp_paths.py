"""Paths shared by the analysis tools.

The same environment variables and defaults as tools/verify.py: TSFP_COMPILERS, TSFP_SLUS, TSFP_SPLIT and
TSFP_SWEEP, each defaulting to a folder of ../timesplitters-fp-work next to the repository (in a git worktree,
next to the main checkout: verify.work_dir()). Importing this module also makes the repository tools
(verify, ...) importable.
"""
import os
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(REPO / 'tools'))
import verify  # noqa: E402

WORK = verify.work_dir()
COMPILERS = verify.compilers_dir()
SLUS = verify.slus_path()
TS2_DEMO = Path(os.environ.get('TSFP_TS2_DEMO') or WORK / 'demos' / 'ts2-opm53' / 'SLUS_999.99')
SPLIT = Path(os.environ.get('TSFP_SPLIT') or WORK / 'split')
SWEEP = verify.sweep_dir()
MATCHED_LIST = verify.BUILD / 'matched.txt'


def matched_addresses(addr_to_sym):
    """Every word address inside a matching function, from the list the last full `verify.py` run wrote
    (build/matched.txt). A test `a in matched` is true for a function start and for any address inside a matched
    function. config/symbols.txt also names functions that are only declared (called from matched code), so it is
    not a list of matches; without build/matched.txt, fall back to it and say so."""
    if MATCHED_LIST.is_file():
        covered = set()
        for line in MATCHED_LIST.read_text().splitlines():
            if line.strip():
                address, size = line.split()[:2]
                start = int(address, 16)
                covered.update(range(start, start + max(int(size), 4), 4))
        return covered
    print('note: %s is missing (run tools/check_all.py); every named function counts as matched'
          % MATCHED_LIST.relative_to(REPO), file=sys.stderr)
    return set(addr_to_sym)
