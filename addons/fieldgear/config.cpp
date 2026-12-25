#include "script_component.hpp"

class CfgPatches
{
    class ADDON
    {
        name = Q(COMPONENT_NAME);
        units[] =
        {
            "OCI_OCLF_Crate_Ammo_Woodland",
            "OCI_OCLF_Crate_Ammo_Desert",
            "OCI_OCLF_Crate_Ammo_Arctic",
            "OCI_OCLF_Crate_Ammo_Tropic",
            "OCI_OCLF_Crate_Weapons_Woodland",
            "OCI_OCLF_Crate_Weapons_Desert",
            "OCI_OCLF_Crate_Weapons_Arctic",
            "OCI_OCLF_Crate_Weapons_Tropic",
            "OCI_OCLF_Crate_Launchers_Woodland",
            "OCI_OCLF_Crate_Launchers_Desert",
            "OCI_OCLF_Crate_Launchers_Arctic",
            "OCI_OCLF_Crate_Launchers_Tropic",
            "OCI_OCLF_Crate_Grenades_Woodland",
            "OCI_OCLF_Crate_Grenades_Desert",
            "OCI_OCLF_Crate_Grenades_Arctic",
            "OCI_OCLF_Crate_Grenades_Tropic",
            "OCI_OCLF_Crate_Explosives_Woodland",
            "OCI_OCLF_Crate_Explosives_Desert",
            "OCI_OCLF_Crate_Explosives_Arctic",
            "OCI_OCLF_Crate_Explosives_Tropic",
            "OCI_OCLF_Crate_Medical_Woodland",
            "OCI_OCLF_Crate_Medical_Desert",
            "OCI_OCLF_Crate_Medical_Arctic",
            "OCI_OCLF_Crate_Medical_Tropic"
        };
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] =
        {
            "OCI_Main",
            "OCI_Objects",
            "OCI_OCLF",
            "OCI_Weapons",
            "A3_Weapons_F_Ammoboxes"
        };
        author = AUTHOR;
        VERSION_CONFIG;
    };
};

#include "CfgEditor.hpp"
#include "CfgVehicles.hpp"
