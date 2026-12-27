#include "script_component.hpp"

class CfgPatches
{
    class ADDON
    {
        name = Q(COMPONENT_NAME);
        units[] =
        {
            "OCI_Colonist_Townsperson",
            "OCI_Colonist_Townsperson_Cold",
            "OCI_Colonist_DockWorker",
            "OCI_Colonist_DockForeman",
            "OCI_Colonist_Miner",
            "OCI_Colonist_Farmer",
            "OCI_Colonist_Mechanic",
            "OCI_Colonist_Medic",
            "OCI_Colonist_Reporter",
            "OCI_Colonist_Scientist",
            "OCI_Colonist_Official"
        };
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] =
        {
            "OCI_Main",
            "OCI_Functions",
            "OPTRE_Ins_Units_ER",
            "A3_Characters_F_Exp",
            "A3_Characters_F_Orange",
            "A3_Characters_F_Orange_Facewear",
            "A3_Characters_F_Orange_Headgear",
            "A3_Characters_F_Orange_Vests",
            "A3_Characters_F_Enoch",
            "A3_Supplies_F_Orange_Bags"
        };
        author = AUTHOR;
        VERSION_CONFIG;
    };
};

#include "CfgEditor.hpp"
#include "CfgGroups.hpp"
#include "CfgVehicles.hpp"
