class CfgVehicles {

    // Spare belts for the autorifleman, who can't carry more than two in the vest
    class TCP_B_M43_Medium_Rucksack_Roll_White;
    class OCI_Peacekeeper_Backpack_AR: TCP_B_M43_Medium_Rucksack_Roll_White
    {
        scope = 1;
        class TransportMagazines
        {
            class _xx_OCI_100rnd_762x51_Mag
            {
                magazine = "OCI_100rnd_762x51_Mag";
                count = 2;
            };
        };
        class TransportItems {};
        class TransportWeapons {};
    };

    class I_Soldier_F;
    class OCI_PKBase: I_Soldier_F
    {
        faction = "OCI_Peacekeepers_Fac";
        editorCategory = "OCI_Peacekeepers_EdCat";
        editorSubcategory = "OCI_Infantry_EdSubCat";

        uniformClass = "PK_U_B_CBUU_FieldTop_Full_Gloves_Bloused_Kneepads_Gray";

        scope = 0;
        scopeCurator = 0;
        author = AUTHOR;

        identityTypes[] = {"Head_Euro","LanguagePER_F","G_IRAN_default"};
        allowedfacewear[] = {""};
        allowedHeadgear[] = {""};
        allowedHeadgearB[] = {""};
        headgearList[] = {""};
    };
    class OCI_Peacekeeper_RTO_Operator: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper RTO Operator";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;

        backpack = "TCP_B_RTO_1_ANPRC171_Roll_White";

        weapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF", "Throw", "Put"};
        respawnWeapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF", "Throw", "Put"};

        linkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"Chemlight_green","Chemlight_green","HandGrenade","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};
        respawnMagazines[] = {"Chemlight_green","Chemlight_green","HandGrenade","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};

        items[] = {"FirstAidKit"};
        respawnItems[] = {"FirstAidKit"};
    };
    class OCI_Peacekeeper_Medic: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper Medic";

        facewear = "";

        attendant = 1;
        engineer = 0;
        canDeactivateMines = 0;

        backpack = "TCP_B_Medic_1_M43_Medium_Rucksack_Medical_Roll_White";

        weapons[] = {"OCI_M7_SMG","Throw", "Put"};
        respawnWeapons[] = {"OCI_M7_SMG", "Throw", "Put"};

        linkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Medic","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Medic","ItemMap","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"Chemlight_green","Chemlight_green","HandGrenade","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};
        respawnMagazines[] = {"Chemlight_green","Chemlight_green","HandGrenade","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};

        items[] = {"FirstAidKit"};
        respawnItems[] = {"FirstAidKit"};
    };
    class OCI_Peacekeeper_Rifleman: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper Rifleman";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;

        backpack = "TCP_B_Rifleman_1_M43_Medium_Rucksack_Roll_White";

        weapons[] = {"OCI_MA40","OPTRE_Binoculars", "Throw", "Put"};
        respawnWeapons[] = {"OCI_MA40","OPTRE_Binoculars", "Throw", "Put"};

        linkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green"};

        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_Peacekeeper_Team_Lead: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper Team Lead";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;

        backpack = "TCP_B_Rifleman_1_M43_Medium_Rucksack_Patrol_Roll_White";

        weapons[] = {"OCI_MA40","OPTRE_Binoculars", "Throw", "Put"};
        respawnWeapons[] = {"OCI_MA40","OPTRE_Binoculars", "Throw", "Put"};

        linkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green"};

        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_Peacekeeper_Officer: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper Officer";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;

        backpack = "TCP_B_M2_Buttpack_White";

        weapons[] = {"OCI_M6C","OPTRE_Binoculars", "Throw", "Put"};
        respawnWeapons[] = {"OCI_M6C","OPTRE_Binoculars", "Throw", "Put"};

        linkedItems[] = {"TCP_V_M43A_Pads_1_White","TCP_H_Beret_UNSC_Circle_Blue","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_Pads_1_White","TCP_H_Beret_UNSC_Circle_Blue","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green"};
        respawnMagazines[] = {"OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green"};

        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_Peacekeeper_Squad_Lead: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper Squad Lead";
        icon = "iconManLeader";
        role = "Rifleman";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;

        backpack = "TCP_B_Rifleman_1_M43_Medium_Rucksack_Patrol_Roll_White";

