"""The shared job "check" (hws.py check), one case per addon. What is only worth a look doesn't fail a case."""
from hwslib import check, mods
from testkit import Module

import _mod


class Files(Module):
    def run(self, stage, emit, cancel):
        root = _mod.root(self.suite)
        try:
            found = sorted(set(check.run(root, self.suite.settings["base"], mods.read(root))))
        except SystemExit as error:             # the shared tools stop this way, testkit only sees exceptions
            raise RuntimeError(error) from None
        said = [(bad, file, f"{file} {words}") for bad, file, words in found]
        _mod.report(self.suite, emit, [s[1:] for s in said if s[0]], [s[1:] for s in said if not s[0]])
