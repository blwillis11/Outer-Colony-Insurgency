#include "script_component.hpp"

class CfgPatches
{
    class ADDON
    {
        name = Q(COMPONENT_NAME);
        units[] =
        {
            "OCI_FOB_Platform_Open_Olive",
            "OCI_FOB_Platform_Open_Tan",
            "OCI_FOB_Platform_Open_White",
            "OCI_FOB_Platform_Open_Green"
        };
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] =
        {
            "OCI_Main",
            "OCI_Objects",
            "OCI_Propaganda",
            "OCI_FieldGear",
            "TCP_Structures_Military_Deployable_FOB_Platform_Small_02",
            "A3_Data_F_Curator" // the game's own compositions
        };
        author = AUTHOR;
        VERSION_CONFIG;
    };
};

class CfgEditorSubcategories
{
    class OCI_Bases_EdSubCat
    {
        displayName = "Base Parts";
    };
};

#include "CfgFunctions.hpp"
#include "CfgVehicles.hpp"
#include "CfgGroups.hpp"
