# Changelog

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.1.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

## [Unreleased]
### Added

- Colonists: 15 civilian vehicles with their own drivers, for Eden and Zeus: City Car, Jeep, Pickup, Minibus, Ambulance, Cargo Van, Intersystem News van, Flatbed, Box, Fuel and Heavy Trucks, Forklift, Tractor, Mongoose and a yellow work Warthog. Most come in random colors
- Colonists: nine new people for Eden and Zeus: Crane Operator, Cargo Loader, Drill Operator, Mine Foreman, Mine Rescue, Police Officer, Police Sergeant, Detective and Priest, with five new groups. The police carry an M6 pistol; everyone else is unarmed
- Colonists: a Motorboat, Harbor Boat, Water Scooter, orange Work Boat and a white and teal Shuttle (an unarmed Falcon) with its own Shuttle Pilot
- Peacekeepers: a Police Car and a Prisoner Van, both with lights and a siren. The driver can lock the back of the van so prisoners can't get out; the driver or anyone outside can unlock it
- Blackhorse: covered, repair, fuel and ammo Stallion trucks and an MRAP with a machine gun, plus two ready-made groups: Supply Convoy and Small Escort
- Priest suits in black and gray, with a white collar and a cross, in the arsenal
- Ready-made places for Eden and Zeus, under Compositions > Empty > [OCI] Outer Colony Insurgency: a Peacekeeper police station and detention center, a Blackhorse mining security post and corporate office, and an OCLF field hospital with a helipad and an OCLF anti-air and radar site, both in woodland, desert, arctic and tropic versions. They come without people or vehicles; the anti-air site has a C9 missile launcher, a Scythe gun and a radar bunker, all without crew
- OCLF Army: Surgeon and Stretcher Bearer, and a Medical Team group with both and a Medic, in woodland, desert, arctic and tropic camo. The Surgeon's T-shirt uniform with gloves is in the arsenal
- FOB platforms with one side of the railing open for a ladder, in olive, tan, white and green
- Name signs for buildings (Police, Detention Center, Blackhorse) and a Field Hospital sign, on posts or for walls

## [1.5.2] - 2026-12-30
### Added

- The mod has its own logo, and shows it with its name and a short description in the Arma 3 launcher

## [1.5.1] - 2026-12-30
### Fixed

- With Hannibal Weapon Systems loaded, the game no longer shows the error "No entry ... OCI_compats_HWS_Compat.units"

## [1.5.0] - 2026-12-29
### Changed

- The HVAP-1, the drop pod, the Drop Pod Console and the Drop Master Panel moved to a separate, optional mod: Hannibal Weapon Systems. It isn't on the Workshop yet
- Without Hannibal Weapon Systems, OCLF and ORCS Medics, OCLF Crewmen and Pilots and the OCLF crates have the M7 again. The ORCS drop, and the OCLF squad drop without Sci-fi Support Plus, use Operation TREBUCHET's HEV pods
- With Hannibal Weapon Systems loaded, those soldiers and crates have its HVAP-1, with this mod's own .45 ACP magazine and its slightly lower damage, and the drops use its drop pods
- This mod's 40mm HE and white smoke rounds and 12 gauge shells also fit the launcher and shotgun of Hannibal's AUG A7

### Fixed

- Squad drops: soldiers told to garrison don't climb back into their empty HEV pods
- Squad drops: a soldier who lands on a roof is put on the ground and no longer holds up the squad

### Removed

- This mod's own HVAP-1, drop pod, Drop Pod Console and Drop Master Panel. Missions and saved loadouts that use them will break: before you update, take them out or replace them

## [1.4.0] - 2026-12-28
### Added

- Drop pod (SOEIV): a new one-man pod modeled by Yngvar, with a detailed cockpit, control sticks, doors that open or blow off, and an air brake that folds out above it. The ORCS arrive in it, and it can be placed by itself in Eden and Zeus
- Drop pod: lit screens with live values for whoever sits in it: a radar with the group and the landing spot, the way down from high orbit, what comes next, time to landing, enemies your side has spotted at the landing spot, your weapon and magazines, a compass, your group and the state of the pod
- Drop pod: two live camera screens in the door, with names: your own face, and the view outside or your team leader if they are in a pod too
- Drop pod: weapons and magazines can be stored in it, from the seat or after landing. Up to four stored weapons show in it, with their attachments: two beside the seat and two in the side pockets. After landing the pockets slide out of the sides with their guns, and with magazines for the weapons you carry
- Drop Pod Console module, for Eden, Zeus and scripts: turns any object, such as a terminal, into the console for the drop pods you name
- Drop Master Panel, the menu at the console: players pick the landing spot on a map, the ship (Frigate, Corvette or none), height, spread and countdown, and see who is in which pod. Whoever sits in a linked pod when the countdown ends drops from the ship, and the linked pods stay behind for the next drop. One console can serve up to six pod bays, each with its own landing spot, and one launch up to 28 people
- Drop pod: used pods and their craters go away after ten minutes, but not while a player is near
- Colonists: a new civilian faction with 11 unarmed people in random clothing (Townsperson, a cold weather version, Dock Worker, Dock Foreman, Miner, Farmer, Mechanic, Medic, Reporter, Scientist and Colony Official) and 9 groups, for Eden and Zeus. Some townspeople wear the same shirts as Militia fighters
- Blackhorse polo: a black shirt with orange trim, the Blackhorse Group logo on the chest and the name across the back, also in the arsenal
- Pelicans in each faction's own paint: white and blue for the Peacekeepers, black and M81 camo with the Blackhorse Group logo for Blackhorse, and plain dark green with small blue-green markings for the OCLF
- Pelican squads for the Peacekeepers and Blackhorse
- Pelican Air Assault module: Peacekeepers and Blackhorse can be picked as the Pelican style and as the squads, and OCLF Desert, Arctic and Tropic as the squads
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
