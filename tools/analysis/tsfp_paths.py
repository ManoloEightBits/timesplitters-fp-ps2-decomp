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
SPLIT = Path(os.environ.get('TSFP_SPLIT') or WORK / 'split')
SWEEP = verify.sweep_dir()
