#include "script_component.hpp"

class CfgPatches
{
	class SUBADDON3
	{
		addonRootClass = QUOTE(ADDON);

		name = QUOTE(SUBCOMPONENT3_NAME);

		units[] = {
			Q(DOUBLES(FACTION,Bearcat_AA_Innie)),
			Q(DOUBLES(FACTION,Bearcat_Unarmed_Innie)),
			Q(DOUBLES(FACTION,Bearcat_Autocannon_Innie)),
			Q(DOUBLES(FACTION,Bearcat_Cannon_Innie)),
			Q(DOUBLES(FACTION,MAP118_SPH_Alpaca)),
			Q(DOUBLES(FACTION,M705_Porcupine)),
			Q(DOUBLES(FACTION,M700_Innie)),
			Q(DOUBLES(FACTION,HEMTT_Covered_Innie)),
			Q(DOUBLES(FACTION,M12A_Innie)),
			Q(DOUBLES(FACTION,M12A_LAAG_Innie)),
			Q(DOUBLES(FACTION,M12A_ALIM_Innie)),
			Q(DOUBLES(FACTION,M831A_Innie)),
			Q(DOUBLES(FACTION,OQ_38_Wren_Drone_Woodland)),

			// Emplacements and radars
			Q(DOUBLES(FACTION,AIE_486H_HMG_Innie)),
			Q(DOUBLES(FACTION,AIE_486H_Low_HMG_Innie)),
			Q(DOUBLES(FACTION,Archer_Missile_System_Innie)),
			Q(DOUBLES(FACTION,AU_44_Mortar_Innie)),
			Q(DOUBLES(FACTION,C9_MLRS_Innie)),
			Q(DOUBLES(FACTION,C9_SAM_Innie)),
			Q(DOUBLES(FACTION,C9_Low_SAM_Innie)),
			Q(DOUBLES(FACTION,FG75_Innie)),
			Q(DOUBLES(FACTION,M37_HMG_Innie)),
			Q(DOUBLES(FACTION,LAAG_M41_Innie)),
			Q(DOUBLES(FACTION,ALIM_M68B_Innie)),
			Q(DOUBLES(FACTION,M71_Scythe_Innie)),
			Q(DOUBLES(FACTION,M95_Lance_Innie)),
			Q(DOUBLES(FACTION,M274A1_Low_MMG_Innie)),
			Q(DOUBLES(FACTION,M274A1_MMG_Innie)),
			Q(DOUBLES(FACTION,M460AGL_Low_GMG_Innie)),
			Q(DOUBLES(FACTION,M460AGL_GMG_Innie)),
			Q(DOUBLES(FACTION,E_ELF_L_236_Radar_Bunker_Innie)),
			Q(DOUBLES(FACTION,E_ELF_L_236_Radar_Innie))
		};

		// Used for forcing load order
		requiredAddons[] = {QUOTE(ADDON)};
	};
};

#include "CfgVehicles.hpp"
#include "CfgWeapons.hpp"
