"""The shared job "configs" (hws.py configs), one case per addon."""
from hwslib import configs, mods
from testkit import Module

import _mod


class Configs(Module):
    def run(self, stage, emit, cancel):
        root = _mod.root(self.suite)
        try:
            found, summary, _ = configs.run(root, mods.read(root))
        except FileNotFoundError as error:
            if error.filename != "cpp":
                raise
            emit.result("all addons", "skip", "needs cpp, which is easiest on Linux (apt install cpp)")
            return
        _mod.report(self.suite, emit, [(words, words) for words in found])
