class CfgPatches
{
    class OCI_Missions
    {
        name = "Outer Colony Insurgency - Missions";
        author = "OCI Dev Team";
        units[] = {};
        weapons[] = {};
        requiredVersion = 2.02;
        requiredAddons[] =
        {
            "OCI_Main",
            "OCI_Peacekeepers",
            "OCI_Peacekeepers_Vehicles",
            "OCI_Militia_Units",
            "OCI_Militia_Vehicles"
        };
        skipWhenMissingDependencies = 1;
    };
};

class CfgMissions
{
    class Missions
    {
        class OCI_RoadToAgiaMarina
        {
            directory = "z\OCI\addons\missions\OCI_RoadToAgiaMarina.Stratis";
        };
    };
};
