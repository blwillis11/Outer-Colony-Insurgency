"""The shared jobs "configs" and "check" of hws.py with one case per addon, so that a fault shows whose it is.

    [[stage]]
    module = "addons:Configs"     # or addons:Files, which compares with the branch in [settings] base
"""
import re
import sys

from modtool import TOOLS, mod_folder
from testkit import Module

if str(TOOLS) not in sys.path:
    sys.path.append(str(TOOLS))
from hwslib import check, configs, mods  # noqa: E402


def unlisted(root):
    """CfgPatches classes without units[]. The game shows "No entry ... .units" for one (HWS_Compat in 1.5.0)."""
    bad = []
    for path in sorted((root / "addons").rglob("config.cpp")):
        text = re.sub(r"//.*", "", path.read_text(errors="replace"))
        patches = re.search(r"class\s+CfgPatches\s*\{(.*?)^\};", text, re.S | re.M)
        for _, name, body in re.findall(r"^([ \t]+)class\s+([^\n{]+?)\s*\{(.*?)^\1\};", patches[1] if patches else "", re.S | re.M):
            if not re.search(r"\bunits\[\]\s*=", body):
                bad.append(f"{path.relative_to(root).as_posix()}: CfgPatches {name} has no units[]")
    return bad


def report(suite, emit, found, looks=()):
    """One case per addon from lines that name a file. A line that names no addon goes into a case of its own, so nothing gets lost."""
    addons = sorted(p.name for p in (mod_folder(suite) / "addons").iterdir() if p.is_dir())
    rest = "outside the addons"

    def place(line):
        m = re.search(r"addons/(\w+)", line)
        return m[1] if m and m[1] in addons else rest

    names = [n for n in [*addons, rest] if suite.wanted(n)]
    emit.plan(len(names))
    for name in names:
        emit.case(name)
        worth_a_look = [line for line in looks if place(line) == name]
        if worth_a_look:
            emit.data("to look at", worth_a_look)
        bad = [line for line in found if place(line) == name]
        emit.end("fail" if bad else "pass", "\n".join(bad))


class Configs(Module):
    def run(self, stage, emit, cancel):
        root = mod_folder(self.suite)
        try:
            found, _, _ = configs.run(root, mods.read(root))
        except FileNotFoundError as error:
            if error.filename != "cpp":
                raise
            return emit.result("all addons", "skip", "needs cpp, which is easiest on Linux (apt install cpp)")
        report(self.suite, emit, found + unlisted(root))


class Files(Module):
    def run(self, stage, emit, cancel):
        root = mod_folder(self.suite)
        try:
            found = sorted(set(check.run(root, self.suite.settings["base"], mods.read(root))))
        except SystemExit as error:             # the shared tools stop this way, testkit only sees exceptions
            raise RuntimeError(error) from None
        report(self.suite, emit, [f"{f} {words}" for bad, f, words in found if bad], [f"{f} {words}" for bad, f, words in found if not bad])
