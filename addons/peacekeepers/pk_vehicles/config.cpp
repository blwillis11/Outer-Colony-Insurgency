class CfgPatches
{
    class OCI_Peacekeepers_Vehicles
    {
        authors[] = {"B. Salmon"};
        name = "UNSC Peacekeepers - Vehicles";
        units[]=
        {
            "PK_B_UNSC_A_M12A",
            "PK_B_UNSC_A_M831A",
            "PK_B_UNSC_A_M12A_LAAG_M41",
            "PK_m1087_stallion_unsc_resupply",
            "PK_m1087_stallion_unsc",
            "PK_m1087_stallion_unsc_medical",
            "PK_OPTRE_MH_144_Falcon",
            "PK_OPTRE_Pelican",
            "PK_Catfish_Unarmed",
            "PK_Catfish_MG"
        };
        weapons[]=
        {
        };
        requiredAddons[] =
        {
            "OCI_Peacekeepers",
            "OPTRE_Vehicles_Air_Falcon",
            "OPTRE_Vehicles_Pelican",
            "optre_catfish"
        };
    };
};

class cfgVehicles
{
    class TCP_B_UNSC_A_M12A;
    class PK_B_UNSC_A_M12A: TCP_B_UNSC_A_M12A
    {
        displayName="[OCI] M12A FAV Warthog";
        faction = "OCI_Peacekeepers_Fac";
        editorCategory = "OCI_Peacekeepers_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        scope = 2;
        scopeCurator = 2;
        side = 2;
        crew = "OCI_Peacekeeper_Crewman";
        typicalCargo[] = {"OCI_Peacekeeper_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\peacekeepers\data\vehicles\warthog\M12A_Ext_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\warthog\M12A_Rim_CO.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\warthog\M12A_DecalSheet_12_CA.paa"
        };
        textureList[] = {};
    };

    class TCP_B_UNSC_A_M831A;
    class PK_B_UNSC_A_M831A: TCP_B_UNSC_A_M831A
    {
        displayName="[OCI] M831A Troop Transport Warthog";
        faction = "OCI_Peacekeepers_Fac";
        editorCategory = "OCI_Peacekeepers_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        scope = 2;
        scopeCurator = 2;
        side = 2;
        crew = "OCI_Peacekeeper_Crewman";
        typicalCargo[] = {"OCI_Peacekeeper_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\peacekeepers\data\vehicles\warthog\M12A_Ext_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\warthog\M12A_Rim_CO.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\warthog\M12A_DecalSheet_21_CA.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\warthog\M12A_M831_CO.paa"
        };
        textureList[] = {};
    };

    class TCP_B_UNSC_A_M12A_LAAG_M41;
    class PK_B_UNSC_A_M12A_LAAG_M41: TCP_B_UNSC_A_M12A_LAAG_M41
    {
        displayName="[OCI] M12A LRV Warthog (M41)";
        faction = "OCI_Peacekeepers_Fac";
        editorCategory = "OCI_Peacekeepers_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        scope = 2;
        scopeCurator = 2;
        side = 2;
        crew = "OCI_Peacekeeper_Crewman";
        typicalCargo[] = {"OCI_Peacekeeper_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\peacekeepers\data\vehicles\warthog\M12A_Ext_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Int_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Tub_CO.paa",
            "\TCP\Soft\M12A\data\camo\default\M12A_Susp_CO.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\warthog\M12A_Rim_CO.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\warthog\M12A_DecalSheet_34_CA.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\warthog\M41_LAAG_01_CO.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\warthog\M41_LAAG_DecalSheet_CA.paa"
        };
        textureList[] = {};
    };

    class OPTRE_m1087_stallion_unsc_resupply;
    class PK_m1087_stallion_unsc_resupply: OPTRE_m1087_stallion_unsc_resupply
    {
        displayName="[OCI] M1087 Stallion Resupply";
        faction = "OCI_Peacekeepers_Fac";
        editorCategory = "OCI_Peacekeepers_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        scope = 2;
        scopeCurator = 2;
        side = 2;
        crew = "OCI_Peacekeeper_Crewman";
        typicalCargo[] = {"OCI_Peacekeeper_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\peacekeepers\data\vehicles\stallion\Truck_ext01_CO.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\stallion\Truck_ext02_CO.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\stallion\Truck_cargo_CO.paa",
            "\A3\Structures_F\Data\Metal\Containers\Containers_colors_05_co.paa"
        };
        textureList[] = {};
    };