        weapons[] = {"OCI_MA40","OPTRE_M6G_SF","OPTRE_Binoculars","Throw","Put"};
        respawnWeapons[] = {"OCI_MA40","OPTRE_M6G_SF","OPTRE_Binoculars","Throw","Put"};

        linkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green"};

        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_Peacekeeper_Autorifleman: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper Autorifleman";
        icon = "iconManMG";
        role = "MachineGunner";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;

        backpack = "OCI_Peacekeeper_Backpack_AR";

        weapons[] = {"OCI_LMG_M731","OPTRE_M6G_SF","Throw","Put"};
        respawnWeapons[] = {"OCI_LMG_M731","OPTRE_M6G_SF","Throw","Put"};

        linkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_100rnd_762x51_Mag","OCI_100rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke"};
        respawnMagazines[] = {"OCI_100rnd_762x51_Mag","OCI_100rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke"};

        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_Peacekeeper_Rifleman_AT: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper Rifleman (AT)";
        icon = "iconManAT";
        role = "MissileSpecialist";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;

        backpack = "TCP_B_M43_Medium_Rucksack_Patrol_White";

        weapons[] = {"OCI_MA40","OCI_M41_SSR","Throw","Put"};
        respawnWeapons[] = {"OCI_MA40","OCI_M41_SSR","Throw","Put"};

        linkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_M41_Twin_HEAT","OPTRE_M2_Smoke"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_M41_Twin_HEAT","OPTRE_M2_Smoke"};

        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_Peacekeeper_Grenadier: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper Grenadier";
        icon = "iconMan";
        role = "Grenadier";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;

        backpack = "TCP_B_Rifleman_1_M43_Medium_Rucksack_Roll_White";

        weapons[] = {"OCI_MA40GL","OPTRE_M6G_SF","Throw","Put"};
        respawnWeapons[] = {"OCI_MA40GL","OPTRE_M6G_SF","Throw","Put"};

        linkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_1Rnd_40mm_Shell_HE","OCI_1Rnd_40mm_Shell_HE","OCI_1Rnd_40mm_Shell_HE","OCI_1Rnd_40mm_Shell_HE","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_1Rnd_40mm_Shell_HE","OCI_1Rnd_40mm_Shell_HE","OCI_1Rnd_40mm_Shell_HE","OCI_1Rnd_40mm_Shell_HE","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};

        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_Peacekeeper_Marksman: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper Marksman";
        icon = "iconMan";
        role = "Marksman";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;

        backpack = "TCP_B_Rifleman_1_M43_Medium_Rucksack_Roll_White";

        weapons[] = {"OCI_M392_DMR","OPTRE_M6G_SF","OPTRE_Binoculars","Throw","Put"};
        respawnWeapons[] = {"OCI_M392_DMR","OPTRE_M6G_SF","OPTRE_Binoculars","Throw","Put"};

        linkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke"};
        respawnMagazines[] = {"OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke"};

        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_Peacekeeper_Engineer: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper Engineer";
        icon = "iconManEngineer";
        role = "Engineer";

        facewear = "";

        attendant = 0;
        engineer = 1;
        canDeactivateMines = 1;

        backpack = "TCP_B_M43_Medium_Rucksack_Patrol_White";

        weapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF","Throw","Put"};
        respawnWeapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF","Throw","Put"};

        linkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke"};
        respawnMagazines[] = {"OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke"};

        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam","ToolKit","MineDetector"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam","ToolKit","MineDetector"};
    };
    class OCI_Peacekeeper_Checkpoint_Guard: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper Checkpoint Guard";
        icon = "iconMan";
        role = "Rifleman";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;

        backpack = "TCP_B_M2_Buttpack_White";

        weapons[] = {"OCI_M45","OPTRE_M6G_SF","Throw","Put"};
        respawnWeapons[] = {"OCI_M45","OPTRE_M6G_SF","Throw","Put"};

        linkedItems[] = {"TCP_V_M43A_Pads_1_White","TCP_H_Beret_UNSC_Circle_Blue","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_Pads_1_White","TCP_H_Beret_UNSC_Circle_Blue","ItemMap","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","Chemlight_green","Chemlight_green","OPTRE_M2_Smoke"};
        respawnMagazines[] = {"OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","Chemlight_green","Chemlight_green","OPTRE_M2_Smoke"};

        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_Peacekeeper_Crewman: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper Crewman";
        icon = "iconMan";
        role = "Crewman";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;

        backpack = "";

        weapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF","Throw","Put"};
        respawnWeapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF","Throw","Put"};

        linkedItems[] = {"TCP_V_M43A_Pads_1_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_Pads_1_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke"};
        respawnMagazines[] = {"OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke"};

        items[] = {"FirstAidKit"};
        respawnItems[] = {"FirstAidKit"};
    };
    class OCI_Peacekeeper_Pilot: OCI_Peacekeeper_Crewman
    {
        displayName = "[OCI] Peacekeeper Pilot";

        linkedItems[] = {"TCP_V_M43A_Pads_1_White","H_PilotHelmetHeli_B","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_Pads_1_White","H_PilotHelmetHeli_B","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
    };
    class OCI_Peacekeeper_Riot_Guard: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper Riot Guard (Shield)";
        editorSubcategory = "OCI_Riot_EdSubCat";
        icon = "iconMan";
        role = "Rifleman";
        facewear = "";
        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;
        backpack = "";
        weapons[] = {"OCI_M6G_Riot_Shield_PK","Throw","Put"};
        respawnWeapons[] = {"OCI_M6G_Riot_Shield_PK","Throw","Put"};
        magazines[] = {"OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke","OPTRE_M2_Smoke"};
        respawnMagazines[] = {"OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke","OPTRE_M2_Smoke"};
        linkedItems[] = {"TCP_V_M43A_Pads_1_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_Pads_1_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_Peacekeeper_Riot_Lead: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper Riot Team Lead";
        editorSubcategory = "OCI_Riot_EdSubCat";
        icon = "iconManLeader";
        role = "Rifleman";
        facewear = "";
        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;
        backpack = "";
        weapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF","OPTRE_Binoculars","Throw","Put"};
        respawnWeapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF","OPTRE_Binoculars","Throw","Put"};
        magazines[] = {"OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green"};
        respawnMagazines[] = {"OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green"};
        linkedItems[] = {"TCP_V_M43A_Pads_1_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_Pads_1_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_Peacekeeper_Riot_Grenadier: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper Riot Grenadier (Smoke)";
        editorSubcategory = "OCI_Riot_EdSubCat";
        icon = "iconMan";
        role = "Grenadier";
        facewear = "";
        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;
        backpack = "TCP_B_M2_Buttpack_White";
        weapons[] = {"OCI_MA40GL","OPTRE_M6G_SF","Throw","Put"};
        respawnWeapons[] = {"OCI_MA40GL","OPTRE_M6G_SF","Throw","Put"};
        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke","OPTRE_M2_Smoke"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OCI_1Rnd_40mm_Shell_Smoke_White","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke","OPTRE_M2_Smoke"};
        linkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_BaseSec_3_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_Peacekeeper_Riot_Shotgunner: OCI_PKBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Peacekeeper Riot Shotgunner";
        editorSubcategory = "OCI_Riot_EdSubCat";
        icon = "iconMan";
        role = "Rifleman";
        facewear = "";
        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;
        backpack = "TCP_B_M2_Buttpack_White";
        weapons[] = {"OCI_M45","OPTRE_M6G_SF","Throw","Put"};
        respawnWeapons[] = {"OCI_M45","OPTRE_M6G_SF","Throw","Put"};
        magazines[] = {"OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke"};
        respawnMagazines[] = {"OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_M2_Smoke"};
        linkedItems[] = {"TCP_V_M43A_Pads_1_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"TCP_V_M43A_Pads_1_White","PK_H_Helmet_CH43A_Standard","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };

    // Hangs on the belt of the riot guards, see addons\functions\gear. Not meant to be placed by hand.
    class NonStrategic;
    class OCI_RiotBaton: NonStrategic
    {
        author = AUTHOR;
        scope = 1;
        scopeCurator = 0;
        displayName = "[OCI] Riot Baton";
        model = "\z\OCI\addons\peacekeepers\data\riot\baton.p3d";
        destrType = "DestructNo";
    };
};
