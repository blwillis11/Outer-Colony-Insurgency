#include "script_component.hpp"

class CfgPatches
{
    class ADDON
    {
        name = Q(COMPONENT_NAME);
        units[] =
        {
            "OCI_Militia_Intel_Laptop",
            "OCI_Militia_Intel_Map",
            "OCI_Militia_Intel_Documents",
            "OCI_Militia_Intel_Radio",
            "OCI_Module_RadioChatter"
        };
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] =
        {
            "OCI_Main",
            "A3_Structures_F_Items_Documents",
            "A3_Structures_F_Items_Electronics",
            "A3_Modules_F",
            "A3_Functions_F_Curator" // the "Intel added" notification
        };
        author = AUTHOR;
        VERSION_CONFIG;
    };
};

#include "CfgEditor.hpp"
#include "CfgFunctions.hpp"
#include "CfgVehicles.hpp"
#include "CfgIntelRecords.hpp"
#include "CfgRadioChatter.hpp"
