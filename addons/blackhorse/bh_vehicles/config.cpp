class CfgPatches
{
    class OCI_Blackhorse_Vehicles
    {
        authors[] = {"B. Salmon"};
        name = "Outer Colony Blackhorse - Vehicles";
        units[]=
        {
            "OCI_Blackhorse_MRAP_01",
            "OCI_Blackhorse_LSV_01_armed",
            "OCI_Blackhorse_LSV_01_unarmed",
            "OCI_Blackhorse_M411",
            "OCI_Blackhorse_MH_144",
            "OCI_Blackhorse_MH_144S",
            "OCI_Blackhorse_Pelican",
            "OCI_Blackhorse_MRAP_01_hmg",
            "OCI_Blackhorse_Stallion_Covered",
            "OCI_Blackhorse_Stallion_Repair",
            "OCI_Blackhorse_Stallion_Fuel",
            "OCI_Blackhorse_Stallion_Ammo"
        };
        weapons[]=
        {
        };
        requiredAddons[] =
        {
            "OCI_Blackhorse",
            "OPTRE_Vehicles_Air_Falcon",
            "OPTRE_Vehicles_Pelican",
            "OPTRE_Vehicles_Misc"
        };
    };
};

class CfgVehicles {
    class B_MRAP_01_F;
    class OCI_Blackhorse_MRAP_01 : B_MRAP_01_F
    {
        displayName="[OCI] Blackhorse MRAP";
        faction = "OCI_Blackhorse";
        editorSubcategory = "EdSubcat_Cars";
        scopeCurator=2;
        scope=2;
        side=2;
        crew = "oci_o_bh_pmg_s_soldier";
        hiddenSelectionsTextures[] = {
            "\z\OCI\addons\blackhorse\data\vehicles\MRAP_01_base_CO.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\MRAP_01_adds_CO.paa",
            ""
        };
        textureList[] = {};
    };

    class B_LSV_01_armed_F;
    class OCI_Blackhorse_LSV_01_armed : B_LSV_01_armed_F
    {
        displayName="[OCI] Blackhorse LSV (Armed)";
        faction = "OCI_Blackhorse";
        editorSubcategory = "EdSubcat_Cars";
        scopeCurator=2;
        scope=2;
        side=2;
        crew = "oci_o_bh_pmg_s_soldier";
        hiddenSelectionsTextures[] = {
            "\z\OCI\addons\blackhorse\data\vehicles\LSV_01_CO.paa",
            "\A3\Soft_F_Exp\LSV_01\Data\NATO_LSV_02_black_CO.paa",
            "\A3\Soft_F_Exp\LSV_01\Data\NATO_LSV_03_black_CO.paa",
            "\A3\Soft_F_Exp\LSV_01\Data\NATO_LSV_Adds_black_CO.paa",
            "\A3\Weapons_F_Beta\Launchers\Titan\data\launcher_INDP_co.paa",
            "\A3\Weapons_F_Beta\Launchers\Titan\data\tubem_INDP_co.paa"
        };
        textureList[] = {};
        textureSources[] = 
        {
        };
    };

    class B_LSV_01_unarmed_F;
    class OCI_Blackhorse_LSV_01_unarmed : B_LSV_01_unarmed_F
    {
        displayName="[OCI] Blackhorse LSV (Unarmed)";
        faction = "OCI_Blackhorse";
        editorSubcategory = "EdSubcat_Cars";
        scopeCurator=2;
        scope=2;
        side=2;
        crew = "oci_o_bh_pmg_s_soldier";
        hiddenSelectionsTextures[] = {
            "\z\OCI\addons\blackhorse\data\vehicles\LSV_01_CO.paa",
            "\A3\Soft_F_Exp\LSV_01\Data\NATO_LSV_02_black_CO.paa",
            "\A3\Soft_F_Exp\LSV_01\Data\NATO_LSV_03_black_CO.paa",
            "\A3\Soft_F_Exp\LSV_01\Data\NATO_LSV_Adds_black_CO.paa",
            "\A3\Weapons_F_Beta\Launchers\Titan\data\launcher_INDP_co.paa",
            "\A3\Weapons_F_Beta\Launchers\Titan\data\tubem_INDP_co.paa"
        };
        textureList[] = {};
        textureSources[] = 
        {
        };
    };

