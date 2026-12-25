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
        };
        class Modules
        {
            file = "z\OCI\addons\functions\modules";
            class ModuleHEV {};
            class moduleHEVCleanUp {};
            class ModuleORCSHEV {};
            class ModuleOCLFSquadPod {};
            class ModulePelicanAirAssault {};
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
            class batonInit {};
            class batonStrike {};
            class batonHit {};
            class pathfinderInit {};
            class markLandingZone {};
            class landingZoneMarker {};
            class roadsideBomb {};
        };
    };
};