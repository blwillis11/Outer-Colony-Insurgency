"""What the checks here share: the mod's folder and one case per addon."""
import re


def root(suite):
    return suite.root.parent


def report(suite, emit, found, notes=()):
    """found and notes are (file, words). Whatever belongs to no addon goes into a case of its own, so nothing gets lost."""
    addons = sorted(p.name for p in (root(suite) / "addons").iterdir() if p.is_dir())

    def place(file):
        m = re.search(r"addons/(\w+)", file)
        return m[1] if m and m[1] in addons else "outside the addons"

    names = [n for n in [*addons, "outside the addons"] if suite.wanted(n)]
    emit.plan(len(names))
    for name in names:
        emit.case(name)
        looks = [words for file, words in notes if place(file) == name]
        if looks:
            emit.data("to look at", looks)
        bad = [words for file, words in found if place(file) == name]
        emit.end("fail" if bad else "pass", "\n".join(bad))