    class OPTRE_M411_APC_UNSC;
    class OCI_Blackhorse_M411 : OPTRE_M411_APC_UNSC
    {
        displayName="[OCI] Blackhorse M411 APC";
        faction = "OCI_Blackhorse";
        editorSubcategory = "EdSubcat_APCs";
        scopeCurator=2;
        scope=2;
        side=2;
        crew = "oci_o_bh_pmg_s_soldier_crew";
        hiddenSelectionsTextures[] = {
            "\z\OCI\addons\blackhorse\data\vehicles\M411_Body_CO.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\M411_Misc_CO.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\M411_WheelsCannon_CO.paa",
            "\OPTRE_Vehicles\Bison\data\Bison_Seats_CO.paa",
            "\OPTRE_Vehicles\Bison\data\Bison_Interior_CO.paa",
            "\OPTRE_Vehicles\Bison\data\Bison_MFCDScreens_CO.paa"
        };
        textureList[] = {};
    };

    class OPTRE_UNSC_MH_144_Falcon;
    class OCI_Blackhorse_MH_144 : OPTRE_UNSC_MH_144_Falcon
    {
        displayName="[OCI] Blackhorse MH-144 Falcon";
        faction = "OCI_Blackhorse";
        editorSubcategory = "EdSubcat_Helicopters";
        scopeCurator=2;
        scope=2;
        side=2;
        crew = "oci_o_bh_pmg_s_soldier_pilot";
        hiddenSelectionsTextures[] = {
            "\z\OCI\addons\blackhorse\data\vehicles\Falcon_Main_CO.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\Falcon_Attachments_CO.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_interior_co.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_glass_ca.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_glass_ca.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\Falcon_Decal_CA.paa"
        };
        textureList[] = {};
    };

    class OPTRE_Pelican_unarmed;
    class OCI_Blackhorse_Pelican : OPTRE_Pelican_unarmed
    {
        displayName="[OCI] Blackhorse D77H-TCI Pelican";
        faction = "OCI_Blackhorse";
        editorSubcategory = "EdSubcat_Helicopters";
        scopeCurator=2;
        scope=2;
        side=2;
        crew = "oci_o_bh_pmg_s_soldier_pilot";
        hiddenSelectionsTextures[] = {
            "\z\OCI\addons\blackhorse\data\vehicles\PelicanExterior_CO.paa",
            ""
        };
        textureList[] = {};
    };

    class B_MRAP_01_hmg_F;
    class OCI_Blackhorse_MRAP_01_hmg : B_MRAP_01_hmg_F
    {
        displayName="[OCI] Blackhorse MRAP (HMG)";
        faction = "OCI_Blackhorse";
        editorSubcategory = "EdSubcat_Cars";
        scopeCurator=2;
        scope=2;
        side=2;
        crew = "oci_o_bh_pmg_s_soldier";
        typicalCargo[] = {"oci_o_bh_pmg_s_soldier"};
        hiddenSelectionsTextures[] = {
            "\z\OCI\addons\blackhorse\data\vehicles\MRAP_01_base_CO.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\MRAP_01_adds_CO.paa",
            "\A3\Data_F\Vehicles\Turret_CO.paa"
        };
        textureList[] = {};
    };

    class OPTRE_m1087_stallion_cover_unsc;
    class OCI_Blackhorse_Stallion_Covered : OPTRE_m1087_stallion_cover_unsc
    {
        displayName="[OCI] Blackhorse Stallion Troop Truck";
        faction = "OCI_Blackhorse";
        editorSubcategory = "EdSubcat_Cars";
        scopeCurator=2;
        scope=2;
        side=2;
        crew = "oci_o_bh_pmg_s_soldier";
        typicalCargo[] = {"oci_o_bh_pmg_s_soldier"};
        hiddenSelectionsTextures[] = {
            "\z\OCI\addons\blackhorse\data\vehicles\stallion\Truck_ext01_CO.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\stallion\Truck_ext02_CO.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\stallion\Truck_cargo_CO.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\stallion\Truck_cover_CO.paa"
        };
        textureList[] = {};
    };