    class OPTRE_m1087_stallion_unsc;
    class PK_m1087_stallion_unsc: OPTRE_m1087_stallion_unsc
    {
        displayName="[OCI] M1087 Stallion Transport";
        faction = "OCI_Peacekeepers_Fac";
        editorCategory = "OCI_Peacekeepers_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        scope = 2;
        scopeCurator = 2;
        side = 2;
        crew = "OCI_Peacekeeper_Crewman";
        typicalCargo[] = {"OCI_Peacekeeper_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\peacekeepers\data\vehicles\stallion\Truck_ext01_CO.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\stallion\Truck_ext02_CO.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\stallion\Truck_cargo_CO.paa"
        };
        textureList[] = {};
    };

    class OPTRE_m1087_stallion_unsc_medical;
    class PK_m1087_stallion_unsc_medical: OPTRE_m1087_stallion_unsc_medical
    {
        displayName="[OCI] M1087 Stallion Medical";
        faction = "OCI_Peacekeepers_Fac";
        editorCategory = "OCI_Peacekeepers_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        scope = 2;
        scopeCurator = 2;
        side = 2;
        crew = "OCI_Peacekeeper_Medic";
        typicalCargo[] = {"OCI_Peacekeeper_Medic"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\peacekeepers\data\vehicles\stallion\Truck_ext01_medical_CO.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\stallion\Truck_ext02_CO.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\stallion\Truck_cargo_medical_CO.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\stallion\Truck_cover_CO.paa"
        };
        textureList[] = {};
    };

    class OPTRE_UNSC_MH_144_Falcon;
    class PK_OPTRE_MH_144_Falcon: OPTRE_UNSC_MH_144_Falcon
    {
        displayName="[OCI] MH-144 Falcon Transport";
        faction = "OCI_Peacekeepers_Fac";
        editorCategory = "OCI_Peacekeepers_EdCat";
        editorSubcategory = "EdSubcat_Helicopters";
        scope = 2;
        scopeCurator = 2;
        side = 2;
        crew = "OCI_Peacekeeper_Pilot";
        typicalCargo[] = {"OCI_Peacekeeper_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\peacekeepers\data\vehicles\falcon\Falcon_Main_CO.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\falcon\Falcon_Attachments_CO.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_interior_co.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_glass_ca.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_glass_ca.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\falcon\Falcon_Decal_CA.paa"
        };
        textureList[] = {};
    };

    class OPTRE_Pelican_unarmed;
    class PK_OPTRE_Pelican: OPTRE_Pelican_unarmed
    {
        displayName="[OCI] D77H-TCI Pelican";
        faction = "OCI_Peacekeepers_Fac";
        editorCategory = "OCI_Peacekeepers_EdCat";
        editorSubcategory = "EdSubcat_Helicopters";
        scope = 2;
        scopeCurator = 2;
        side = 2;
        crew = "OCI_Peacekeeper_Pilot";
        typicalCargo[] = {"OCI_Peacekeeper_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\peacekeepers\data\vehicles\pelican\PelicanExterior_CO.paa",
            ""
        };
        textureList[] = {};
    };

    class optre_catfish_unarmed_f;
    class PK_Catfish_Unarmed: optre_catfish_unarmed_f
    {
        displayName="[OCI] M112 Wet Patrol Craft";
        faction = "OCI_Peacekeepers_Fac";
        editorCategory = "OCI_Peacekeepers_EdCat";
        editorSubcategory = "EdSubcat_Boats";
        scope = 2;
        scopeCurator = 2;
        side = 2;
        crew = "OCI_Peacekeeper_Crewman";
        typicalCargo[] = {"OCI_Peacekeeper_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\peacekeepers\data\vehicles\catfish\catfish_boat_CO.paa"
        };
        textureList[] = {};
    };

    class optre_catfish_mg_f;
    class PK_Catfish_MG: optre_catfish_mg_f
    {
        displayName="[OCI] M112 Wet Patrol Craft (LAAG)";
        faction = "OCI_Peacekeepers_Fac";
        editorCategory = "OCI_Peacekeepers_EdCat";
        editorSubcategory = "EdSubcat_Boats";
        scope = 2;
        scopeCurator = 2;
        side = 2;
        crew = "OCI_Peacekeeper_Crewman";
        typicalCargo[] = {"OCI_Peacekeeper_Rifleman"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\peacekeepers\data\vehicles\catfish\catfish_boat_CO.paa",
            "\OPTRE_Vehicles\catfish\data\optre_catfish_interior_co.paa",
            "\OPTRE_Vehicles\catfish\data\optre_catfish_seats_co.paa",
            "\OPTRE_Vehicles\catfish\data\optre_catfish_windscreen_ca.paa",
            "\OPTRE_Vehicles\Warthog\data\snow\m12_turret_snow_co.paa",
            "\OPTRE_Vehicles\warthog\data\turrets\sight_co.paa",
            "\OPTRE_Vehicles\warthog\data\turrets\m12_turret_decals_ca.paa"
        };
        textureList[] = {};
    };
};
