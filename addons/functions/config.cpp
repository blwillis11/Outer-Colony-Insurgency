#include "script_component.hpp"

class CfgPatches {
    class OCI_Functions {
        name = Q(COMPONENT_NAME);
		units[] = {
			"OCI_Module_HEV",
			"OCI_Module_ORCSDrop",
			"OCI_ORCSDrop",
			"OCI_Module_OCLFSquadDrop",
			"OCI_OCLFSquadDrop",
			"OCI_Module_PelicanAirAssault",
			"OCI_PelicanAirAssault"
        }; 
        weapons[] = {
        };
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {
			"OCI_Main",
			"HWS_DropPod", // Hannibal Weapon Systems: the pods of the squad drops
			"OPTRE_UNSC_Units_Army",
            "OPTRE_FunctionsLibrary",
            "OPTRE_modules"
        };
        authors[] = {"Salmon"}; // sub array of authors, considered for the specific addon, can be removed or left empty {}
        author = AUTHOR; // primary author name, either yours or your team's, considered for the whole mod
        VERSION_CONFIG;
    };
};

// configs go here
#include "ModuleChoices.hpp"
#include "CfgVehicles.hpp"
#include "CfgFunctions.hpp"
#include "CfgEventHandlers.hpp"
#include "ZeusDisplays.hpp"
