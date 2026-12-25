#include "script_component.hpp"

class CfgPatches
{
    class ADDON
    {
        name = Q(COMPONENT_NAME);
        units[] =
        {
            "OCI_Poster_Militia_Road",
            "OCI_Poster_Militia_Trucks",
            "OCI_Poster_Militia_Volunteers",
            "OCI_Poster_Militia_Missing",
            "OCI_Poster_Militia_Fist",
            "OCI_Poster_Militia_Earth",
            "OCI_Graffiti_Militia_GoHome",
            "OCI_Graffiti_Militia_Rules",
            "OCI_Graffiti_Militia_DrivePast",
            "OCI_Graffiti_Militia_Checkpoints",
            "OCI_Graffiti_Militia_Out",
            "OCI_Graffiti_Militia_Earth",
            "OCI_Graffiti_Militia_Crossed",
            "OCI_Graffiti_Militia_Fist",
            "OCI_Banner_Militia_Land",
            "OCI_Banner_Militia_Sheet",
            "OCI_Banner_Militia_OCLF",
            "OCI_Banner_Militia_Land_Poles",
            "OCI_Banner_Militia_Sheet_Poles",
            "OCI_Banner_Militia_OCLF_Poles",
            "OCI_Banner_Militia_Sun_Tall",
            "OCI_Banner_Militia_Fist_Tall",
            "OCI_Notice_PK_Curfew",
            "OCI_Notice_PK_Curfew_Defaced",
            "OCI_Notice_PK_Checkpoint",
            "OCI_Notice_PK_Wanted",
            "OCI_Notice_PK_Rations",
            "OCI_Notice_PK_Bombs",
            "OCI_Notice_PK_Amnesty",
            "OCI_Sign_PK_Ahead",
            "OCI_Sign_PK_Stop",
            "OCI_Sign_PK_Search",
            "OCI_Sign_PK_ID",
            "OCI_Sign_PK_NoWeapons",
            "OCI_Sign_PK_Restricted",
            "OCI_Sign_PK_Ahead_Wall",
            "OCI_Sign_PK_Stop_Wall",
            "OCI_Sign_PK_Search_Wall",
            "OCI_Sign_PK_ID_Wall",
            "OCI_Sign_PK_NoWeapons_Wall",
            "OCI_Sign_PK_Restricted_Wall",
            "OCI_NoticeBoard_PK"
        };
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] =
        {
            "OCI_Main",
            "OCI_Objects" // the square graffiti use its model
        };
        author = AUTHOR;
        VERSION_CONFIG;
    };
};

#include "CfgEditor.hpp"
#include "CfgVehicles.hpp"
