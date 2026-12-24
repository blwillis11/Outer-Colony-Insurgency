#include "script_component.hpp"
class CfgPatches
{
    class SUBADDON2
	{
		addonRootClass = QUOTE(ADDON);

		name = QUOTE(SUBCOMPONENT2_NAME);
		units[] = {
            QUOTE(OCI_MH144_Falcon_Innie),
            QUOTE(OCI_UH144S_Falcon_Innie)
        };

		// Used for forcing load order
		requiredAddons[] = {
            QUOTE(ADDON), 
            QUOTE(OPTRE_Vehicles_Air_Falcon)
        };
        skipWhenMissingDependencies = 1;
	};
};

class CfgVehicles
{
    class OPTRE_INS_MH_144_Falcon;
    class OCI_MH144_Falcon_Innie: OPTRE_INS_MH_144_Falcon
    {
        displayName = "[OCI] MH-144 Falcon";
        author= "OCI Dev Team";
        faction = "OCI_OCI_Fac";
        editorSubcategory = "EdSubcat_Helicopters";
        scopeCurator=2;
        scope=2;
        side=0;
        crew = "OCI_O_OCLF_A_W_Soldier_Pilot";
    };
    // Full parent chain, so the door gunners can be changed below
    class Helicopter_Base_F;
    class Helicopter_Base_H: Helicopter_Base_F
    {
        class Turrets;
    };
    class Heli_Light_01_base_F: Helicopter_Base_H {};
    class OPTRE_falcon_base: Heli_Light_01_base_F
    {
        class Turrets: Turrets
        {
            class LeftDoorGun;
            class RightDoorGun;
            class CargoTurret_01;
            class CargoTurret_02;
            class CargoTurret_03;
            class CargoTurret_04;
            class CargoTurret_05;
            class CargoTurret_06;
            class CargoTurret_07;
        };
    };
    class OPTRE_UNSC_falcon_S: OPTRE_falcon_base {};
    class OPTRE_UNSC_falcon_S_ins: OPTRE_UNSC_falcon_S
    {
        class Turrets: Turrets
        {
            class LeftDoorGun;
            class RightDoorGun;
            class CargoTurret_01;
            class CargoTurret_02;
            class CargoTurret_03;
            class CargoTurret_04;
            class CargoTurret_05;
            class CargoTurret_06;
            class CargoTurret_07;
        };
    };
    class OCI_UH144S_Falcon_Innie: OPTRE_UNSC_falcon_S_ins
    {
        displayName = "[OCI] UH-144S Falcon";
        author= "OCI Dev Team";
        faction = "OCI_OCI_Fac";
        editorSubcategory = "EdSubcat_Helicopters";
        scopeCurator=2;
        scope=2;
        side=0;
        crew = "OCI_O_OCLF_A_W_Soldier_Pilot";
        class Turrets: Turrets
        {
            class LeftDoorGun: LeftDoorGun
            {
                gunnerType = "OCI_O_OCLF_A_W_Soldier_Crew";
            };
            class RightDoorGun: RightDoorGun
            {
                gunnerType = "OCI_O_OCLF_A_W_Soldier_Crew";
            };
            class CargoTurret_01: CargoTurret_01 {};
            class CargoTurret_02: CargoTurret_02 {};
            class CargoTurret_03: CargoTurret_03 {};
            class CargoTurret_04: CargoTurret_04 {};
            class CargoTurret_05: CargoTurret_05 {};
            class CargoTurret_06: CargoTurret_06 {};
            class CargoTurret_07: CargoTurret_07 {};
        };
    };
};
