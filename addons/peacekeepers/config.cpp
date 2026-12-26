#include "script_component.hpp"

class CfgPatches {
    class OCI_Peacekeepers {
        name = Q(COMPONENT_NAME);
		units[] = 
        {
            "OCI_Peacekeeper_RTO_Operator",
            "OCI_Peacekeeper_Medic",
            "OCI_Peacekeeper_Rifleman",
            "OCI_Peacekeeper_Team_Lead",
            "OCI_Peacekeeper_Officer",
            "OCI_Peacekeeper_Squad_Lead",
            "OCI_Peacekeeper_Autorifleman",
            "OCI_Peacekeeper_Rifleman_AT",
            "OCI_Peacekeeper_Grenadier",
            "OCI_Peacekeeper_Marksman",
            "OCI_Peacekeeper_Engineer",
            "OCI_Peacekeeper_Checkpoint_Guard",
            "OCI_Peacekeeper_Crewman",
            "OCI_Peacekeeper_Pilot",
            "OCI_Peacekeeper_Riot_Guard",
            "OCI_Peacekeeper_Riot_Lead",
            "OCI_Peacekeeper_Riot_Grenadier",
            "OCI_Peacekeeper_Riot_Shotgunner"
        }; 
        weapons[] = {
           
        };
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {
			"OCI_Main",
			"OPTRE_Riot_Shield",
			"OPTRE_Riot_Shield_Pistols"
        };
        authors[] = {"Salmon"}; // sub array of authors, considered for the specific addon, can be removed or left empty {}
        author = AUTHOR; // primary author name, either yours or your team's, considered for the whole mod
        VERSION_CONFIG;
    };
};

// configs go here

class TCP_equipmentTypes;
class TCP_uniformDecals;
#include "CfgWeapons.hpp"
#include "CfgVehicles.hpp"
#include "CfgGroups.hpp"