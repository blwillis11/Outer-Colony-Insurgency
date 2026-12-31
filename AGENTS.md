# Working on this mod

Outer Colony Insurgency (OCI) is an Arma 3 mod: retextured factions, vehicles, props, bases and modules built on The Cole Protocol (TCP), Operation TREBUCHET (OPTRE) and a few other mods. It is live on the Steam Workshop.

**Before you start, read:**

1. [docs/todo.md](docs/todo.md): what is open, on hold and next
2. [docs/decisions.md](docs/decisions.md): what the owner has decided, faction by faction. Don't undo or re-offer these
3. [docs/lessons.md](docs/lessons.md): Arma and HEMTT traps that already cost time
4. [tools/README.md](tools/README.md): saved commands. Look there before writing a script

If you work on the owner's PC, also read `OCI_notes/README.md` in the folder that holds the mod folders (usually `../OCI_notes/README.md`). It has the paths, the publishing steps and other notes that don't belong in a public repository. In a git worktree, look beside the main checkout instead (`git rev-parse --git-common-dir` shows where that is). If it isn't there, ask the owner.

## This repository is public

Never commit signing keys, files taken from the game or from other people's mods, paths of anyone's computer, personal details or chat quotes.

## Ask the owner first

- **Merging** a pull request into main
- **Publishing** to the Workshop. Ask for exactly that ("publish X to the Workshop?"). A "go ahead" on something else doesn't count
- **Opening Arma** on their PC. In-game testing is stopped until they say to go on

Everything that can be undone (a branch, a pull request, an edit, a check) needs no question. Work on a branch from main and open a pull request; don't push to main.

## Which model does which work

- **Sonnet:** all bug fixes, writing scoped features, running tests
- **Haiku:** searching the repository, reading files, background summaries
- Anything else: the usual model

If your tool can't switch models by itself, tell the owner which one the job calls for.

## Making things

- **Mockups first.** For anything with a look, show a picture and wait for the owner's OK before building each step. Show a render of each piece as it is finished.
- **Build from what exists:** models from Arma 3 or the mods we already require, in the colors they come in. Don't model new things if one of those fits.
- **Soldiers in pictures** use Arma's own animations, never hand-made poses.
- **Sounds** come from real recordings with a license that allows publishing, never synthesized gun sounds.
- **Texture bakes** run on the owner's PC with its graphics card, not in a cloud container.
- **Helper scripts** that another mod could use go in the shared `tools/` folder of the Hannibal Weapon Systems repository (private), not here.
- **No new missions.** Not wanted.

## Adding units, vehicles, groups or props

- List every new class in `units[]` of its `CfgPatches` **and** set `scopeCurator = 2` (macro `SCOPEC_S`), or a Zeus can't place it. One hidden crew or group member can hide the whole vehicle or group.
- One addon may define `CfgVehicles` only once.
- Never rename existing classes, module classes or module arguments, even when the shown name changes: saved missions use them. New choices in a module's list go at the end.
- Hannibal Weapon Systems stays **optional**. Everything must work without it.
- Add a line under `[Unreleased]` in `CHANGELOG.md`.

## Checks

With the shared tools beside this folder ([how to get them](tools/README.md)):

| When | Command |
|---|---|
| Before every push | `python3 ../Hannibal-Weapon-Systems/tools/hws.py check --base origin/main` |
| After changing units, vehicles or groups | `python3 ../Hannibal-Weapon-Systems/tools/hws.py configs` |
| The whole suite, no game needed | `python3 ../Hannibal-Weapon-Systems/tools/hws.py test` |

There are no checks on GitHub, so these are the only ones. A pass says nothing about how something looks or behaves in the game: write "not tried in Arma" when that is so.

When something is finished, decided or learned, update the page in `docs/` in the same pull request.
