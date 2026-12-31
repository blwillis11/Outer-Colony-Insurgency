# Lessons

Things that cost time once. Add yours, and correct what is no longer true.

## Configs

- One addon may define `class CfgVehicles` once. Two stop the HEMTT build, and the `configs` check doesn't notice.
- When a script appends to a `config.cpp`, keep any `#include` after the last `};`.
- A patch without `units[]` shows an error at startup. HEMTT fills an empty `units[]` by itself when a config has only one patch, which could make missions require an optional mod. That is why `HWS_Compat` has an empty `units[]` and a second patch: keep both.
- Civilian groups go under `CfgGroups > Civilian` (`side = 3`), not `CIV`.
- Everything we inherit from must come from a required mod. A headset once pulled in a mod that wasn't listed, and the game kept restarting without it.
- Riot shields need `OPTRE_Riot_Shield` and `OPTRE_Riot_Shield_Pistols` in `requiredAddons`.
- `configClasses` skips inherited classes.

## Textures and models

- **Pink vehicles:** the brightest-color tag (MAXC) of a `.paa` must be white (`ff ff ff ff`). Arma multiplies the texture by it. Renders made from the PNG can't show this mistake.
- Insignia on TCP uniforms need on/off transparency (DXT1, `_co`), or a white edge shows.
- The Warthog's side number is mirrored: flip the digits in the sheet. The Stallion's cab doors and cargo sides share mirrored space, so text goes only on the rear cab panels.
- The Pelican uses one texture (`camo1`). The original has UNSC lettering and eagles that must be painted over.
- An empty texture name keeps the model's own decal.
- Arma's stock van paint lists include branded paint; use the plain colors.
- The game centers models on their bounding box, so positions in a base layout are of the box's center.
- Judge paint and shine in Arma, not in a render.

## Clothes and loadouts

- Room: leg strap bag and bandolier 80, `V_Pocketed` 70, `V_TacVest` 100, `V_Chestrig` and TCP M43A 140, OPTRE ER and TCP CBUU uniforms 40. A 100-round 7.62 belt weighs 56, a BR magazine 25.4, a 36-round SMG magazine 26.6, a 32-round magazine 17.9.
- Too much gear logs "Some of magazines weren't stored in soldier Vest or Uniform?". The game's own AT soldier logs it too, so check whether anything is really missing.
- Not for civilians: `OPTRE_Ins_ER_jacket_*` (red insurgent armband), `V_Plain_medical_F` (big IDAP logo), `ConstructionCoverall_Vrana` (company logo). `U_C_Poloshirt_blue` has shorts and sandals. The Gendarmerie vest and cap say GENDARMERIE. `U_C_PriestBody` has no model.
- `OCI_fnc_RandomizeGear` accepts `"None"` for vests and backpacks. For militia clothes use uniforms with `modelSides` 0 to 3 and `Supply40`, so either side can wear them.

## Scripts and Eden

- `LOOKAT`, `CREW` and `step` are commands in SQF: don't use them as names.
- `create3DENComposition` ignores heights, so raised objects need a script (`fn_platformLoad.sqf` in PR 44).
- The mission clock stands still in Eden: use `uiSleep`.
- Arma's seat lock only stops people getting in. A fully locked vehicle also traps its driver.
- Objects created at `[0,0,0]` and moved afterwards stay there for about 10 seconds on other players' machines. Create them in their final place.
- With the Sci-fi Support Plus bunker, the OCLF squad starts outside by the ramp. Inside, soldiers get stuck.
- After an air assault, the vehicle crew waits until the squad is 25 m away, or it drives over them.

## HEMTT and publishing

- HEMTT 1.24.0 is the version in use. Newer ones have crashed or refused files in cloud containers; there, start `hemtt check` without a `~/.local/share/wiki` folder.
- A mission path in a launch profile needs backslashes. With forward slashes Arma opens an empty map.
- The changelog entry is sent as the Workshop change note: keep it under 8,000 bytes. The version must match exactly, so no BUILD in `script_version.hpp`, and `git_hash = 0`.
- Publishing replaces the page's picture gallery with `workshop/images`.
- Without an interactive terminal, `hemtt publish` uploads without asking. `hemtt publish --dry-run` is the check to run.

## Generated files

These were written by scripts that are not in this repository. If you change one by hand, the next run of its script would undo it, so say so in the pull request: colonist units and vehicles, winter and desert militia, propaganda props, field gear, intel items and radio chatter, base layouts. The owner's PC notes say where the scripts are. The mission `OCI_RoadToAgiaMarina.Stratis` was generated too: edit it in Eden, don't generate it again.
