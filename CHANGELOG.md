# Changelog

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.1.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

## [Unreleased]
### Added

- Colonists: a new civilian faction with 11 unarmed people in random clothing (Townsperson, a cold weather version, Dock Worker, Dock Foreman, Miner, Farmer, Mechanic, Medic, Reporter, Scientist and Colony Official) and 9 groups, for Eden and Zeus. Some townspeople wear the same shirts as Militia fighters
- Blackhorse polo: a black shirt with orange trim, the Blackhorse Group logo on the chest and the name across the back, also in the arsenal
- Pelicans in each faction's own paint: white and blue for the Peacekeepers, black and M81 camo with the Blackhorse Group logo for Blackhorse, and plain dark green with small blue-green markings for the OCLF
- Pelican squads for the Peacekeepers and Blackhorse
- Pelican Air Assault module: Peacekeepers and Blackhorse can be picked as the Pelican style and as the squads, and OCLF Desert, Arctic and Tropic as the squads
- Drop pod (SOEIV): a new one-man pod modeled by Yngvar, with a cockpit full of screens, buttons and switches, doors that open or blow off, an air brake that folds out above it, lit screens with live values for whoever sits in it (radar with the group and the landing spot, the way from high orbit to low atmosphere, what comes next, whether your side has spotted enemies at the landing spot, your weapon and magazines, time to landing, compass, the state of the pod), and two live camera screens in the door: your own face, and the view outside or your team leader if they are in a pod too. Also placeable by itself in Eden and Zeus
- Drop pod: weapons and magazines can be stored in it, from the seat or after landing. Up to four stored weapons show on its racks, with their attachments: two beside the seat and two in the side pockets
- Drop pod: control sticks on both armrests, thick grab handles, a red gauge, rocket nozzles under the fins, and round hinges that the side doors swing open on
- Drop pod: name, number and pay grade under each face on the screens
- Drop pod: the tall screen on the left lists your group, the one on the right the state of the pod, and after landing the side pockets slide out of the sides, each with the gun stored in it and magazines for the weapons you carry. Blowing the door gets you out, and getting out opens the doors. You sit in it in a pose made for its seat, with both hands on the sticks
- Drop Pod Console module: makes any object, such as a terminal, the console of drop pods linked by their variable names. Its drop menu looks like the screens inside the pods and shows who is in which pod and lets the players pick the landing spot on a map, the ship (Frigate, Corvette or none), height, spread and countdown. The countdown can be stopped, and until it ends people can still get in: whoever sits in a linked pod at zero drops. The linked pods stay where they are, empty and ready for the next drop: while the screen is black for a few seconds, players and what is stored in their pods move into new pods, then they hang under the ship for four seconds before the launch, and the drop has the sounds of OPTRE's HEV drop. One console can serve up to six named pod bays, each with a landing spot of its own. For Eden, Zeus and scripts. The menu is called Drop Master Panel
- Drop pod: up to 28 people in one launch. They land in rings, at least 5 m apart, with lighter smoke, flames and sounds the more pods come down, and with less freezing
- Drop pod: used pods and their craters go away after ten minutes, also after an ORCS drop, but not while a player is near. The last value of OCI_DropPod_fnc_drop sets the time
- Drop pod: lighter models for looking at it from afar, a selection box close to the hull, and with ACE its interaction point in front of the door
- Modules: the side can be picked in the Eden and Zeus modules, and a second squad for the Pelican Air Assault

### Changed

- Blackhorse: the VIP protection team (leader, bodyguards and medic) wears the Blackhorse polo instead of the blue Rangemaster shirt
- Air assaults arrive in the right faction's Pelican instead of always the insurgent one. The 23rd Marines arrive in the stock Marine Pelican
- ORCS drop: the ORCS come down in the new drop pods. They burn with reentry flames on the way down. The OCLF squad drop still uses the drop bunker with Sci-fi Support Plus, and now the pods without it
- Modules: the Zeus windows are redone, with fewer and clearer choices that remember what was picked last

### Fixed

- OCLF Squad Drop: soldiers, often the squad leader, no longer get stuck in the drop bunker. The squad starts at the foot of its ramp
- ORCS drop, OCLF squad drop and HEV drop: they needed UNSC Foundries or Sci-fi Support Plus and did little or nothing without them. They now work with only the required mods
- OCLF squads from the modules no longer arrive on the BLUFOR side by default, and always have a leader
- Pelican Air Assault: the Pelican lands on the chosen spot, waits until everyone is out and leaves. The vehicle it carries no longer drives over its own squad
- Cancelling a Zeus module window no longer leaves the module behind
- The Blackhorse headset no longer needs another mod (O&T Expansion Eden). Without that mod it filled the log with errors
- HVAP-1 (both versions): optics clamp onto the rail instead of floating above it, suppressors join the barrel instead of leaving a gap, and lasers and flashlights now show, on the left side of the handguard
- HVAP-1: a loaded gun lying on the ground no longer shows an empty magazine. It always shows a full one there, whatever is left in it
- HVAP-1: the fire selector turns all the way to A in full auto

## [1.3.1] - 2026-12-26
### Changed

