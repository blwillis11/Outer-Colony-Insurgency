#include "script_component.hpp"

class CfgPatches
{
    class ADDON
    {
        name = Q(COMPONENT_NAME);
        units[] =
        {
            "OCI_OCLF_Crate_Ammo_Olive",
            "OCI_OCLF_Crate_Ammo_Tan",
            "OCI_OCLF_Crate_Ammo_White",
            "OCI_OCLF_Crate_Weapons_Olive",
            "OCI_OCLF_Crate_Weapons_Tan",
            "OCI_OCLF_Crate_Weapons_White",
            "OCI_OCLF_Crate_Launchers_Olive",
            "OCI_OCLF_Crate_Launchers_Tan",
            "OCI_OCLF_Crate_Launchers_White",
            "OCI_OCLF_Crate_Grenades_Olive",
            "OCI_OCLF_Crate_Grenades_Tan",
            "OCI_OCLF_Crate_Grenades_White",
            "OCI_OCLF_Crate_Explosives_Olive",
            "OCI_OCLF_Crate_Explosives_Tan",
            "OCI_OCLF_Crate_Explosives_White",
            "OCI_OCLF_Crate_Medical_Olive",
            "OCI_OCLF_Crate_Medical_Tan",
            "OCI_OCLF_Crate_Medical_White",
            "OCI_OCLF_CamoNet_Woodland",
            "OCI_OCLF_CamoNet_Desert",
            "OCI_OCLF_CamoNet_Arctic",
            "OCI_OCLF_CamoNet_Tropic",
            "OCI_OCLF_CamoNet_Open_Woodland",
            "OCI_OCLF_CamoNet_Open_Desert",
            "OCI_OCLF_CamoNet_Open_Arctic",
            "OCI_OCLF_CamoNet_Open_Tropic",
            "OCI_OCLF_CamoNet_Big_Woodland",
            "OCI_OCLF_CamoNet_Big_Desert",
            "OCI_OCLF_CamoNet_Big_Arctic",
            "OCI_OCLF_CamoNet_Big_Tropic",
            "OCI_OCLF_Map_01",
            "OCI_OCLF_RadioSet_Olive",
            "OCI_OCLF_RadioSet_Tan",
            "OCI_OCLF_RadioSet_White",
            "OCI_OCLF_CommandTable_Olive",
            "OCI_OCLF_CommandTable_Tan",
            "OCI_OCLF_CommandTable_White"
        };
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] =
        {
            "OCI_Main",
            "OCI_Objects",
            "OCI_OCLF",
            "OCI_Weapons",
            "TCP_Props_Military_Equipment_Crate_01",
            "TCP_Props_Military_Equipment_Crate_02",
            "TCP_Props_Military_Equipment_Crate_03",
            "TCP_Props_Military_Equipment_Crate_Long_01",
            "TCP_Props_Military_Equipment_Crate_Small_01",
            "TCP_Props_Military_Equipment_Radio_Large_01",
            "TCP_Props_Military_Equipment_Radio_Small_01",
            "TCP_Props_Military_Equipment_Datapad_01",
            "A3_Structures_F_Items_Documents",
            "A3_Structures_F_EPB_Items_Documents",
            "A3_Structures_F_Mil_Shelters",
            "A3_Props_F_Enoch_Military_Camps",
            "A3_Props_F_Enoch_Military_Equipment"
        };
        author = AUTHOR;
        VERSION_CONFIG;
    };
};

#include "CfgEditor.hpp"
#include "CfgFunctions.hpp"
#include "CfgVehicles.hpp"
