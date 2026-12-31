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
            "PK_Catfish_MG",
            "PK_Police_Car",
            "PK_Prisoner_Van"
        };
        weapons[]=
        {
        };
        requiredAddons[] =
        {
            "OCI_Peacekeepers",
            "OPTRE_Vehicles_Air_Falcon",
            "OPTRE_Vehicles_Pelican",
            "optre_catfish",
            "OPTRE_Vehicles_genet",
            "A3_Soft_F_Orange_Van_02"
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

    class OPTRE_Genet_Police;
    class PK_Police_Car: OPTRE_Genet_Police
    {
        displayName="[OCI] Police Car (Genet)";
        faction = "OCI_Peacekeepers_Fac";
        editorCategory = "OCI_Peacekeepers_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        scope = 2;
        scopeCurator = 2;
        side = 2;
        crew = "OCI_Peacekeeper_Checkpoint_Guard";
        typicalCargo[] = {"OCI_Peacekeeper_Checkpoint_Guard"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\peacekeepers\data\vehicles\police\Genet_Police_CO.paa"
        };
        class TextureSources
        {
            class OCI_Peacekeepers
            {
                displayName = "Peacekeepers";
                author = "B. Salmon";
                textures[] =
                {
                    "\z\OCI\addons\peacekeepers\data\vehicles\police\Genet_Police_CO.paa"
                };
                factions[] = {"OCI_Peacekeepers_Fac"};
            };
        };
        textureList[] = {"OCI_Peacekeepers", 1};
        // The parent's own actions never show: they look for beacon parts this car doesn't have
        class UserActions
        {
            class beacons_start
            {
                position = "";
                priority = 1.5;
                radius = 3;
                onlyForPlayer = 1;
                showWindow = 0;
                hideOnUse = 1;
                shortcut = "";
                displayName = "Beacons On";
                displayNameDefault = "Beacons On";
                condition = "alive this && {driver this == player} && {this animationPhase 'lights_em_hide' < 0.5}";
                statement = "this animate ['lights_em_hide', 1, true]";
            };
            class beacons_stop: beacons_start
            {
                displayName = "Beacons Off";
                displayNameDefault = "Beacons Off";
                condition = "alive this && {driver this == player} && {this animationPhase 'lights_em_hide' > 0.5}";
                statement = "this animate ['lights_em_hide', 0, true]";
            };
            class siren_start: beacons_start
            {
                displayName = "Siren On";
                displayNameDefault = "Siren On";
                condition = "alive this && {driver this == player} && {getCustomSoundController [this, 'CustomSoundController1'] < 0.5}";
                statement = "[this, 'CustomSoundController1', 1, 0.2] remoteExec ['BIS_fnc_setCustomSoundController', 0, ['CustomSoundController1', netId this] joinString ':']";
            };
            class siren_stop: beacons_start
            {
                displayName = "Siren Off";
                displayNameDefault = "Siren Off";
                condition = "alive this && {driver this == player} && {getCustomSoundController [this, 'CustomSoundController1'] > 0.5}";
                statement = "[this, 'CustomSoundController1', 0, 0.4] remoteExec ['BIS_fnc_setCustomSoundController', 0, ['CustomSoundController1', netId this] joinString ':']";
            };
        };
    };

    // Full parent chain, so the lock actions can be added below
    class Van_02_base_F;
    class Van_02_transport_base_F: Van_02_base_F
    {
        class UserActions;
    };
    class B_GEN_Van_02_transport_F: Van_02_transport_base_F {};
    class PK_Prisoner_Van: B_GEN_Van_02_transport_F
    {
        displayName="[OCI] Prisoner Van";
        faction = "OCI_Peacekeepers_Fac";
        editorCategory = "OCI_Peacekeepers_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        scope = 2;
        scopeCurator = 2;
        side = 2;
        crew = "OCI_Peacekeeper_Checkpoint_Guard";
        typicalCargo[] = {"OCI_Peacekeeper_Checkpoint_Guard"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\peacekeepers\data\vehicles\police\Van_02_Prisoner_CO.paa",
            "\a3\soft_f_orange\van_02\data\van_wheel_co.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\police\Van_02_Bars_CA.paa",
            "\z\OCI\addons\peacekeepers\data\vehicles\police\Van_02_Prisoner_CO.paa"
        };
        class TextureSources
        {
            class OCI_Peacekeepers
            {
                displayName = "Peacekeepers";
                author = "B. Salmon";
                textures[] =
                {
                    "\z\OCI\addons\peacekeepers\data\vehicles\police\Van_02_Prisoner_CO.paa",
                    "\a3\soft_f_orange\van_02\data\van_wheel_co.paa",
                    "\z\OCI\addons\peacekeepers\data\vehicles\police\Van_02_Bars_CA.paa",
                    "\z\OCI\addons\peacekeepers\data\vehicles\police\Van_02_Prisoner_CO.paa"
                };
                factions[] = {"OCI_Peacekeepers_Fac"};
            };
        };
        textureList[] = {"OCI_Peacekeepers", 1};
        class UserActions: UserActions
        {
            class OCI_LockPrisoners
            {
                userActionID = 70;
                displayName = "Lock the prisoners in";
                displayNameDefault = "Lock the prisoners in";
                position = "";
                priority = 1.4;
                radius = 5;
                onlyForPlayer = 1;
                showWindow = 0;
                shortcut = "";
                condition = "alive this && {driver this == player} && {!(this getVariable ['OCI_prisonersLocked', false])} && {{(_x select 2) > 0 || {(_x select 3) isNotEqualTo [] && {(_x select 1) != 'driver'}}} count fullCrew this > 0}";
                statement = "[this, true] call OCI_fnc_prisonerLock";
            };
            // For the driver, and for anyone who walks up to the van
            class OCI_UnlockPrisoners: OCI_LockPrisoners
            {
                userActionID = 71;
                displayName = "Unlock the back of the van";
                displayNameDefault = "Unlock the back of the van";
                condition = "alive this && {this getVariable ['OCI_prisonersLocked', false]} && {driver this == player || {isNull objectParent player}}";
                statement = "[this, false] call OCI_fnc_prisonerLock";
            };
        };
    };
};
