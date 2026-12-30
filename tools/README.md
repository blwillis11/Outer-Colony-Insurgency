# Tools

Helper scripts for making Arma 3 mods. This repository is public, so any project can use them. None of this goes into the built mod.

## Use them from another project

```
git clone --depth 1 https://github.com/blwillis11/Outer-Colony-Insurgency.git
pip install -r Outer-Colony-Insurgency/tools/arma/requirements.txt
python Outer-Colony-Insurgency/tools/arma/check_mod.py path/to/your/mod
```

Needs Python 3.11 or newer. Every script explains itself: open it, or run it with `--help` or without a file. The scripts import each other, so copy the whole `arma` folder rather than one file.

## Look in Hannibal's tools too

[`tools/` in Hannibal-Weapon-Systems](https://github.com/blwillis11/Hannibal-Weapon-Systems/tree/main/tools) (private repository) also works on any mod. Its `hws.py` is the better choice for a check before every push, comparing a texture, model or animation with an older version, and writing `.paa` files, normal maps included.

## arma: works on any mod

| Script | What it does |
| --- | --- |
| `check_mod.py` | Checks all configs without the game: missing includes, braces, undefined units and crews, group files that never load, things a Zeus can't see. Needs `cpp`, so it is easiest on Linux |
| `render.py` | Pictures of a model with its textures from four sides, also with a new paint swapped in |
| `paa.py` | `.paa` to `.png` and back |
| `pbo.py` | Lists or copies files out of a `.pbo` |
| `derap.py` | Shows a binarised `config.bin` as text |
| `p3d.py` | Reads and writes editable models |
| `odol.py` | Reads the shape of a binarised model, for pictures |
| `rtm.py` | Reads animations, plain or binarised, and writes plain ones |
| `skin.py` | Puts a binarised uniform or vest into a pose from `rtm.py`, for pictures of soldiers |

For this mod, the config check is:

```
python tools/arma/check_mod.py . --skip "^TCP_|CBUU|_Backpack_|^OCI_B_"
```

## Only for this mod

`publish_signed.ps1` publishes to the Workshop, signed with our own key. `.hemtt/hooks/post_release/own_key.rhai` belongs to it, so another mod needs both.

## Adding a tool

- Put it in `arma` if it works on any mod, and add a line to the table. Take paths as arguments; no drive letters or folders of one PC.
- Never commit private keys (`.biprivatekey`) or files taken out of the game or other mods.
- A mistake to know about: the `MAXC` value in a `.paa` must be white, or Arma tints the whole texture. `paa.py` does this.
