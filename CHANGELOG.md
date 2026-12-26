# Changelog

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.1.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

## [Unreleased]
### Changed

- HVAP-1: new look to match the Hannibal AUG A7, with a compact stock, cheek rest, full top rail, flip-up sights, an under-barrel magazine, the Hannibal logo, and its own markings on separate decal planes
- HVAP-1: now a submachine gun with an 11 inch barrel and a short stock, firing .45 ACP from a new 32-round magazine
- HVAP-1 (No Stock): a second, shorter version
- HVAP-1: both versions and their magazine are in the arsenal
- OCLF Army and ORCS: Medics carry the HVAP-1, and OCLF Army Crewmen and Pilots the HVAP-1 (No Stock), instead of the M7
- HVAP-1: a bigger fire selector with S, 1 and A marks around it, which turns when you switch between single and auto; it sits on the receiver, above your thumb
- HVAP-1: a window in both sides of the magazine shows the rounds, lined up with the count marks, and they go one by one as you shoot
- HVAP-1: white see-through icons on the weapon HUD, like the other guns
- HVAP-1: its own .45 ACP sounds, cut from real M1911 recordings: near, far, indoors and suppressed, plus a reload sound timed to the new reload
- HVAP-1: a faster reload (2.4 seconds instead of 3.6): the thumb presses the magazine release, the old magazine drops free and a new one goes in; prone has its own version
- HVAP-1: 14,000 triangles up close instead of 21,000, with five simpler versions for distance
- HVAP-1: new textures and surface settings in the style of the AUG A7's, inventory picture, shadow and collision shapes, and an unused 2 MB texture removed

### Fixed

- 23rd Marines: Riflemen, Team Leads and Grenadiers spawn with their frag grenades again, and carry rifle magazines that fit the MA40
- 23rd Marines: the Rifleman (AT) carries a rocket that fits the launcher
- Grenadiers (Marines, OCLF Army, Blackhorse) and the OCLF and Blackhorse Team Leaders carry 40 mm grenades for their launcher
- Peacekeepers: the Medic no longer carries pistol magazines without a pistol
- The hidden M6G variant with sight and flashlight is a working weapon
- OCLF radio sets and command tables and the Militia intel items support CBA event handlers
- HVAP-1: the muzzle flash setting in its model.cfg is written so the newest HEMTT (1.25.0) builds the mod
- HVAP-1: shots and casings leave from the right places, the charging handle has a full slide path, and it no longer asks for a magazine that does not exist

## [1.3.0] - 2026-12-25
### Added

