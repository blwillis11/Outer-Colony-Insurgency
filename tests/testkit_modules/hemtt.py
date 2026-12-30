"""hemtt check on the whole mod, if HEMTT is on this machine."""
import shutil
import subprocess

from testkit import Module

import _mod


class Hemtt(Module):
    def run(self, stage, emit, cancel):
        root = _mod.root(self.suite)
        program = shutil.which("hemtt") or next((str(p) for p in (root / "hemtt.exe", root / "hemtt") if p.is_file()), None)
        name = "hemtt check"
        if not self.suite.wanted(name):
            return
        emit.case(name)
        if not program:
            emit.end("skip", "HEMTT isn't installed here")
            return
        r = subprocess.run([program, "check"], cwd=root, capture_output=True, text=True, encoding="utf-8", errors="replace",
                           timeout=float(self.options.get("timeout", 900)))
        emit.end("fail" if r.returncode else "pass", "\n".join((r.stdout + r.stderr).splitlines()[-40:]) if r.returncode else "")
