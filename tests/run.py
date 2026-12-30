#!/usr/bin/env python3
"""Runs this mod's tests with testkit: python3 tests/run.py [options of testkit, such as --only militia or --list]

testkit and the checks are shared by all our mods and live in tools/ of Hannibal-Weapon-Systems, beside this folder.
"""
import os
import runpy
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent


def tools():
    if os.environ.get("HWS_TOOLS"):             # somewhere else
        return Path(os.environ["HWS_TOOLS"]).resolve()
    for folder in HERE.parents[1].iterdir():
        if folder.name.lower() == "hannibal-weapon-systems":
            return folder / "tools"
    raise SystemExit("Hannibal-Weapon-Systems isn't beside this mod's folder: see tools/README.md for how to get it")


TOOLS = tools()
KIT = TOOLS / "testkit"
if not (KIT / "testkit" / "__init__.py").exists():
    raise SystemExit(f"testkit isn't in {KIT}: get the newest tools with git pull in Hannibal-Weapon-Systems")
sys.path[:0] = [str(KIT), str(TOOLS), str(HERE / "testkit_modules")]
if not any(a.endswith(".toml") for a in sys.argv[1:]):
    sys.argv.insert(1, str(HERE / "testkit.toml"))
runpy.run_module("testkit", run_name="__main__")