- Peacekeepers: Squad Lead, Autorifleman, Rifleman (AT), Grenadier, Marksman, Engineer, Checkpoint Guard and Crewman, plus six new groups
- Militia (both sides): Leader, Medic, MG, AT, Engineer and Scout, plus the first militia groups
- Blackhorse: Engineer and Radio Operator
- Peacekeepers: the M12A, M831A and M41 Warthogs have their own white paint with a blue stripe and vehicle numbers
- Peacekeepers: the three M1087 Stallions are white with a blue stripe; the medical one has a red stripe and a white cover
- Blackhorse: the MRAP and LSVs are black with M81 camo sides and a white horse head
- Blackhorse: the M411 and both Falcons are black with M81 camo, the horse head and BPG 13
- Militia (both sides): the offroads, vans, jeep and quadbike spawn in worn yellow, teal or primer brown, picked at random, with the green sun (independent) or the red OCLF fist (OPFOR); the mortar is primer brown
- OCLF Army: all 12 ground vehicles spawn in their region's camo (Woodland, Desert, Arctic, Tropic) with OCLF logos and accents in the OCLF blue-green
- OCLF Army and Blackhorse: Crewman and Pilot units
- ORCS: Rifleman (AT), Ammo Bearer, Assistant AT and UAV Operator, so all ORCS squads load complete
- Mission: Road to Agia Marina, a short single player ambush on Stratis with Peacekeepers against the OPFOR Militia. In the Scenarios menu, or start it with `hemtt launch ambush`
- Vehicle groups: motorized and support groups for the Peacekeepers and Militia; motorized, mechanized and air groups for Blackhorse; Warthog patrol, Warthog transport squad and supply convoy for the OCLF
- Ready-made bases for Eden and Zeus (Compositions > Empty > [OCI] Outer Colony Insurgency): Peacekeeper Checkpoint, Militia Camp (independent and OPFOR) and OCLF Outpost (Woodland, Desert, Arctic, Tropic)
- Flagpoles for the Peacekeepers and the OPFOR Militia
- Propaganda and sign props for Eden and Zeus ([OCI] Objects): Militia posters, graffiti and banners for both sides, and Peacekeeper notices, checkpoint signs and a notice board
- More props for Eden and Zeus ([OCI] Objects): OCLF and Air Assault Corps posters, stencils, crate markings and signs; a small UNSC stencil and notice for ship interiors; Blackhorse billboards, signs and hiring posters; ORCS calling cards and tags; wanted posters; shop signs, street signs and ads for colony towns; and torn, burned or shot copies of the posters, notices and signs
- Militia intel items for Eden and Zeus ([OCI] Objects > Militia Intel): laptop, map, documents and radio. Players hold a key to take them, and their side gets the text on the map screen. In Eden, each item can have its own title and text, and can be made an objective
- Militia radio chatter: ten recorded conversations with subtitles, played by the Militia radio or by the new `[OCI] Militia Radio Chatter` module
- 23rd Marine Battalion (was the 10th MEB): new faction name and shoulder patch. Class names are unchanged, so existing missions keep working
- 23rd Marine Battalion: Warthogs, Stallions, M411 and Falcons, with Crewman and Pilot units and motorized, mechanized and air groups
- Peacekeepers: MH-144 transport Falcon, Pilot and Air Team
- Militia (both sides): more variety in their randomized clothing
- OCLF Air Assault Corps: ready-made groups
- OCLF Army (Arctic): snow camo net for the Alpaca
- Peacekeepers: riot control team (guards with Operation TREBUCHET's riot shield, smoke grenadier, shotgunner, team lead).
- Peacekeepers: white patrol boat with a blue stripe, unarmed and with a machine gun, and a boat patrol group
- Militia (both sides): Bomb Maker, Sniper, Spotter and masked Cell Leader, with sniper pair, bomb team and cell groups
- Militia (both sides): winter and desert versions of all 14 fighters and their infantry groups, in snow, tundra and desert camouflage from Operation TREBUCHET, with caps, balaclavas, shemaghs, armor and packs to match
- Militia roadside bombs for Eden and Zeus ([OCI] Objects > Militia Bombs), hidden next to garbage bags, junk or tires. They go off when a vehicle comes close and can be defused; distance, people on foot and a safe side can be set in Eden
- ORCS: Heavy Breacher, squads with a breacher and a marksman, and suppressors on rifles and pistols that have one
- Blackhorse: VIP protection team in plain clothes and light armor, with an unarmed client
- 23rd Marine Battalion: recon team, scout sniper team and combat engineer team
- OCLF Air Assault Corps: pathfinders with parachutes. Players can mark a landing zone with smoke, an infrared strobe and a map marker
- OCLF field gear for Eden and Zeus ([OCI] Objects): six stocked crates (ammo, weapons, launchers, grenades, explosives, medical), a radio set with antenna and battery, and a command table with map, radio, data pad and files, each in olive, tan and white; three sizes of camo net in Woodland, Desert, Arctic and Tropic camo; and the field map on its own

### Fixed

- Zeus: OCLF Army emplacements and radars, the Marine Team Leads and the OCLF spray logos can now be placed by a Zeus; OCLF and Blackhorse soldiers and the Wren drones are explicitly shown to Zeus
- Modules: Pelican air assault (squads, final waypoint and the Independent side), OCLF squad drop and ORCS drop
- Vehicle crews: crewmen in armor, pilots in aircraft, medics in the Peacekeeper medical truck, engineers in the Militia repair offroad
- Falcon door gunners are now Blackhorse or OCLF crewmen instead of UNSC or URF ones
- Militia laptop and documents (intel items) no longer show with a color tint
- OCLF unmanned launchers and radars are run by AI again instead of riflemen
- Peacekeeper vehicles are listed in `units[]`, so Zeus can place them
- OCLF groups: recon and EOD groups named units that don't exist, drone teams used NATO drones, and the Warthog AT, AA and MG teams had more people than seats
- OCLF Army Assistant AT now carries AT rockets instead of AA ones
- Blackhorse groups now load and use units that exist
- Blackhorse armed LSV is now based on `B_LSV_01_armed_F`; the class it used is not in the game
- Blackhorse units no longer inherit an undefined vest and uniforms

## [1.2.0] - 2026-10-01
### Added

- Wren drones — Variants added for OCLF Army