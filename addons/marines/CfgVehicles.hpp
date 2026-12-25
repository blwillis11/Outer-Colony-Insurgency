class CfgVehicles {
    class TCP_B_CBUU_FieldTop_Full_Gloves_Bloused_Kneepads_Base;
    class OCI_B_FieldTop_Full_Gloves_Bloused_Kneepads_Medic : TCP_B_CBUU_FieldTop_Full_Gloves_Bloused_Kneepads_Base {
        author=AUTHOR;
        scope= 1;
        scopeArsenal= 1;
        scopeCurator = 1;
        CBRN_protectionLevel="4 + 8";
        hiddenSelectionsTextures[] = {
            "z\OCI\addons\marines\data\uniform\medic\CBUU_FieldTop_CO.paa",
            "z\OCI\addons\marines\data\uniform\medic\CBUU_Pants_CO.paa",
            "z\OCI\addons\marines\data\uniform\medic\CBUU_Gloves_CO.paa"
            };
        uniformClass = QUOTE(OCI_U_B_FieldTop_Full_Gloves_Bloused_Kneepads_Medic);
    };

    class TCP_B_Medic_1_Black;
    class TCP_B_Medic_1_Black_M43A1;
    class TCP_B_Medic_1_Black_M43A;
    class TCP_B_Medic_1_Black_M43D1;
    class TCP_B_Medic_1_Black_M43D;

    class OCI_B_Medic_1_Medic : TCP_B_Medic_1_Black
  {
    maximumLoad = 200;
    scope=2;
    class TCP_equipmentTypes:TCP_equipmentTypes { 
      baseEquipment=QUOTE(OCI_B_Medic_1_Medic); 
    }; 
    hiddenSelectionsTextures[]= {
        "z\OCI\addons\marines\data\pouches\Medic\Pouches_CO.paa",
        "z\OCI\addons\marines\data\vest\medic\vest_M43A_03_CO.paa"
    };
  };
  class OCI_B_Medic_1_Medic_M43A1 : TCP_B_Medic_1_Black_M43A1
  {
    maximumLoad = 200;
    ace_arsenal_uniqueBase = QUOTE(OCI_B_Medic_1_Medic);
    class TCP_equipmentTypes:TCP_equipmentTypes 
		{
      baseEquipment=QUOTE(OCI_B_Medic_1_Medic);
    }; 
    hiddenSelectionsTextures[]= 
		{
			"z\OCI\addons\marines\data\pouches\Medic\Pouches_CO.paa",
			"z\OCI\addons\marines\data\vest\medic\vest_M43A_03_CO.paa"
		};
  };
  class OCI_B_Medic_1_Medic_M43A : TCP_B_Medic_1_Black_M43A
  {
    maximumLoad = 200;
    ace_arsenal_uniqueBase = QUOTE(OCI_B_Medic_1_Medic);
    class TCP_equipmentTypes:TCP_equipmentTypes 
		{ 
      baseEquipment=QUOTE(OCI_B_Medic_1_Medic); 
    }; 
    hiddenSelectionsTextures[]= 
		{
			"z\OCI\addons\marines\data\pouches\Medic\Pouches_CO.paa",
			"z\OCI\addons\marines\data\vest\medic\vest_M43A_03_CO.paa"
		};
  };
  class OCI_B_Medic_1_Medic_M43D1 : TCP_B_Medic_1_Black_M43D1
  {
    maximumLoad = 200;
    ace_arsenal_uniqueBase = QUOTE(OCI_B_Medic_1_Medic);
    class TCP_equipmentTypes:TCP_equipmentTypes 
		{ 
      baseEquipment=QUOTE(OCI_B_Medic_1_Medic); 
    }; 
    hiddenSelectionsTextures[]= 
		{
			"z\OCI\addons\marines\data\pouches\Medic\Pouches_CO.paa",
			"z\OCI\addons\marines\data\vest\medic\vest_M43A_03_CO.paa"
		};
  };
  class OCI_B_Medic_1_Medic_M43D : TCP_B_Medic_1_Black_M43D
  {
    maximumLoad = 200;
    ace_arsenal_uniqueBase = QUOTE(OCI_B_Medic_1_Medic);
    class TCP_equipmentTypes:TCP_equipmentTypes 
		{ 
      baseEquipment=QUOTE(OCI_B_Medic_1_Medic); 
    }; 
    hiddenSelectionsTextures[]= 
		{
			"z\OCI\addons\marines\data\pouches\Medic\Pouches_CO.paa",
			"z\OCI\addons\marines\data\vest\medic\vest_M43A_03_CO.paa"
		};
  };
    // Spare belt for the autorifleman, whose vest only holds two
    class TCP_B_M43_Medium_Rucksack_Brown;
    class OCI_Marine_Backpack_AR: TCP_B_M43_Medium_Rucksack_Brown
    {
        scope = 1;
        class TransportMagazines
        {
            class _xx_OCI_100rnd_762x51_Mag
            {
                magazine = "OCI_100rnd_762x51_Mag";
                count = 1;
            };
        };
        class TransportItems {};
        class TransportWeapons {};
    };

    class OCI_Marine_Backpack_ReconMed: TCP_B_M43_Medium_Rucksack_Brown
    {
        scope = 1;
        class TransportMagazines {};
        class TransportItems
        {
            class _xx_ACE_packingBandage
            {
                name = "ACE_packingBandage";
                count = 15;
            };
            class _xx_ACE_elasticBandage
            {
                name = "ACE_elasticBandage";
                count = 15;
            };
            class _xx_ACE_tourniquet
            {
                name = "ACE_tourniquet";
                count = 4;
            };
            class _xx_ACE_splint
            {
                name = "ACE_splint";
                count = 2;
            };
            class _xx_ACE_morphine
            {
                name = "ACE_morphine";
                count = 5;
            };
            class _xx_ACE_epinephrine
            {
                name = "ACE_epinephrine";
                count = 5;
            };
            class _xx_ACE_bloodIV_500
            {
                name = "ACE_bloodIV_500";
                count = 4;
            };
            class _xx_Medikit
            {
                name = "Medikit";
                count = 1;
            };
        };
        class TransportWeapons {};
    };
    class OCI_Marine_Backpack_Engineer: TCP_B_M43_Medium_Rucksack_Brown
    {
        scope = 1;
        class TransportMagazines
        {
            class _xx_DemoCharge_Remote_Mag
            {
                magazine = "DemoCharge_Remote_Mag";
                count = 2;
            };
        };
        class TransportItems
        {
            class _xx_ToolKit
            {
                name = "ToolKit";
                count = 1;
            };
            class _xx_MineDetector
            {
                name = "MineDetector";
                count = 1;
            };
            class _xx_ACE_Clacker
            {
                name = "ACE_Clacker";
                count = 1;
            };
            class _xx_ACE_DefusalKit
            {
                name = "ACE_DefusalKit";
                count = 1;
            };
        };
        class TransportWeapons {};
    };
    class OCI_Marine_Backpack_Breacher: TCP_B_M43_Medium_Rucksack_Brown
    {
        scope = 1;
        class TransportMagazines
        {
            class _xx_DemoCharge_Remote_Mag
            {
                magazine = "DemoCharge_Remote_Mag";
                count = 4;
            };
        };
        class TransportItems
        {
            class _xx_ACE_Clacker
            {
                name = "ACE_Clacker";
                count = 1;
            };
            class _xx_ACE_DefusalKit
            {
                name = "ACE_DefusalKit";
                count = 1;
            };
        };
        class TransportWeapons {};
    };
    class OCI_Marine_Backpack_Mines: TCP_B_M43_Medium_Rucksack_Brown
    {
        scope = 1;
        class TransportMagazines
        {
            class _xx_ATMine_Range_Mag
            {
                magazine = "ATMine_Range_Mag";
                count = 1;
            };
            class _xx_APERSBoundingMine_Range_Mag
            {
                magazine = "APERSBoundingMine_Range_Mag";
                count = 2;
            };
            class _xx_SLAMDirectionalMine_Wire_Mag
            {
                magazine = "SLAMDirectionalMine_Wire_Mag";
                count = 1;
            };
        };
        class TransportItems
        {
            class _xx_MineDetector
            {
                name = "MineDetector";
                count = 1;
            };
            class _xx_ACE_DefusalKit
            {
                name = "ACE_DefusalKit";
                count = 1;
            };
        };
        class TransportWeapons {};
    };

    class B_Soldier_base_F;
    class OCI_10MEBBase: B_Soldier_base_F
    {
        scope = 0;
        scopeCurator = 0;

        author = AUTHOR;
        side = 1;
        
        faction = "OCI_10MEB_Fac";
        editorCategory = "OCI_10MEB_EdCat";
        editorSubcategory = "OCI_Infantry_EdSubCat";
        camouflage = 1.4;

        identityTypes[] = {"Head_Euro","LanguagePER_F","G_IRAN_default"};
        allowedfacewear[] = {};
        allowedHeadgear[] = {};
        allowedHeadgearB[] = {};
        headgearList[] = {};

        uniformClass = "TCP_U_B_CBUU_FieldTop_Full_Gloves_Bloused_Woodland";
    };
    class OCI_ECH_10MEBBase: OCI_10MEBBase
    {
        editorSubcategory = "OCI_ECH_Infantry_EdSubCat";
    };
    class OCI_Marine_Rifleman_AT: OCI_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Rifleman [AT]";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;

        backpack = "TCP_B_M43_Medium_Rucksack_Brown";

        weapons[] = {"OCI_MA40","OCI_M41_SSR", "Throw", "Put"};
        respawnWeapons[] = {"OCI_MA40","OCI_M41_SSR", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmourPouch","OCI_CH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch","LM_OPCAN_COMMCAMUA"};
        respawnLinkedItems[] = {"OCI_CEArmourPouch","OCI_CH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch","LM_OPCAN_COMMCAMUA"};

        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_M41_Twin_HEAT"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_M41_Twin_HEAT"};

        items[] = {"ACE_EarPlugs","FirstAidKit"};
        respawnItems[] = {"ACE_EarPlugs","FirstAidKit"};
    };
    class OCI_Marine_Marksman: OCI_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Marksman";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;


        backpack = "TCP_B_M43_Medium_Rucksack_Brown";

        weapons[] = {"OCI_M392_DMR","OPTRE_M6G_SF", "Throw", "Put"};
        respawnWeapons[] = {"OCI_M392_DMR","OPTRE_M6G_SF", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmourNSV2","OCI_CEBoonie","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmourNSV2","OCI_CEBoonie","ItemMap","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","Chemlight_green","Chemlight_green","HandGrenade","HandGrenade","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};
        respawnMagazines[] = {"OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","Chemlight_green","Chemlight_green","HandGrenade","HandGrenade","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};

        items[] = {"ACE_EarPlugs","FirstAidKit"};
        respawnItems[] = {"ACE_EarPlugs","FirstAidKit"};
    };
    class OCI_Marine_RTO_Operator: OCI_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine RTO Operator";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;


        backpack = "TCP_B_ANPRC171_Brown";

        weapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF", "Throw", "Put"};
        respawnWeapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmour","OCI_CH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmour","OCI_CH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"Chemlight_green","Chemlight_green","HandGrenade","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};
        respawnMagazines[] = {"Chemlight_green","Chemlight_green","HandGrenade","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};

        items[] = {"FirstAidKit"};
        respawnItems[] = {"FirstAidKit"};
    };
    class OCI_Marine_Medic: OCI_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Medic";

        identityTypes[] = {"Head_Euro","LanguagePER_F","G_IRAN_default"};
        allowedfacewear[] = {};
        allowedHeadgear[] = {};
        allowedHeadgearB[] = {};
        headgearList[] = {};

        facewear = "";

        attendant = 1;
        engineer = 0;
        canDeactivateMines = 0;

        uniformClass = "OCI_U_B_FieldTop_Full_Gloves_Bloused_Kneepads_Medic";
        backpack = "OCI_B_Medic_1_Medic";

        weapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF", "Throw", "Put"};
        respawnWeapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF", "Throw", "Put"};

        linkedItems[] = {"OCI_V_M43A_Pads_2_Medic","OCI_H_Helmet_CH43A_Medic","ItemMap","ItemRadio","ItemCompass","ItemWatch","LM_OPCAN_COMM"};
        respawnLinkedItems[] = {"OCI_V_M43A_Pads_2_Medic","OCI_H_Helmet_CH43A_Medic","ItemMap","ItemRadio","ItemCompass","ItemWatch","LM_OPCAN_COMM"};

        magazines[] = {"Chemlight_green","Chemlight_green","HandGrenade","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};
        respawnMagazines[] = {"Chemlight_green","Chemlight_green","HandGrenade","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};

        items[] = {"FirstAidKit"};
        respawnItems[] = {"FirstAidKit"};
    };
    class OCI_Marine_Grenadier: OCI_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Grenadier";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;


        backpack = "TCP_B_M43_Medium_Rucksack_Brown";

        weapons[] = {"OCI_MA40GL","OPTRE_M6B","OPTRE_Binoculars", "Throw", "Put"};
        respawnWeapons[] = {"OCI_MA40GL","OPTRE_M6B","OPTRE_Binoculars", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmour","OCI_CH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch","OPTRE_NVG"};
        respawnLinkedItems[] = {"OCI_CEArmour","OCI_CH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch","OPTRE_NVG"};

        magazines[] = {"1Rnd_HE_Grenade_shell","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_12Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green","OPTRE_M9_Frag","OPTRE_M9_Frag"};
        respawnMagazines[] = {"1Rnd_HE_Grenade_shell","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_12Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green","OPTRE_M9_Frag","OPTRE_M9_Frag"};

        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_Marine_Rifleman: OCI_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Rifleman";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;


        backpack = "TCP_B_M43_Medium_Rucksack_Brown";

        weapons[] = {"OCI_MA40","OPTRE_M6B","OPTRE_Binoculars", "Throw", "Put"};
        respawnWeapons[] = {"OCI_MA40","OPTRE_M6B","OPTRE_Binoculars", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmour","OCI_CH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch","OPTRE_NVG"};
        respawnLinkedItems[] = {"OCI_CEArmour","OCI_CH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch","OPTRE_NVG"};

        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_12Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green","OPTRE_M9_Frag","OPTRE_M9_Frag"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_12Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green","OPTRE_M9_Frag","OPTRE_M9_Frag"};

        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_Marine_Team_Lead: OCI_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Team Lead";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;


        backpack = "TCP_B_M43_Medium_Rucksack_Brown";

        weapons[] = {"OCI_MA40","OPTRE_M6B","OPTRE_Binoculars", "Throw", "Put"};
        respawnWeapons[] = {"OCI_MA40","OPTRE_M6B","OPTRE_Binoculars", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmour","OCI_CH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch","OPTRE_NVG"};
        respawnLinkedItems[] = {"OCI_CEArmour","OCI_CH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch","OPTRE_NVG"};

        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_12Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green","OPTRE_M9_Frag","OPTRE_M9_Frag"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_12Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green","OPTRE_M9_Frag","OPTRE_M9_Frag"};

        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_Marine_Autorifleman: OCI_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Autorifleman";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;


        backpack = "OCI_Marine_Backpack_AR";

        weapons[] = {"OCI_LMG_M731","OPTRE_M6G_SF", "Throw", "Put"};
        respawnWeapons[] = {"OCI_LMG_M731","OPTRE_M6G_SF", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmour","OCI_CH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch","LM_OPCAN_COMMUA"};
        respawnLinkedItems[] = {"OCI_CEArmour","OCI_CH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch","LM_OPCAN_COMMUA"};

        magazines[] = {"OCI_100rnd_762x51_Mag","OCI_100rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag"};
        respawnMagazines[] = {"OCI_100rnd_762x51_Mag","OCI_100rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag"};

        items[] = {"ACE_EarPlugs","FirstAidKit"};
        respawnItems[] = {"ACE_EarPlugs","FirstAidKit"};
    };
    class OCI_Marine_Sniper: OCI_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Sniper";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;


        backpack = "TCP_B_M43_Medium_Rucksack_Brown";

        weapons[] = {"OCI_SRS99","OPTRE_M6G_SF", "Throw", "Put"};
        respawnWeapons[] = {"OCI_SRS99","OPTRE_M6G_SF", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmour","OCI_CH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmour","OCI_CH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","Chemlight_green","Chemlight_green","HandGrenade","HandGrenade","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};
        respawnMagazines[] = {"OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","Chemlight_green","Chemlight_green","HandGrenade","HandGrenade","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};

        items[] = {"ACE_EarPlugs","FirstAidKit"};
        respawnItems[] = {"ACE_EarPlugs","FirstAidKit"};
    };
    class OCI_ECH_Marine_Rifleman_AT: OCI_ECH_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Rifleman [AT]";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;


        backpack = "TCP_B_M43_Medium_Rucksack_Brown";

        weapons[] = {"OCI_MA40","OCI_M41_SSR", "Throw", "Put"};
        respawnWeapons[] = {"OCI_MA40","OCI_M41_SSR", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmourPouch","OCI_ECH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmourPouch","OCI_ECH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_M41_Twin_HEAT"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_M41_Twin_HEAT"};

        items[] = {"ACE_EarPlugs","FirstAidKit"};
        respawnItems[] = {"ACE_EarPlugs","FirstAidKit"};
    };
    class OCI_ECH_Marine_Marksman: OCI_ECH_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Marksman";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;


        backpack = "TCP_B_M43_Medium_Rucksack_Brown";

        weapons[] = {"OCI_M392_DMR","OPTRE_M6G_SF", "Throw", "Put"};
        respawnWeapons[] = {"OCI_M392_DMR","OPTRE_M6G_SF", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmourNSV2","OCI_CEBoonie","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmourNSV2","OCI_CEBoonie","ItemMap","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","Chemlight_green","Chemlight_green","HandGrenade","HandGrenade","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};
        respawnMagazines[] = {"OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","Chemlight_green","Chemlight_green","HandGrenade","HandGrenade","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};

        items[] = {"ACE_EarPlugs","FirstAidKit"};
        respawnItems[] = {"ACE_EarPlugs","FirstAidKit"};
    };
    class OCI_ECH_Marine_RTO_Operator: OCI_ECH_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine RTO Operator";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;


        backpack = "TCP_B_ANPRC171_Brown";

        weapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF", "Throw", "Put"};
        respawnWeapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmour","OCI_ECH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmour","OCI_ECH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"Chemlight_green","Chemlight_green","HandGrenade","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};
        respawnMagazines[] = {"Chemlight_green","Chemlight_green","HandGrenade","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};

        items[] = {"FirstAidKit"};
        respawnItems[] = {"FirstAidKit"};
    };
    class OCI_ECH_Marine_Medic: OCI_ECH_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Medic";

        facewear = "";

        attendant = 1;
        engineer = 0;
        canDeactivateMines = 0;


        backpack = "TCP_B_M43_Medium_Rucksack_Brown";

        weapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF", "Throw", "Put"};
        respawnWeapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmourPouch","OCI_ECH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch","LM_OPCAN_COMM"};
        respawnLinkedItems[] = {"OCI_CEArmourPouch","OCI_ECH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch","LM_OPCAN_COMM"};

        magazines[] = {"Chemlight_green","Chemlight_green","HandGrenade","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};
        respawnMagazines[] = {"Chemlight_green","Chemlight_green","HandGrenade","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};

        items[] = {"FirstAidKit"};
        respawnItems[] = {"FirstAidKit"};
    };
    class OCI_ECH_Marine_Grenadier: OCI_ECH_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Grenadier";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;


        backpack = "TCP_B_M43_Medium_Rucksack_Brown";

        weapons[] = {"OCI_MA40GL","OPTRE_M6B","OPTRE_Binoculars", "Throw", "Put"};
        respawnWeapons[] = {"OCI_MA40GL","OPTRE_M6B","OPTRE_Binoculars", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmour","OCI_ECH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch","OPTRE_NVG"};
        respawnLinkedItems[] = {"OCI_CEArmour","OCI_ECH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch","OPTRE_NVG"};

        magazines[] = {"1Rnd_HE_Grenade_shell","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_12Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green","OPTRE_M9_Frag","OPTRE_M9_Frag"};
        respawnMagazines[] = {"1Rnd_HE_Grenade_shell","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_12Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green","OPTRE_M9_Frag","OPTRE_M9_Frag"};

        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_ECH_Marine_Rifleman: OCI_ECH_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Rifleman";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;


        backpack = "TCP_B_M43_Medium_Rucksack_Brown";

        weapons[] = {"OCI_MA40","OPTRE_M6B","OPTRE_Binoculars", "Throw", "Put"};
        respawnWeapons[] = {"OCI_MA40","OPTRE_M6B","OPTRE_Binoculars", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmour","OCI_ECH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch","OPTRE_NVG"};
        respawnLinkedItems[] = {"OCI_CEArmour","OCI_ECH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch","OPTRE_NVG"};

        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_12Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green","OPTRE_M9_Frag","OPTRE_M9_Frag"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_12Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green","OPTRE_M9_Frag","OPTRE_M9_Frag"};

        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_ECH_Marine_Team_Lead: OCI_ECH_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Team Lead";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;


        backpack = "TCP_B_M43_Medium_Rucksack_Brown";

        weapons[] = {"OCI_MA40","OPTRE_M6B","OPTRE_Binoculars", "Throw", "Put"};
        respawnWeapons[] = {"OCI_MA40","OPTRE_M6B","OPTRE_Binoculars", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmour","OCI_ECH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch","OPTRE_NVG"};
        respawnLinkedItems[] = {"OCI_CEArmour","OCI_ECH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch","OPTRE_NVG"};

        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_12Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green","OPTRE_M9_Frag","OPTRE_M9_Frag"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_12Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_16Rnd_127x40_Mag","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_60Rnd_762x51_Mag_Tracer_Yellow","OPTRE_M2_Smoke","OPTRE_M2_Smoke","OPTRE_M2_Smoke_Green","OPTRE_M9_Frag","OPTRE_M9_Frag"};

        items[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
        respawnItems[] = {"ACE_EarPlugs","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_elasticBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","OPTRE_Biofoam","OPTRE_Biofoam","OPTRE_Biofoam"};
    };
    class OCI_ECH_Marine_Autorifleman: OCI_ECH_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Autorifleman";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;


        backpack = "OCI_Marine_Backpack_AR";

        weapons[] = {"OCI_LMG_M731","OPTRE_M6G_SF", "Throw", "Put"};
        respawnWeapons[] = {"OCI_LMG_M731","OPTRE_M6G_SF", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmour","OCI_ECH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch","LM_OPCAN_COMMUA"};
        respawnLinkedItems[] = {"OCI_CEArmour","OCI_ECH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch","LM_OPCAN_COMMUA"};

        magazines[] = {"OCI_100rnd_762x51_Mag","OCI_100rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag"};
        respawnMagazines[] = {"OCI_100rnd_762x51_Mag","OCI_100rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag"};

        items[] = {"ACE_EarPlugs","FirstAidKit"};
        respawnItems[] = {"ACE_EarPlugs","FirstAidKit"};
    };
    class OCI_ECH_Marine_Sniper: OCI_ECH_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Sniper";

        facewear = "";

        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;


        backpack = "TCP_B_M43_Medium_Rucksack_Brown";

        weapons[] = {"OCI_SRS99","OPTRE_M6G_SF", "Throw", "Put"};
        respawnWeapons[] = {"OCI_SRS99","OPTRE_M6G_SF", "Throw", "Put"};

        linkedItems[] = {"OCI_CEArmour","OCI_ECH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmour","OCI_ECH43A_Helmet","ItemMap","ItemRadio","ItemCompass","ItemWatch"};

        magazines[] = {"OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","Chemlight_green","Chemlight_green","HandGrenade","HandGrenade","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};
        respawnMagazines[] = {"OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","Chemlight_green","Chemlight_green","HandGrenade","HandGrenade","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag"};

        items[] = {"ACE_EarPlugs","FirstAidKit"};
        respawnItems[] = {"ACE_EarPlugs","FirstAidKit"};
    };

    // Recon and scout snipers get suppressors, see addons\functions\CfgEventHandlers.hpp
    class OCI_Marine_Recon_Base: OCI_10MEBBase
    {
        editorSubcategory = "OCI_Recon_EdSubCat";
        camouflage = 0.8;
        detectSkill = 18;
        facewear = "";
        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;
        backpack = "";
    };
    class OCI_Marine_Recon_Lead: OCI_Marine_Recon_Base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Recon Marine Team Leader";
        icon = "iconManLeader";
        cost = 250000;
        weapons[] = {"OCI_BR45_TCP_optic_M11VERO","OPTRE_M6G_SF","OPTRE_Smartfinder","Throw","Put"};
        respawnWeapons[] = {"OCI_BR45_TCP_optic_M11VERO","OPTRE_M6G_SF","OPTRE_Smartfinder","Throw","Put"};
        magazines[] = {"OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","B_IR_Grenade","TCP_M21_Smoke","TCP_M21_SmokeGreen","HandGrenade","Chemlight_green","Chemlight_green"};
        respawnMagazines[] = {"OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","B_IR_Grenade","TCP_M21_Smoke","TCP_M21_SmokeGreen","HandGrenade","Chemlight_green","Chemlight_green"};
        linkedItems[] = {"OCI_CEArmourNSV2","OCI_CEBoonie","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmourNSV2","OCI_CEBoonie","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        items[] = {"ACE_EarPlugs","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage"};
        respawnItems[] = {"ACE_EarPlugs","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage"};
    };
    class OCI_Marine_Recon_Marine: OCI_Marine_Recon_Base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Recon Marine";
        weapons[] = {"OCI_MA37K_TCP_optic_M11VERO","OPTRE_M6G_SF","OPTRE_Binoculars","Throw","Put"};
        respawnWeapons[] = {"OCI_MA37K_TCP_optic_M11VERO","OPTRE_M6G_SF","OPTRE_Binoculars","Throw","Put"};
        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","TCP_M21_Smoke","TCP_M21_SmokeGreen","HandGrenade","Chemlight_green","Chemlight_green"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","TCP_M21_Smoke","TCP_M21_SmokeGreen","HandGrenade","Chemlight_green","Chemlight_green"};
        linkedItems[] = {"OCI_CEArmourNSV2","OCI_CEBoonie","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmourNSV2","OCI_CEBoonie","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        items[] = {"ACE_EarPlugs","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage"};
        respawnItems[] = {"ACE_EarPlugs","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage"};
    };
    class OCI_Marine_Recon_Corpsman: OCI_Marine_Recon_Base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Recon Corpsman";
        icon = "iconManMedic";
        picture = "pictureHeal";
        role = "CombatLifeSaver";
        attendant = 1;
        backpack = "OCI_Marine_Backpack_ReconMed";
        weapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF","Throw","Put"};
        respawnWeapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF","Throw","Put"};
        magazines[] = {"OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","TCP_M21_Smoke","TCP_M21_SmokeGreen","HandGrenade","Chemlight_green","Chemlight_green"};
        respawnMagazines[] = {"OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","TCP_M21_Smoke","TCP_M21_SmokeGreen","HandGrenade","Chemlight_green","Chemlight_green"};
        linkedItems[] = {"OCI_CEArmourNSV2","OCI_CEBoonie","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmourNSV2","OCI_CEBoonie","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        items[] = {"ACE_EarPlugs"};
        respawnItems[] = {"ACE_EarPlugs"};
    };
    class OCI_Marine_Scout_Sniper: OCI_Marine_Recon_Base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Scout Sniper";
        role = "Marksman";
        camouflage = 0.4;
        uniformClass = "U_B_GhillieSuit";
        weapons[] = {"OCI_SRS99","OPTRE_M6G_SF","Throw","Put"};
        respawnWeapons[] = {"OCI_SRS99","OPTRE_M6G_SF","Throw","Put"};
        magazines[] = {"OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","TCP_M21_Smoke","HandGrenade"};
        respawnMagazines[] = {"OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","TCP_M21_Smoke","HandGrenade"};
        linkedItems[] = {"OCI_CEArmourNSV2","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmourNSV2","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        items[] = {"ACE_EarPlugs","FirstAidKit"};
        respawnItems[] = {"ACE_EarPlugs","FirstAidKit"};
    };
    class OCI_Marine_Scout_Spotter: OCI_Marine_Recon_Base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Scout Spotter";
        role = "Marksman";
        camouflage = 0.4;
        uniformClass = "U_B_GhillieSuit";
        weapons[] = {"OCI_BR45_TCP_optic_M11VERO","OPTRE_M6G_SF","OPTRE_Smartfinder","Throw","Put"};
        respawnWeapons[] = {"OCI_BR45_TCP_optic_M11VERO","OPTRE_M6G_SF","OPTRE_Smartfinder","Throw","Put"};
        magazines[] = {"OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","TCP_M21_Smoke","HandGrenade"};
        respawnMagazines[] = {"OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","TCP_M21_Smoke","HandGrenade"};
        linkedItems[] = {"OCI_CEArmourNSV2","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmourNSV2","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        items[] = {"ACE_EarPlugs","FirstAidKit"};
        respawnItems[] = {"ACE_EarPlugs","FirstAidKit"};
    };
    class OCI_Marine_Engineer_Lead: OCI_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Combat Engineer Team Leader";
        editorSubcategory = "OCI_Engineer_EdSubCat";
        facewear = "";
        attendant = 0;
        engineer = 1;
        canDeactivateMines = 1;
        detectSkill = 38;
        icon = "iconManLeader";
        cost = 250000;
        backpack = "OCI_Marine_Backpack_Engineer";
        weapons[] = {"OCI_MA37_TCP_optic_M11VERO","OPTRE_M6G_SF","OPTRE_Binoculars","Throw","Put"};
        respawnWeapons[] = {"OCI_MA37_TCP_optic_M11VERO","OPTRE_M6G_SF","OPTRE_Binoculars","Throw","Put"};
        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","TCP_M21_Smoke","TCP_M21_SmokeGreen","HandGrenade","Chemlight_green","Chemlight_green"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","TCP_M21_Smoke","TCP_M21_SmokeGreen","HandGrenade","Chemlight_green","Chemlight_green"};
        linkedItems[] = {"OCI_CEArmourPouch","OCI_CH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmourPouch","OCI_CH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        items[] = {"ACE_EarPlugs","FirstAidKit"};
        respawnItems[] = {"ACE_EarPlugs","FirstAidKit"};
    };
    class OCI_Marine_Combat_Engineer: OCI_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Combat Engineer";
        editorSubcategory = "OCI_Engineer_EdSubCat";
        facewear = "";
        attendant = 0;
        engineer = 1;
        canDeactivateMines = 1;
        detectSkill = 38;
        icon = "iconManEngineer";
        role = "Sapper";
        backpack = "OCI_Marine_Backpack_Engineer";
        weapons[] = {"OCI_MA37_TCP_optic_M11VERO","OPTRE_M6G_SF","Throw","Put"};
        respawnWeapons[] = {"OCI_MA37_TCP_optic_M11VERO","OPTRE_M6G_SF","Throw","Put"};
        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","TCP_M21_Smoke","TCP_M21_SmokeGreen","HandGrenade","Chemlight_green","Chemlight_green"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","TCP_M21_Smoke","TCP_M21_SmokeGreen","HandGrenade","Chemlight_green","Chemlight_green"};
        linkedItems[] = {"OCI_CEArmourPouch","OCI_CH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmourPouch","OCI_CH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        items[] = {"ACE_EarPlugs","FirstAidKit"};
        respawnItems[] = {"ACE_EarPlugs","FirstAidKit"};
    };
    class OCI_Marine_Breacher: OCI_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Breacher";
        editorSubcategory = "OCI_Engineer_EdSubCat";
        facewear = "";
        attendant = 0;
        engineer = 1;
        canDeactivateMines = 1;
        detectSkill = 38;
        icon = "iconManExplosive";
        role = "Sapper";
        backpack = "OCI_Marine_Backpack_Breacher";
        weapons[] = {"OCI_M45","OPTRE_M6G_SF","Throw","Put"};
        respawnWeapons[] = {"OCI_M45","OPTRE_M6G_SF","Throw","Put"};
        magazines[] = {"OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","TCP_M21_Smoke","HandGrenade","HandGrenade"};
        respawnMagazines[] = {"OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","TCP_M21_Smoke","HandGrenade","HandGrenade"};
        linkedItems[] = {"OCI_CEArmour","OCI_CH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmour","OCI_CH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        items[] = {"ACE_EarPlugs","FirstAidKit"};
        respawnItems[] = {"ACE_EarPlugs","FirstAidKit"};
    };
    class OCI_Marine_Mine_Specialist: OCI_10MEBBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Marine Mine Specialist";
        editorSubcategory = "OCI_Engineer_EdSubCat";
        facewear = "";
        attendant = 0;
        engineer = 1;
        canDeactivateMines = 1;
        detectSkill = 38;
        icon = "iconManExplosive";
        role = "Sapper";
        backpack = "OCI_Marine_Backpack_Mines";
        weapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF","Throw","Put"};
        respawnWeapons[] = {"OCI_M7_SMG","OPTRE_M6G_SF","Throw","Put"};
        magazines[] = {"OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OPTRE_8Rnd_127x40_Mag","OPTRE_8Rnd_127x40_Mag","TCP_M21_Smoke"};
        linkedItems[] = {"OCI_CEArmourPouch","OCI_CH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"OCI_CEArmourPouch","OCI_CH43A_Helmet","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        items[] = {"ACE_EarPlugs","FirstAidKit"};
        respawnItems[] = {"ACE_EarPlugs","FirstAidKit"};
    };
};
