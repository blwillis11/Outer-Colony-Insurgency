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
            "OCI_OCLF_Crate_Medical_Tropic",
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
            "OCI_OCLF_Radio_Large_Woodland",
            "OCI_OCLF_Radio_Large_Desert",
            "OCI_OCLF_Radio_Large_Arctic",
            "OCI_OCLF_Radio_Large_Tropic",
            "OCI_OCLF_Radio_Small_Woodland",
            "OCI_OCLF_Radio_Small_Desert",
            "OCI_OCLF_Radio_Small_Arctic",
            "OCI_OCLF_Radio_Small_Tropic",
            "OCI_OCLF_Desk_Woodland",
            "OCI_OCLF_Desk_Desert",
            "OCI_OCLF_Desk_Arctic",
            "OCI_OCLF_Desk_Tropic",
            "OCI_OCLF_Battery_Woodland",
            "OCI_OCLF_Battery_Desert",
            "OCI_OCLF_Battery_Arctic",
            "OCI_OCLF_Battery_Tropic",
            "OCI_OCLF_Antenna_Woodland",
            "OCI_OCLF_Antenna_Desert",
            "OCI_OCLF_Antenna_Arctic",
            "OCI_OCLF_Antenna_Tropic",
            "OCI_OCLF_Map_01",
            "OCI_OCLF_RadioSet_Woodland",
            "OCI_OCLF_RadioSet_Desert",
            "OCI_OCLF_RadioSet_Arctic",
            "OCI_OCLF_RadioSet_Tropic",
            "OCI_OCLF_CommandTable_Woodland",
            "OCI_OCLF_CommandTable_Desert",
            "OCI_OCLF_CommandTable_Arctic",
            "OCI_OCLF_CommandTable_Tropic"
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
