"""testkit's progress window, on every run. Without a screen, as in the cloud, the tests run without it."""
from testkit.modules import window


class Window(window.Window):
    def main_loop(self, worker):
        try:
            import tkinter
        except ImportError:
            return print("no progress window: Python has no tkinter here")
        try:
            super().main_loop(worker)
        except tkinter.TclError as error:       # testkit goes on waiting for the tests
            print(f"no progress window: {error}")
