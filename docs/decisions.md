# Decisions

What the owner has settled. Follow these without asking again, and don't offer what was turned down.

## All factions

- Vehicles are painted in each faction's colors, for every vehicle the faction has, except the 23rd Marines.
- No faction flags, no weapon skins, no new missions.
- Aircraft carry few markings, as real ones do: one small logo per side on the tail, none on wings or nose, short lettering, a nose number.
- Raised platforms always get a way up, using The Cole Protocol's ladders.
- OCI's own gun damage is about 5% under vanilla.

## OCLF (Outer Colony Liberation Front)

- Use the logos in `pngs/oclf`, with the blue-green `#357a67` instead of red and no black behind the logo.
- Keep vehicle sides in camo with small accents: no big solid blue sides, no symbol on the Bearcat's hood.
- One plain dark green Pelican, no camo versions.
- Props keep the colors their models come in; they don't need camo.
- Keep the groups as they are, with few AT and AA soldiers.
- An anti-air site has two guns, not more.
- The ORCS are the OCLF's special forces, so there is no separate OCLF special forces team. They keep their red camo and black gear.
- The Air Assault Corps belongs to the OCLF and uses its colors.

## 23rd Marine Battalion

- Formerly the 10th MEB. Only the shown names changed: classes such as `OCI_10MEB...` and `OCI_Marine_...` stay.
- Vehicles and Pelican keep their original paint and carry no battalion logo. `textureList[] = {}` stays, or Falcons can appear in insurgent paint.
- They are AI BLUFOR: keep anything new small and generic, with no battalion logo on props. The shoulder patch stays.

## Peacekeepers

- White and blue. The riot team uses OPTRE's riot shields, never a model of ours, and has no baton.

## Militia

- Clothing varies, but reasonably. Winter and desert versions use proper gear for the climate (class suffix `_Winter`, `_Desert`).
- The green sun is the independent side, the red OCLF fist the OPFOR side.
- About one in three standard fighters wears a light vest; no heavy armor in winter or desert.

## Blackhorse

- Black polo with orange trim and "BLACKHORSE / PARAMILITARY GROUP" lettering on the back, no logo there.
- The armed LSV's current parent class, `B_LSV_01_armed_F`, is fine.

## Colonists

- Unarmed, except the Police Officer and Sergeant, who have an M6 pistol. No vehicle groups.
- The news van is "Intersystem News" in blue.

## Hannibal Weapon Systems

- The HVAP-1 rifle, drop pod, pod console and Drop Master Panel live in Hannibal, not here. Don't bring them back or fix OCI copies.
- It is optional and never a required Workshop item. Without it, OCLF medics, crewmen and pilots carry the M7, and drops use OPTRE's HEV pods. `addons/compats/HWS_Compat` swaps in the HVAP-1. If the gear of those soldiers changes in `addons/oclf/Army/Units`, change it there too.
- `OCI_32Rnd_45ACP_Mag` stays on purpose: it holds the damage rule above.
- No old-name aliases for the moved classes.

## The mod itself

- Logo: the sun wheel made of the letters O, C and I in charcoal `#17181a`, gray `#74767a`, off-white `#ece8de` and sand `#c4ab7c`. See-through outside the ring; the dark inside is intended.
- Workshop uploads are signed with the team's own key through `tools/publish_signed.ps1`, never with plain `hemtt publish`.
