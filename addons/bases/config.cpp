#include "script_component.hpp"

class CfgPatches
{
    class ADDON
    {
        name = Q(COMPONENT_NAME);
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] =
        {
            "OCI_Main",
            "OCI_Objects",
            "OCI_Propaganda",
            "OCI_FieldGear",
            "A3_Data_F_Curator" // the game's own compositions
        };
        author = AUTHOR;
        VERSION_CONFIG;
    };
};

#include "CfgGroups.hpp"
