class CfgPatches
{
    class OCI_Marines_Vehicles
    {
        authors[] = {"B. Salmon"};
        name = "UNSC 23rd Marine Battalion - Vehicles";
        units[] =
        {
            "OCI_Marine_Crewman",
            "OCI_Marine_Pilot",
            "OCI_Marine_M12A",
            "OCI_Marine_M831A",
            "OCI_Marine_M12A_LAAG_M41",
            "OCI_Marine_Stallion",
            "OCI_Marine_Stallion_Resupply",
            "OCI_Marine_Stallion_Medical",
            "OCI_Marine_M411",
            "OCI_Marine_MH_144",
            "OCI_Marine_MH_144S"
        };
        weapons[] =
        {
        };
        requiredAddons[] =
        {
            "OCI_Marines",
            "OPTRE_Vehicles_Air_Falcon"
        };
    };
};

class CfgVehicles
{
    class OCI_10MEBBase;
    class OCI_Marine_Crewman: OCI_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Crewman";
        icon = "iconMan";
        role = "Crewman";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;

        backpack = "";

        weapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF","Throw","Put"};
        respawnWeapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF","Throw","Put"};

        linkedItems[] = {"OCI_CEArmour","OCI_CH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmour","OCI_CH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke"};
        respawnMagazines[] = {"OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke"};