- Weapons: the M6C and M6J are no longer much weaker than vanilla. They now do about 5% less damage than similar vanilla 9mm guns at every range
- Militia (both sides): about 1 in 3 standard fighters wear a light vest, and winter and desert team leads and machine gunners wear light vests instead of heavy armor

## [1.3.0] - 2026-12-26
### Added

- OCLF Army: all 12 ground vehicles in their region's camo (Woodland, Desert, Arctic, Tropic) with OCLF logos, and a snow camo net for the Arctic Alpaca
- OCLF Army: Crewman and Pilot units, Warthog patrol, Warthog transport squad and supply convoy
- OCLF Air Assault Corps: ready-made groups, and pathfinders with parachutes. Players can mark a landing zone with smoke, an infrared strobe and a map marker
- ORCS: Heavy Breacher, Rifleman (AT), Ammo Bearer, Assistant AT and UAV Operator, squads with a breacher and a marksman, and suppressors on weapons that take one
- HVAP-1: a .45 ACP submachine gun by Hannibal, with and without a stock. It has its own reload, sounds and markings, a fire selector that turns and a window in the magazine that shows the rounds left. In the arsenal, and carried by OCLF Medics, Crewmen and Pilots and ORCS Medics instead of the M7
- Militia (both sides): Leader, Medic, MG, AT, Engineer, Scout, Bomb Maker, Sniper, Spotter and masked Cell Leader, the first Militia groups, and more variety in their random clothing
- Militia (both sides): winter and desert versions of all 14 fighters and their infantry groups
- Militia (both sides): vehicles in worn yellow, teal or primer brown, picked at random, with the green sun (independent) or the red OCLF fist (OPFOR)
- Militia roadside bombs, hidden next to garbage bags, junk or tires. They go off when a vehicle comes close and can be defused; distance, people on foot and a safe side can be set in Eden
- Militia intel items: laptop, map, documents and radio. Players hold a key to take them, and their side gets the text on the map screen. Each can have its own title and text, and can be made an objective
- Militia radio chatter: ten conversations with subtitles, played by the Militia radio or by a new module
- Peacekeepers: Squad Lead, Autorifleman, Rifleman (AT), Grenadier, Marksman, Engineer, Checkpoint Guard, Crewman and Pilot, plus infantry, motorized, support, air and boat groups
- Peacekeepers: riot control team with shields
- Peacekeepers: white and blue Warthogs, Stallions, MH-144 transport Falcon and patrol boats
- Blackhorse: Engineer, Radio Operator, Crewman and Pilot, plus motorized, mechanized and air groups
- Blackhorse: VIP protection team in plain clothes, with an unarmed client
- Blackhorse: MRAP, LSVs, M411 and Falcons in black and M81 camo with the white horse head
- 23rd Marine Battalion (was the 10th MEB): new name and shoulder patch. Class names are unchanged, so existing missions keep working
- 23rd Marine Battalion: Warthogs, Stallions, M411 and Falcons with crews and groups, and recon, scout sniper and combat engineer teams
- Ready-made bases (Compositions > Empty > [OCI] Outer Colony Insurgency): Peacekeeper Checkpoint, Militia Camp for both sides and an OCLF Outpost for each region
- OCLF field gear: six stocked crates, a radio set and a command table, each in olive, tan and white, and camo nets in three sizes and four camos
- 151 propaganda and sign props: posters, graffiti, banners, stencils, checkpoint signs, billboards, wanted posters, and shop and street signs for colony towns, many with damaged versions
- Flagpoles for the Peacekeepers and the OPFOR Militia
- Mission: Road to Agia Marina, a short single player ambush on Stratis, in the Scenarios menu

### Changed

- Weapons: the M7, M6C, M6J, HVAP-1, BR55, BR45, SRS99 and M45 do less damage, about 5% below similar vanilla guns

### Fixed

- Ammo: soldiers in the 23rd Marines, OCLF Army, Blackhorse and Peacekeepers who had missing or wrong magazines, rockets or grenades now carry what fits their weapons
- Vehicle crews: crewmen in armor, pilots in aircraft and matching Falcon door gunners
- OCLF unmanned launchers and radars are run by AI again instead of riflemen
- OCLF groups: recon, EOD, drone and Warthog AT, AA and MG teams with missing, wrong or too many units
- OCLF Army Assistant AT now carries AT rockets instead of AA ones
- Blackhorse groups load and use units that exist, and the armed LSV is based on a vehicle that is in the game
- Zeus: Marine Team Leads, OCLF spray logos and Peacekeeper vehicles can now be placed
- Modules: Pelican air assault, OCLF squad drop and ORCS drop

## [1.2.3] - 2026-10-08
### Fixed

- Some Blackhorse Paramilitary Group units not having a vest

## [1.2.2] - 2026-10-04
### Fixed

- Some infantry, mechanized and motorized groups no longer have AT or AA soldiers

## [1.2.1] - 2026-10-02
### Added

- Turrets added to the `units[]` array for OCLF Army

## [1.2.0] - 2026-10-01
### Added

- Wren drones — Variants added for OCLF Army
