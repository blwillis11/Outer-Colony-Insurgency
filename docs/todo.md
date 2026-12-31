# Open work

As of 2026-12-31. Check pull request status on GitHub before relying on this page.

**In-game testing is stopped** until the owner says to go on. Don't start Arma or push them about it.

## Pull requests

| PR | What | State |
|---|---|---|
| [44](https://github.com/blwillis11/Outer-Colony-Insurgency/pull/44) (draft) | Police vehicles, Blackhorse convoy, boats and shuttle, faction places for Eden, OCLF medical team, plus the fixes found while testing | Not ready: two faults below. Merge only on the owner's yes |
| [42](https://github.com/blwillis11/Outer-Colony-Insurgency/pull/42), [43](https://github.com/blwillis11/Outer-Colony-Insurgency/pull/43) | The parts of 44, without its fixes | Replaced by 44. Don't merge; close them once 44 is in |
| [48](https://github.com/blwillis11/Outer-Colony-Insurgency/pull/48) | Roadside bombs look for targets less often | Waiting for a short Arma test and the owner's yes |

## Branches

No Claude work is running on any branch of this repository as of 2026-12-31, so there is none to stay off. Before you push to a branch you didn't start, look at when it last changed.

| Branch | PR | Use it? |
|---|---|---|
| `claude/project-thread-q21gl1` | 44 | Yes, continue here |
| `claude/project-thread-qlij7o` | 48 | Yes, continue here |
| `claude/project-thread-ljvx76` | 42 | No, its work is in 44 |
| `claude/project-thread-6zpzqw` | 43 | No, its work is in 44 |

The other `claude/...` branches are already in main. Start new work from main.

## To do for PR 44

1. **Radio mast at the OCLF anti-air sites is still broken.** It is thrown 6 to 7 m aside within a second of appearing, before `addons/bases/functions/fn_platformLoad.sqf` gets to it. Idea: a mast class of our own with physics off from the start. Then one short retest.
2. **The game can freeze with the prisoner van.** It froze twice when a locked-in prisoner was told to take the empty driver's seat, also with the one-frame delay in `fn_prisonerSeat.sqf`. It didn't happen on a server without a window. Compare Arma's own van, ours unlocked and ours locked. Lead: the order to get out may loop; try about 0.5 s with `CBA_fnc_waitAndExecute`.
3. **Convoys and boats** haven't been driven in a game window. AI convoys sometimes split up, but plain Arma ones do too.
4. **Last van check:** a player inside, police lights at dusk, the pistol on the hip.
5. **Not retested or never seen in Eden:** the detention center's sign, and 12 of the places.

Already fine there: everything spawns without missing textures, light and siren actions show and switch on, gates and doors open, the C9 stays on its platform, AI can climb the ladder, and signs, camo nets, stretchers and benches are fixed. The siren itself hasn't been heard. The owner is happy with the layouts, so leave them alone.

## To do for PR 48

Test one armed bomb in Arma: a person walking up sets it off at the same distance as before. Someone dropped right beside it can take up to 2 seconds to set it off; that is expected.

## Next Workshop version

- Live: **1.5.2**. Write the next changelog against it.
- In main but **not published**: the colonists' 15 vehicles, nine new people with five groups, and the priest suits. Their looks (police uniforms, pistol on the hip, priest suits, news van logo, random colors) haven't been checked in a game window.
- `workshop/changenote.txt` is still the 1.5.0 text and `workshop/description.txt` was last written for 1.5.0. Bring both up to date.
- When Hannibal Weapon Systems gets its own Workshop page, link it in `workshop/description.txt` and `README.md`, which say it isn't there yet.

## Loose ends, not urgent

- Never tested with several human players: drop and air assault modules, field gear made of several parts (radio set, command table), the prisoner lock.
- No in-game test suite. The owner wants the test suite as it is for now.
- Texts on signs, posters, intel items and radio chatter were written by Claude and never confirmed one by one.
- Offered to the owner and not picked, so don't build them unasked: technicals, drones, tunnels, a radio station, a militia leader, dog teams, checkpoint tools, a command vehicle, an ORCS sabotage kit, Blackhorse loot, Zeus reinforcements, an ambience module, Blackhorse and ORCS bases, colony places, militia smuggling, a news set, colonist reactions.