    class OPTRE_m1087_stallion_unsc_repair;
    class OCI_Blackhorse_Stallion_Repair : OPTRE_m1087_stallion_unsc_repair
    {
        displayName="[OCI] Blackhorse Stallion Cargo Truck (Repair)";
        faction = "OCI_Blackhorse";
        editorSubcategory = "EdSubcat_Cars";
        scopeCurator=2;
        scope=2;
        side=2;
        crew = "oci_o_bh_pmg_s_soldier";
        typicalCargo[] = {"oci_o_bh_pmg_s_soldier"};
        hiddenSelectionsTextures[] = {
            "\z\OCI\addons\blackhorse\data\vehicles\stallion\Truck_ext01_CO.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\stallion\Truck_ext02_CO.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\stallion\Truck_ammo_CO.paa"
        };
        textureList[] = {};
    };

    class OPTRE_m1087_stallion_unsc_refuel;
    class OCI_Blackhorse_Stallion_Fuel : OPTRE_m1087_stallion_unsc_refuel
    {
        displayName="[OCI] Blackhorse Stallion Fuel Truck";
        faction = "OCI_Blackhorse";
        editorSubcategory = "EdSubcat_Cars";
        scopeCurator=2;
        scope=2;
        side=2;
        crew = "oci_o_bh_pmg_s_soldier";
        typicalCargo[] = {"oci_o_bh_pmg_s_soldier"};
        hiddenSelectionsTextures[] = {
            "\z\OCI\addons\blackhorse\data\vehicles\stallion\Truck_ext01_CO.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\stallion\Truck_ext02_CO.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\stallion\Truck_fuel_CO.paa"
        };
        textureList[] = {};
    };

    class OPTRE_m1087_stallion_unsc_resupply;
    class OCI_Blackhorse_Stallion_Ammo : OPTRE_m1087_stallion_unsc_resupply
    {
        displayName="[OCI] Blackhorse Stallion Ammo Truck";
        faction = "OCI_Blackhorse";
        editorSubcategory = "EdSubcat_Cars";
        scopeCurator=2;
        scope=2;
        side=2;
        crew = "oci_o_bh_pmg_s_soldier";
        typicalCargo[] = {"oci_o_bh_pmg_s_soldier"};
        hiddenSelectionsTextures[] = {
            "\z\OCI\addons\blackhorse\data\vehicles\stallion\Truck_ext01_CO.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\stallion\Truck_ext02_CO.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\stallion\Truck_cargo_CO.paa",
            "\A3\Structures_F\Data\Metal\Containers\Containers_02_set_CO.paa"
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
    class OCI_Blackhorse_MH_144S : OPTRE_UNSC_MH_144S_Falcon
    {
        displayName="[OCI] Blackhorse MH-144S Falcon";
        faction = "OCI_Blackhorse";
        editorSubcategory = "EdSubcat_Helicopters";
        scopeCurator=2;
        scope=2;
        side=2;
        crew = "oci_o_bh_pmg_s_soldier_pilot";
        hiddenSelectionsTextures[] = {
            "\z\OCI\addons\blackhorse\data\vehicles\Falcon_Main_CO.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\Falcon_Attachments_CO.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_interior_co.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_glass_ca.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_glass_ca.paa",
            "\z\OCI\addons\blackhorse\data\vehicles\Falcon_Decal_CA.paa"
        };
        textureList[] = {};
        class Turrets: Turrets
        {
            class LeftDoorGun: LeftDoorGun
            {
                gunnerType = "oci_o_bh_pmg_s_soldier_crew";
            };
            class RightDoorGun: RightDoorGun
            {
                gunnerType = "oci_o_bh_pmg_s_soldier_crew";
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