        items[] = {"FirstAidKit"};
        respawnItems[] = {"FirstAidKit"};
    };
    class OCI_Marine_Pilot: OCI_Marine_Crewman
    {
        displayName = "[OCI] Marine Pilot";

        linkedItems[] = {"OCI_CEArmour","H_PilotHelmetHeli_B","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmour","H_PilotHelmetHeli_B","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
    };

    class TCP_B_UNSC_A_M12A;
    class OCI_Marine_M12A: TCP_B_UNSC_A_M12A
    {
        displayName = "[OCI] 23rd Marines M12A FAV Warthog";
        faction = "OCI_10MEB_Fac";
        editorCategory = "OCI_10MEB_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        scope = 2;
        scopeCurator = 2;
        side = 1;
        crew = "OCI_Marine_Crewman";
        typicalCargo[] = {"OCI_Marine_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\marines\data\vehicles\M12A_Ext_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\M12A_Rim_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\M12A_DecalSheet_CA.paa"
        };
        textureList[] = {};
    };

    class TCP_B_UNSC_A_M831A;
    class OCI_Marine_M831A: TCP_B_UNSC_A_M831A
    {
        displayName = "[OCI] 23rd Marines M831A Troop Transport Warthog";
        faction = "OCI_10MEB_Fac";
        editorCategory = "OCI_10MEB_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        scope = 2;
        scopeCurator = 2;
        side = 1;
        crew = "OCI_Marine_Crewman";
        typicalCargo[] = {"OCI_Marine_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\marines\data\vehicles\M12A_Ext_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\M12A_Rim_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\M12A_DecalSheet_CA.paa",
            "\z\OCI\addons\marines\data\vehicles\M12A_M831_CO.paa"
        };
        textureList[] = {};
    };

    class TCP_B_UNSC_A_M12A_LAAG_M41;
    class OCI_Marine_M12A_LAAG_M41: TCP_B_UNSC_A_M12A_LAAG_M41
    {
        displayName = "[OCI] 23rd Marines M12A LRV Warthog (M41)";
        faction = "OCI_10MEB_Fac";
        editorCategory = "OCI_10MEB_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        scope = 2;
        scopeCurator = 2;
        side = 1;
        crew = "OCI_Marine_Crewman";
        typicalCargo[] = {"OCI_Marine_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\marines\data\vehicles\M12A_Ext_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\M12A_Rim_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\M12A_DecalSheet_CA.paa",
            "\z\OCI\addons\marines\data\vehicles\M41_LAAG_01_CO.paa",
            "\TCP\Static\M41_LAAG\data\camo\white\M41_LAAG_DecalSheet_CA.paa"
        };
        textureList[] = {};
    };

    class OPTRE_m1087_stallion_unsc;
    class OCI_Marine_Stallion: OPTRE_m1087_stallion_unsc
    {
        displayName = "[OCI] 23rd Marines M1087 Stallion Transport";
        faction = "OCI_10MEB_Fac";
        editorCategory = "OCI_10MEB_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        scope = 2;
        scopeCurator = 2;
        side = 1;
        crew = "OCI_Marine_Crewman";
        typicalCargo[] = {"OCI_Marine_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\marines\data\vehicles\Truck_ext01_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\Truck_ext02_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\Truck_cargo_CO.paa"
        };
        textureList[] = {};
    };

    class OPTRE_m1087_stallion_unsc_resupply;
    class OCI_Marine_Stallion_Resupply: OPTRE_m1087_stallion_unsc_resupply
    {
        displayName = "[OCI] 23rd Marines M1087 Stallion Resupply";
        faction = "OCI_10MEB_Fac";
        editorCategory = "OCI_10MEB_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        scope = 2;
        scopeCurator = 2;
        side = 1;
        crew = "OCI_Marine_Crewman";
        typicalCargo[] = {"OCI_Marine_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\marines\data\vehicles\Truck_ext01_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\Truck_ext02_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\Truck_cargo_CO.paa",
            "\A3\Structures_F\Data\Metal\Containers\Containers_colors_05_co.paa"
        };
        textureList[] = {};
    };

    class OPTRE_m1087_stallion_unsc_medical;
    class OCI_Marine_Stallion_Medical: OPTRE_m1087_stallion_unsc_medical
    {
        displayName = "[OCI] 23rd Marines M1087 Stallion Medical";
        faction = "OCI_10MEB_Fac";
        editorCategory = "OCI_10MEB_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        scope = 2;
        scopeCurator = 2;
        side = 1;
        crew = "OCI_Marine_Medic";
        typicalCargo[] = {"OCI_Marine_Medic"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\marines\data\vehicles\Truck_ext01_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\Truck_ext02_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\Truck_cargo_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\Truck_cover_CO.paa"
        };
        textureList[] = {};
    };

    class OPTRE_M411_APC_UNSC;
    class OCI_Marine_M411: OPTRE_M411_APC_UNSC
    {
        displayName = "[OCI] 23rd Marines M411 APC";
        faction = "OCI_10MEB_Fac";
        editorCategory = "OCI_10MEB_EdCat";
        editorSubcategory = "EdSubcat_APCs";
        scope = 2;
        scopeCurator = 2;
        side = 1;
        crew = "OCI_Marine_Crewman";
        typicalCargo[] = {"OCI_Marine_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\marines\data\vehicles\M411_Body_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\M411_Misc_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\M411_WheelsCannon_CO.paa",
            "\OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa",
            "\OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa",
            "\OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa"
        };
        textureList[] = {};
    };

    class OPTRE_UNSC_MH_144_Falcon;
    class OCI_Marine_MH_144: OPTRE_UNSC_MH_144_Falcon
    {
        displayName = "[OCI] 23rd Marines MH-144 Falcon Transport";
        faction = "OCI_10MEB_Fac";
        editorCategory = "OCI_10MEB_EdCat";
        editorSubcategory = "EdSubcat_Helicopters";
        scope = 2;
        scopeCurator = 2;
        side = 1;
        crew = "OCI_Marine_Pilot";
        typicalCargo[] = {"OCI_Marine_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\marines\data\vehicles\Falcon_Main_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\Falcon_Attachments_CO.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_interior_co.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_glass_ca.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_glass_ca.paa",
            "\z\OCI\addons\marines\data\vehicles\Falcon_Decal_CA.paa"
        };
        textureList[] = {};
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
    class OPTRE_UNSC_falcon_armed_S: OPTRE_UNSC_falcon_S {};
    class OPTRE_UNSC_MH_144S_Falcon: OPTRE_UNSC_falcon_armed_S {};
    class OCI_Marine_MH_144S: OPTRE_UNSC_MH_144S_Falcon
    {
        displayName = "[OCI] 23rd Marines MH-144S Falcon";
        faction = "OCI_10MEB_Fac";
        editorCategory = "OCI_10MEB_EdCat";
        editorSubcategory = "EdSubcat_Helicopters";
        scope = 2;
        scopeCurator = 2;
        side = 1;
        crew = "OCI_Marine_Pilot";
        typicalCargo[] = {"OCI_Marine_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\marines\data\vehicles\Falcon_Main_CO.paa",
            "\z\OCI\addons\marines\data\vehicles\Falcon_Attachments_CO.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_interior_co.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_glass_ca.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_glass_ca.paa",
            "\z\OCI\addons\marines\data\vehicles\Falcon_Decal_CA.paa"
        };
        textureList[] = {};
        class Turrets: Turrets
        {
            class LeftDoorGun: LeftDoorGun
            {
                gunnerType = "OCI_Marine_Crewman";
            };
            class RightDoorGun: RightDoorGun
            {
                gunnerType = "OCI_Marine_Crewman";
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

class CfgGroups
{
    class WEST
    {
        class OCI_10MEB
        {
            class Marine_Motorized
            {
                name = "Marine Motorized";

                class OCI_Marine_Motorized_Patrol
                {
                    name = "[OCI] Marine Motorized Patrol";
                    side = 1;
                    faction = "OCI_10MEB_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\b_motor_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 1;
                        vehicle = "OCI_Marine_M12A_LAAG_M41";
                    };

                    class Unit1
                    {
                        position[] = {0,-15,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_M12A";
                    };

                    class Unit2
                    {
                        position[] = {6,0,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };

                    class Unit3
                    {
                        position[] = {-6,0,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };

                    class Unit4
                    {
                        position[] = {10,-4,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Medic";
                    };
                };

                class OCI_Marine_Motorized_Fireteam
                {
                    name = "[OCI] Marine Motorized Fireteam";
                    side = 1;
                    faction = "OCI_10MEB_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\b_motor_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 1;
                        vehicle = "OCI_Marine_M831A";
                    };

                    class Unit1
                    {
                        position[] = {6,0,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };

                    class Unit2
                    {
                        position[] = {-6,0,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Autorifleman";
                    };

                    class Unit3
                    {
                        position[] = {10,-4,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Grenadier";
                    };

                    class Unit4
                    {
                        position[] = {-10,-4,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman_AT";
                    };
                };

                class OCI_Marine_Truck_Squad
                {
                    name = "[OCI] Marine Truck Squad";
                    side = 1;
                    faction = "OCI_10MEB_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\b_motor_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 1;
                        vehicle = "OCI_Marine_Stallion";
                    };

                    class Unit1
                    {
                        position[] = {6,0,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };

                    class Unit2
                    {
                        position[] = {-6,0,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Autorifleman";
                    };

                    class Unit3
                    {
                        position[] = {10,-4,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Grenadier";
                    };

                    class Unit4
                    {
                        position[] = {-10,-4,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_RTO_Operator";
                    };

                    class Unit5
                    {
                        position[] = {14,-8,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman_AT";
                    };

                    class Unit6
                    {
                        position[] = {-14,-8,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Marksman";
                    };

                    class Unit7
                    {
                        position[] = {18,-12,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Medic";
                    };

                    class Unit8
                    {
                        position[] = {-18,-12,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };
                };

                class OCI_Marine_Supply_Convoy
                {
                    name = "[OCI] Marine Supply Convoy";
                    side = 1;
                    faction = "OCI_10MEB_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\b_support.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 1;
                        vehicle = "OCI_Marine_M12A_LAAG_M41";
                    };

                    class Unit1
                    {
                        position[] = {0,-15,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Stallion_Resupply";
                    };

                    class Unit2
                    {
                        position[] = {0,-30,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Stallion_Medical";
                    };

                    class Unit3
                    {
                        position[] = {0,-45,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_M12A_LAAG_M41";
                    };
                };
            };
            class Marine_Mechanized
            {
                name = "Marine Mechanized";

                class OCI_Marine_Mechanized_Squad
                {
                    name = "[OCI] Marine Mechanized Squad";
                    side = 1;
                    faction = "OCI_10MEB_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\b_mech_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 1;
                        vehicle = "OCI_Marine_M411";
                    };

                    class Unit1
                    {
                        position[] = {6,0,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };

                    class Unit2
                    {
                        position[] = {-6,0,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Autorifleman";
                    };

                    class Unit3
                    {
                        position[] = {10,-4,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Grenadier";
                    };

                    class Unit4
                    {
                        position[] = {-10,-4,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman_AT";
                    };

                    class Unit5
                    {
                        position[] = {14,-8,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Marksman";
                    };

                    class Unit6
                    {
                        position[] = {-14,-8,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Medic";
                    };
                };
            };
            class Marine_Air
            {
                name = "Marine Air";

                class OCI_Marine_Air_Team
                {
                    name = "[OCI] Marine Air Team";
                    side = 1;
                    faction = "OCI_10MEB_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\b_air.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 1;
                        vehicle = "OCI_Marine_MH_144";
                    };

                    class Unit1
                    {
                        position[] = {6,0,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };

                    class Unit2
                    {
                        position[] = {-6,0,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Autorifleman";
                    };

                    class Unit3
                    {
                        position[] = {10,-4,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Grenadier";
                    };

                    class Unit4
                    {
                        position[] = {-10,-4,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Medic";
                    };
                };

                class OCI_Marine_Gunship_Pair
                {
                    name = "[OCI] Marine Falcon Pair";
                    side = 1;
                    faction = "OCI_10MEB_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\b_air.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 1;
                        vehicle = "OCI_Marine_MH_144S";
                    };

                    class Unit1
                    {
                        position[] = {0,-30,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_MH_144S";
                    };
                };
            };
        };
    };
};
