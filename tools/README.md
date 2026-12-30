# Tools

Repeated jobs are saved as commands, so nobody has to work them out again. **Look here before writing a script.**

## Shared by all our Arma mods

These live in one place, [`tools/` in Hannibal-Weapon-Systems](https://github.com/blwillis11/Hannibal-Weapon-Systems/tree/main/tools), and work on whichever mod you start them from. Its README has the full list. That repository is private: a Claude project needs it in its settings. Get the tools once, beside this folder (a few seconds, it doesn't download the Hannibal mod):

```
cd ..
git clone --depth 1 --filter=blob:none --sparse https://github.com/blwillis11/Hannibal-Weapon-Systems
git -C Hannibal-Weapon-Systems sparse-checkout set tools
python3 Hannibal-Weapon-Systems/tools/hws.py setup
```

Then, from this mod's folder:

| Job | Command |
|---|---|
| **Before every push:** missing files, damaged models and textures, textures that lost sharpness | `python3 ../Hannibal-Weapon-Systems/tools/hws.py check --base origin/main` |
| **After changing units, vehicles or groups:** names that don't exist, things a Zeus can't see | `python3 ../Hannibal-Weapon-Systems/tools/hws.py configs` |
| A model with its textures from several sides | `python3 ../Hannibal-Weapon-Systems/tools/hws.py picture <x.p3d> -o out.jpg` |
| `.paa` to `.png`, and back | `python3 ../Hannibal-Weapon-Systems/tools/hws.py png <x_co.paa> -o <folder>`, `... paa <x_co.png>` |
| What is in a `.pbo`, a model, an animation or a built config | `... pbo`, `... model`, `... animation`, `... config` |

A job that other mods could use goes there, not here.

## Tests

`python3 ../Hannibal-Weapon-Systems/tools/hws.py test` runs this mod's tests that need no game, in seconds: the jobs `configs` and `check` from above with a result per addon, and `hemtt check` where HEMTT is installed. It ends with an error if anything fails, and writes a page to read in `tests/results/results.html`. On a PC a small window shows the progress; closing it before the end stops the run.

| | |
|---|---|
| Only one addon | `python3 ../Hannibal-Weapon-Systems/tools/hws.py test --only militia` |
| Without the window | `python3 ../Hannibal-Weapon-Systems/tools/hws.py test --without window` |
| Compare with another branch than main | `python3 ../Hannibal-Weapon-Systems/tools/hws.py test --set base=origin/<branch>` |

What runs is listed in `tests/testkit.toml`, and our own checks are in `tests/testkit_modules`. Tests inside Arma are not part of it yet.

## Only for this mod

`publish_signed.ps1` publishes to the Workshop, signed with our own key. `.hemtt/hooks/post_release/own_key.rhai` belongs to it.

Never put in git: signing keys, or files taken from the game or other people's mods.
