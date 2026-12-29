class CfgFunctions{
    class OCI
    {
        tag = "OCI";
        class SupportSystem
        {
            file = "z\OCI\addons\functions\support";
            class CS_ORCSHEV {};
            class CS_OCLFSquadPod {};
            class CS_PelicanAirAssault {};
            class dropPods {};
            class findLandingZone {};
            class squadPodEffects {};
            class squadTask {};
        };
        class Modules
        {
            file = "z\OCI\addons\functions\modules";
            class ModuleHEV {};
            class moduleHEVCleanUp {};
            class ModuleORCSHEV {};
            class ModuleOCLFSquadPod {};
            class ModulePelicanAirAssault {};
            class moduleFaction {};
            class moduleMessage {};
            class moduleReady {};
            class moduleSide {};
            class zeusWindow {};
        };
        class hev
        {
            file = "z\OCI\addons\functions\hev";
            class HEV {};
        };
        class Randomizer
        {
            file = "z\OCI\addons\functions\randomizer";
            class RandomizeGear { };
        };
        class Gear
        {
            file = "z\OCI\addons\functions\gear";
            class gearPreInit {};
            class addSuppressor {};
            class pathfinderInit {};
            class markLandingZone {};
            class landingZoneMarker {};
            class roadsideBomb {};
        };
        class Vehicles
        {
            file = "z\OCI\addons\functions\vehicles";
            class prisonerLock {};
            class prisonerOut {};
            class prisonerSeat {};
        };
    };
};
