class CfgPatches
{
    class OCI_Militia_Units
    {
        name = "Outer Colony Militia - Units";
        units[]=
        {
            "OCI_INDFOR_Militiaman_AR",
            "OCI_INDFOR_Militiaman_SMG",
            "OCI_INDFOR_Militiaman_DMR",
            "OCI_INDFOR_Militiaman_SG",
            "OCI_INDFOR_Militiaman_Leader",
            "OCI_INDFOR_Militiaman_Medic",
            "OCI_INDFOR_Militiaman_MG",
            "OCI_INDFOR_Militiaman_AT",
            "OCI_INDFOR_Militiaman_Engineer",
            "OCI_INDFOR_Militiaman_Scout",
            "OCI_OPFOR_Militiaman_AR",
            "OCI_OPFOR_Militiaman_SMG",
            "OCI_OPFOR_Militiaman_DMR",
            "OCI_OPFOR_Militiaman_SG",
            "OCI_OPFOR_Militiaman_Leader",
            "OCI_OPFOR_Militiaman_Medic",
            "OCI_OPFOR_Militiaman_MG",
            "OCI_OPFOR_Militiaman_AT",
            "OCI_OPFOR_Militiaman_Engineer",
            "OCI_OPFOR_Militiaman_Scout",
            "OCI_INDFOR_Militiaman_BombMaker",
            "OCI_INDFOR_Militiaman_Sniper",
            "OCI_INDFOR_Militiaman_Spotter",
            "OCI_INDFOR_Militiaman_CellLeader",
            "OCI_OPFOR_Militiaman_BombMaker",
            "OCI_OPFOR_Militiaman_Sniper",
            "OCI_OPFOR_Militiaman_Spotter",
            "OCI_OPFOR_Militiaman_CellLeader",
            "OCI_INDFOR_Militiaman_AR_Winter",
            "OCI_INDFOR_Militiaman_SMG_Winter",
            "OCI_INDFOR_Militiaman_DMR_Winter",
            "OCI_INDFOR_Militiaman_SG_Winter",
            "OCI_INDFOR_Militiaman_Leader_Winter",
            "OCI_INDFOR_Militiaman_Medic_Winter",
            "OCI_INDFOR_Militiaman_MG_Winter",
            "OCI_INDFOR_Militiaman_AT_Winter",
            "OCI_INDFOR_Militiaman_Engineer_Winter",
            "OCI_INDFOR_Militiaman_Scout_Winter",
            "OCI_INDFOR_Militiaman_BombMaker_Winter",
            "OCI_INDFOR_Militiaman_Sniper_Winter",
            "OCI_INDFOR_Militiaman_Spotter_Winter",
            "OCI_INDFOR_Militiaman_CellLeader_Winter",
            "OCI_INDFOR_Militiaman_AR_Desert",
            "OCI_INDFOR_Militiaman_SMG_Desert",
            "OCI_INDFOR_Militiaman_DMR_Desert",
            "OCI_INDFOR_Militiaman_SG_Desert",
            "OCI_INDFOR_Militiaman_Leader_Desert",
            "OCI_INDFOR_Militiaman_Medic_Desert",
            "OCI_INDFOR_Militiaman_MG_Desert",
            "OCI_INDFOR_Militiaman_AT_Desert",
            "OCI_INDFOR_Militiaman_Engineer_Desert",
            "OCI_INDFOR_Militiaman_Scout_Desert",
            "OCI_INDFOR_Militiaman_BombMaker_Desert",
            "OCI_INDFOR_Militiaman_Sniper_Desert",
            "OCI_INDFOR_Militiaman_Spotter_Desert",
            "OCI_INDFOR_Militiaman_CellLeader_Desert",
            "OCI_OPFOR_Militiaman_AR_Winter",
            "OCI_OPFOR_Militiaman_SMG_Winter",
            "OCI_OPFOR_Militiaman_DMR_Winter",
            "OCI_OPFOR_Militiaman_SG_Winter",
            "OCI_OPFOR_Militiaman_Leader_Winter",
            "OCI_OPFOR_Militiaman_Medic_Winter",
            "OCI_OPFOR_Militiaman_MG_Winter",
            "OCI_OPFOR_Militiaman_AT_Winter",
            "OCI_OPFOR_Militiaman_Engineer_Winter",
            "OCI_OPFOR_Militiaman_Scout_Winter",
            "OCI_OPFOR_Militiaman_BombMaker_Winter",
            "OCI_OPFOR_Militiaman_Sniper_Winter",
            "OCI_OPFOR_Militiaman_Spotter_Winter",
            "OCI_OPFOR_Militiaman_CellLeader_Winter",
            "OCI_OPFOR_Militiaman_AR_Desert",
            "OCI_OPFOR_Militiaman_SMG_Desert",
            "OCI_OPFOR_Militiaman_DMR_Desert",
            "OCI_OPFOR_Militiaman_SG_Desert",
            "OCI_OPFOR_Militiaman_Leader_Desert",
            "OCI_OPFOR_Militiaman_Medic_Desert",
            "OCI_OPFOR_Militiaman_MG_Desert",
            "OCI_OPFOR_Militiaman_AT_Desert",
            "OCI_OPFOR_Militiaman_Engineer_Desert",
            "OCI_OPFOR_Militiaman_Scout_Desert",
            "OCI_OPFOR_Militiaman_BombMaker_Desert",
            "OCI_OPFOR_Militiaman_Sniper_Desert",
            "OCI_OPFOR_Militiaman_Spotter_Desert",
            "OCI_OPFOR_Militiaman_CellLeader_Desert"
        };
        requiredAddons[] =
        {
            "OCI_Militia"
        };
    };
};
class EventHandlers;
class CfgVehicles
{
    // Pre-filled backpacks, shared by both sides
    class B_FieldPack_khk;
    class B_AssaultPack_rgr;
    class TCP_B_M43_Medium_Rucksack_White;
    class B_AssaultPack_khk;
    class OCI_Militia_Backpack_Medic: B_AssaultPack_rgr
    {
        scope = 1;
        class TransportMagazines {};
        class TransportItems
        {
            class _xx_Medikit
            {
                name = "Medikit";
                count = 1;
            };
            class _xx_FirstAidKit
            {
                name = "FirstAidKit";
                count = 5;
            };
            class _xx_ACE_packingBandage
            {
                name = "ACE_packingBandage";
                count = 10;
            };
            class _xx_ACE_elasticBandage
            {
                name = "ACE_elasticBandage";
                count = 10;
            };
            class _xx_ACE_splint
            {
                name = "ACE_splint";
                count = 2;
            };
            class _xx_ACE_bloodIV_500
            {
                name = "ACE_bloodIV_500";
                count = 2;
            };
        };
        class TransportWeapons {};
    };
    class OCI_Militia_Backpack_MG: B_FieldPack_khk
    {
        scope = 1;
        class TransportMagazines
        {
            class _xx_OCI_100rnd_762x51_Mag
            {
                magazine = "OCI_100rnd_762x51_Mag";
                count = 3;
            };
        };
        class TransportItems {};
        class TransportWeapons {};
    };
    class OCI_Militia_Backpack_AT: B_FieldPack_khk
    {
        scope = 1;
        class TransportMagazines
        {
            class _xx_OCI_1Rnd_50x137_HEAT
            {
                magazine = "OCI_1Rnd_50x137_HEAT";
                count = 2;
            };
            class _xx_OCI_1Rnd_50x137_HE
            {
                magazine = "OCI_1Rnd_50x137_HE";
                count = 1;
            };
        };
        class TransportItems {};
        class TransportWeapons {};
    };
    class OCI_Militia_Backpack_BombMaker: B_FieldPack_khk
    {
        scope = 1;
        class TransportMagazines
        {
            class _xx_IEDUrbanSmall_Remote_Mag
            {
                magazine = "IEDUrbanSmall_Remote_Mag";
                count = 2;
            };
            class _xx_IEDLandSmall_Remote_Mag
            {
                magazine = "IEDLandSmall_Remote_Mag";
                count = 1;
            };
        };
        class TransportItems {};
        class TransportWeapons {};
    };
    class OCI_Militia_Backpack_Engineer: B_FieldPack_khk
    {
        scope = 1;
        class TransportMagazines {};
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
        };
        class TransportWeapons {};
    };

	class O_Soldier_F;
    class OCI_INDFOR_Militia_UnitBase: O_Soldier_F
    {
        scope = 0;
        scopeCurator = 0;
        
        author = "Salmon";
        side = 2;
        faction = "OCI_Militia_Fac";
        editorCategory = "OCI_Militia_EdCat";
        editorSubcategory = "OCI_Infantry_EdSubCat";
        backpack = "";
        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;
        identityTypes[] = {"Head_Euro","LanguagePER_F","G_IRAN_default"};
        uniformClass = "OPTRE_Ins_ER_jacket_surplus_redshirt";
        uniformList[] = {
        };
        vestList[] = {
        };
        headgearList[] = {
        };
        facewearList[] = {
        };
        backpackList[] = {
        };

        items[] = {"ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","FirstAidKit"};
        respawnItems[] = {"ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","FirstAidKit"};
        
    };
    class OCI_INDFOR_Militiaman_AR: OCI_INDFOR_Militia_UnitBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (AR)";
        weapons[] = {"OCI_MA37_TCP_optic_M11VERO", "Throw", "Put"};
        respawnWeapons[] = {"OCI_MA37_TCP_optic_M11VERO", "Throw", "Put"};
        linkedItems[] = {"V_LegStrapBag_black_F","H_Bandanna_cbr_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_LegStrapBag_black_F","H_Bandanna_cbr_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","TCP_M21_Smoke","TCP_M21_Smoke"}; 
        headgearList[] = {
            "None",.5,
            "H_Construction_headset_black_F",.5,
            "H_Hat_Safari_olive_F",.5,
            "H_Watchcap_red",.5,
            "H_Bandanna_sgg_headset",.5,
            "H_Bandanna_camo_headset",.5,
            "H_Bandanna_cbr_headset",.5,
            "H_Bandanna_gry",0.5,
            "H_Bandanna_khk",0.5,
            "H_Cap_oli",0.5,
            "OPTRE_h_PatrolCap_Brown",0.5
        };
        facewearList[] = {
            "None",.5,
            "OPTRE_Glasses_Cigarette",.1,
            "G_Balaclava_GreenStrips",.1,
            "G_Bandanna_oli",.1,
            "G_Bandanna_khk",.1,
            "G_Bandanna_tan",0.1,
            "G_Bandanna_blk",0.1,
            "G_Aviator",0.1,
            "G_Shades_Black",0.1
        };
        uniformList[] = {
            "OPTRE_Ins_ER_jacket_surplus_redshirt",.5,
            "OPTRE_Ins_ER_jacket_od_surplus",.5,
            "OPTRE_Ins_ER_jacket_surplus_brown",.5,
            "OPTRE_Ins_ER_rolled_OD_crimson",.5,
            "OPTRE_Ins_ER_jacket_surplus_OD",0.5,
            "OPTRE_Ins_ER_jacket_brown_surplus",0.5,
            "OPTRE_Ins_ER_rolled_surplus_crimson",0.5
        };
        vestList[] = {
            "V_LegStrapBag_black_F",0.5,
            "V_LegStrapBag_olive_F",0.5,
            "V_LegStrapBag_coyote_F",0.5,
            "V_TacVest_khk",0.25,
            "V_TacVest_oli",0.25,
            "V_TacVest_brn",0.25
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_INDFOR_Militiaman_SMG: OCI_INDFOR_Militia_UnitBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (SMG)";
        weapons[] = {"OCI_M6J", "Throw", "Put"};
        respawnWeapons[] = {"OCI_M6J", "Throw", "Put"};
        uniformClass = "OPTRE_Ins_ER_uniform_GGod";
        linkedItems[] = {"V_LegStrapBag_olive_F","H_Cap_blk_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_LegStrapBag_olive_F","H_Cap_blk_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        magazines[] = {"OCI_36Rnd_127x30_SAP_Mag","OCI_36Rnd_127x30_SAP_Mag","OCI_36Rnd_127x30_SAP_Mag","OCI_36Rnd_127x30_SAP_Mag","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_36Rnd_127x30_SAP_Mag","OCI_36Rnd_127x30_SAP_Mag","OCI_36Rnd_127x30_SAP_Mag","OCI_36Rnd_127x30_SAP_Mag","TCP_M21_Smoke"};
        headgearList[] = {
            "None",.5,
            "H_Cap_blk_headset",.5,
            "H_Construction_headset_orange_F",.1,
            "H_Cap_grn_headset",.5,
            "H_Cap_red_headset",.5,
            "H_Cap_red",0.5,
            "H_Cap_oli",0.5,
            "H_Watchcap_khk",0.5,
            "H_Bandanna_gry",0.5
        };
        facewearList[] = {
            "None",.5,
            "OPTRE_Glasses_Cigarette",.1,
            "G_Balaclava_GreenStrips",.1,
            "G_Bandanna_oli",.1,
            "G_Bandanna_khk",.1,
            "G_Bandanna_tan",0.1,
            "G_Bandanna_blk",0.1,
            "G_Aviator",0.1,
            "G_Shades_Black",0.1
        };
        uniformList[] = {
            "OPTRE_Ins_ER_uniform_GGod",.5,
            "OPTRE_Ins_ER_uniform_GGgrey",.5,
            "OPTRE_Ins_ER_rolled_OD_blknred",.5,
            "OPTRE_Ins_ER_rolled_jean_orca",.5,
            "OPTRE_Ins_ER_rolled_OD_blknblu",0.5,
            "OPTRE_Ins_ER_rolled_surplus_black",0.5,
            "OPTRE_Ins_ER_jacket_surplus_redshirt",0.5
        };
        vestList[] = {
            "V_LegStrapBag_black_F",0.5,
            "V_LegStrapBag_olive_F",0.5,
            "V_LegStrapBag_coyote_F",0.5,
            "V_TacVest_khk",0.25,
            "V_TacVest_oli",0.25,
            "V_TacVest_brn",0.25
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_INDFOR_Militiaman_DMR: OCI_INDFOR_Militia_UnitBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (DMR)";
        weapons[] = {"OCI_M392_DMR", "Throw", "Put"};
        respawnWeapons[] = {"OCI_M392_DMR", "Throw", "Put"};
        uniformClass = "OPTRE_Ins_ER_uniform_GAgreen";
        linkedItems[] = {"V_Pocketed_coyote_F","H_Booniehat_tan_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Pocketed_coyote_F","H_Booniehat_tan_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        magazines[] = {"OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        headgearList[] = {
            "None",.5,
            "H_Booniehat_tan_headset",.5,
            "H_Construction_headset_vrana_F",.1,
            "H_Booniehat_oli_headset",.5,
            "H_Booniehat_mgrn_headset",.5,
            "H_ShemagOpen_tan",0.5,
            "H_ShemagOpen_khk",0.5,
            "OPTRE_h_PatrolCap_Green",0.5
        };
        facewearList[] = {
            "None",.5,
            "OPTRE_Glasses_Cigarette",.1,
            "G_Balaclava_GreenStrips",.1,
            "G_Bandanna_oli",.1,
            "G_Bandanna_khk",.1,
            "G_Bandanna_tan",0.1,
            "G_Bandanna_blk",0.1,
            "G_Aviator",0.1,
            "G_Shades_Black",0.1
        };
        uniformList[] = {
            "OPTRE_Ins_ER_uniform_GAgreen",.5,
            "OPTRE_Ins_URF_Combat_Jungle_Uniform",.5,
            "OPTRE_Ins_ER_rolled_OD_blknred",.5,
            "OPTRE_Ins_URF_Combat_Woodland_Uniform",.5,
            "OPTRE_Ins_ER_rolled_surplus_black",.5,
            "OPTRE_Ins_ER_jacket_surplus_OD",0.5,
            "OPTRE_Ins_ER_jacket_surplus_brown",0.5
        };
        vestList[] = {
            "V_Pocketed_coyote_F",0.5,
            "V_Pocketed_olive_F",0.5,
            "V_Pocketed_black_F",0.5,
            "V_TacVest_khk",0.25,
            "V_TacVest_oli",0.25,
            "V_TacVest_brn",0.25
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_INDFOR_Militiaman_SG: OCI_INDFOR_Militia_UnitBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (SG)";
        weapons[] = {"OCI_M45", "Throw", "Put"};
        respawnWeapons[] = {"OCI_M45", "Throw", "Put"};
        uniformClass = "U_C_ManJacket_01_orange";
        linkedItems[] = {"V_BandollierB_rgr","H_Watchcap_camo","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_BandollierB_rgr","H_Watchcap_camo","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        magazines[] = {"OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","TCP_M21_Smoke","TCP_M21_Smoke"};
        headgearList[] = {
            "None",.5,
            "H_Watchcap_camo",.5,
            "H_Construction_headset_vrana_F",.1,
            "H_Watchcap_sgg",.5,
            "H_Watchcap_blk",.5,
            "H_Watchcap_khk",0.5,
            "H_Watchcap_cbr",0.5,
            "H_Cap_red",0.5,
            "H_Bandanna_khk",0.5
        };
        facewearList[] = {
            "None",.5,
            "OPTRE_Glasses_Cigarette",.1,
            "G_Balaclava_GreenStrips",.1,
            "G_Bandanna_oli",.1,
            "G_Bandanna_khk",.1,
            "G_Bandanna_tan",0.1,
            "G_Bandanna_blk",0.1,
            "G_Aviator",0.1,
            "G_Shades_Black",0.1
        };
        uniformList[] = {
            "U_C_ManJacket_01_orange",.5,
            "U_C_ManJacket_01_pink",.5,
            "U_C_ManJacket_01_gray",.5,
            "U_C_ManJacket_01_sage",.5,
            "OPTRE_Ins_ER_jacket_brown_surplus",0.5,
            "OPTRE_Ins_ER_jacket_surplus_redshirt",0.5,
            "OPTRE_Ins_ER_rolled_OD_crimson",0.5
        };
        vestList[] = {
            "V_BandollierB_rgr",0.5,
            "V_BandollierB_khk",0.5,
            "V_BandollierB_cbr",0.5,
            "V_BandollierB_blk",0.5,
            "V_TacVest_khk",0.35,
            "V_TacVest_oli",0.35,
            "V_TacVest_brn",0.3
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_INDFOR_Militiaman_Leader: OCI_INDFOR_Militiaman_AR
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (TL)";
        icon = "iconManLeader";
        weapons[] = {"OCI_BR45_TCP_optic_M11VERO","OCI_M6C","Binocular","Throw","Put"};
        respawnWeapons[] = {"OCI_BR45_TCP_optic_M11VERO","OCI_M6C","Binocular","Throw","Put"};
        magazines[] = {"OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        linkedItems[] = {"V_Chestrig_khk","H_Booniehat_oli_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_Booniehat_oli_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        headgearList[] = {
            "H_Booniehat_oli_headset",0.5,
            "H_Booniehat_tan_headset",0.5,
            "H_Cap_blk_headset",0.5,
            "H_Bandanna_camo_headset",0.5,
            "H_MilCap_gry",0.5,
            "H_Beret_blk",0.5,
            "OPTRE_h_PatrolCap_Green",0.5
        };
        uniformList[] = {
            "OPTRE_Ins_ER_jacket_od_surplus",0.5,
            "OPTRE_Ins_ER_jacket_surplus_OD",0.5,
            "OPTRE_Ins_ER_jacket_surplus_brown",0.5,
            "OPTRE_Ins_ER_rolled_surplus_black",0.5
        };
        vestList[] = {
            "V_Chestrig_khk",0.5,
            "V_Chestrig_oli",0.5,
            "V_Chestrig_blk",0.5,
            "V_TacVest_khk",0.25,
            "V_TacVest_oli",0.25,
            "V_TacVest_brn",0.25
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_INDFOR_Militiaman_Medic: OCI_INDFOR_Militiaman_SMG
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (Medic)";
        icon = "iconManMedic";
        role = "CombatLifeSaver";
        attendant = 1;
        backpack = "OCI_Militia_Backpack_Medic";
        weapons[] = {"OCI_M7_SMG","Throw","Put"};
        respawnWeapons[] = {"OCI_M7_SMG","Throw","Put"};
        magazines[] = {"OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        linkedItems[] = {"V_LegStrapBag_olive_F","H_Cap_red_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_LegStrapBag_olive_F","H_Cap_red_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {
            "OPTRE_Ins_ER_jacket_surgeon1",0.5,
            "OPTRE_Ins_ER_jacket_surgeon2",0.5,
            "OPTRE_Ins_ER_uniform_GGod",0.2,
            "OPTRE_Ins_ER_uniform_GGgrey",0.2
        };
        vestList[] = {
            "V_LegStrapBag_black_F",0.5,
            "V_LegStrapBag_olive_F",0.5,
            "V_LegStrapBag_coyote_F",0.5,
            "V_TacVest_khk",0.25,
            "V_TacVest_oli",0.25,
            "V_TacVest_brn",0.25
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_INDFOR_Militiaman_MG: OCI_INDFOR_Militiaman_AR
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (MG)";
        icon = "iconManMG";
        role = "MachineGunner";
        backpack = "OCI_Militia_Backpack_MG";
        weapons[] = {"OCI_LMG_M731_TCP_acc_carryHandle_M731_TCP_optic_EVOSD_TCP_bipod_01","Throw","Put"};
        respawnWeapons[] = {"OCI_LMG_M731_TCP_acc_carryHandle_M731_TCP_optic_EVOSD_TCP_bipod_01","Throw","Put"};
        magazines[] = {"OCI_100rnd_762x51_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_100rnd_762x51_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        linkedItems[] = {"V_BandollierB_rgr","H_Bandanna_sgg_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_BandollierB_rgr","H_Bandanna_sgg_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        vestList[] = {
            "V_BandollierB_rgr",0.5,
            "V_BandollierB_khk",0.5,
            "V_BandollierB_cbr",0.5,
            "V_BandollierB_blk",0.5,
            "V_TacVest_khk",0.35,
            "V_TacVest_oli",0.35,
            "V_TacVest_brn",0.3
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_INDFOR_Militiaman_AT: OCI_INDFOR_Militiaman_SMG
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (AT)";
        icon = "iconManAT";
        role = "MissileSpecialist";
        backpack = "OCI_Militia_Backpack_AT";
        weapons[] = {"OCI_MA37K","OCI_Fang2","Throw","Put"};
        respawnWeapons[] = {"OCI_MA37K","OCI_Fang2","Throw","Put"};
        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_1Rnd_50x137_HEAT","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_1Rnd_50x137_HEAT","TCP_M21_Smoke","TCP_M21_Smoke"};
        linkedItems[] = {"V_BandollierB_rgr","H_Cap_grn_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_BandollierB_rgr","H_Cap_grn_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        vestList[] = {
            "V_BandollierB_rgr",0.5,
            "V_BandollierB_khk",0.5,
            "V_BandollierB_cbr",0.5,
            "V_BandollierB_blk",0.5,
            "V_TacVest_khk",0.35,
            "V_TacVest_oli",0.35,
            "V_TacVest_brn",0.3
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_INDFOR_Militiaman_Engineer: OCI_INDFOR_Militiaman_SG
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (Engineer)";
        icon = "iconManEngineer";
        role = "Sapper";
        engineer = 1;
        canDeactivateMines = 1;
        uniformClass = "U_C_ManJacket_01_gray";
        backpack = "OCI_Militia_Backpack_Engineer";
        weapons[] = {"OCI_M45","Throw","Put"};
        respawnWeapons[] = {"OCI_M45","Throw","Put"};
        magazines[] = {"OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","TCP_M21_Smoke","TCP_M21_Smoke"};
        linkedItems[] = {"V_LegStrapBag_black_F","H_Construction_headset_orange_F","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_LegStrapBag_black_F","H_Construction_headset_orange_F","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        headgearList[] = {
            "H_Construction_headset_orange_F",0.5,
            "H_Construction_headset_black_F",0.5,
            "H_Construction_headset_vrana_F",0.5,
            "H_Watchcap_blk",0.2
        };
        vestList[] = {
            "V_LegStrapBag_black_F",0.5,
            "V_LegStrapBag_olive_F",0.5,
            "V_LegStrapBag_coyote_F",0.5,
            "V_TacVest_khk",0.25,
            "V_TacVest_oli",0.25,
            "V_TacVest_brn",0.25
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_INDFOR_Militiaman_Scout: OCI_INDFOR_Militiaman_SG
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (Scout)";
        uniformClass = "U_C_ManJacket_01_sage";
        weapons[] = {"OCI_M6C","Binocular","Throw","Put"};
        respawnWeapons[] = {"OCI_M6C","Binocular","Throw","Put"};
        magazines[] = {"OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        linkedItems[] = {"V_LegStrapBag_olive_F","H_Hat_Safari_olive_F","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_LegStrapBag_olive_F","H_Hat_Safari_olive_F","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        headgearList[] = {
            "None",0.5,
            "H_Hat_Safari_olive_F",0.5,
            "H_Watchcap_red",0.5,
            "H_Watchcap_blk",0.5
        };
        facewearList[] = {
            "None",0.5,
            "OPTRE_Glasses_Cigarette",0.2
        };
        vestList[] = {
            "V_LegStrapBag_black_F",0.5,
            "V_LegStrapBag_olive_F",0.5,
            "V_LegStrapBag_coyote_F",0.5,
            "V_TacVest_khk",0.25,
            "V_TacVest_oli",0.25,
            "V_TacVest_brn",0.25
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_INDFOR_Militiaman_BombMaker: OCI_INDFOR_Militiaman_Engineer
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (Bomb Maker)";
        icon = "iconManExplosive";
        backpack = "OCI_Militia_Backpack_BombMaker";
        weapons[] = {"OCI_M6J","Throw","Put"};
        respawnWeapons[] = {"OCI_M6J","Throw","Put"};
        magazines[] = {"OCI_36Rnd_127x30_SAP_Mag","OCI_36Rnd_127x30_SAP_Mag","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_36Rnd_127x30_SAP_Mag","OCI_36Rnd_127x30_SAP_Mag","TCP_M21_Smoke"};
        linkedItems[] = {"V_LegStrapBag_black_F","H_Watchcap_blk","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_LegStrapBag_black_F","H_Watchcap_blk","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        items[] = {"ACE_Cellphone","ACE_Clacker","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","FirstAidKit"};
        respawnItems[] = {"ACE_Cellphone","ACE_Clacker","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","FirstAidKit"};
        headgearList[] = {
            "None",0.3,
            "H_Watchcap_blk",0.5,
            "H_Cap_oli",0.3
        };
        facewearList[] = {
            "G_Bandanna_blk",0.5,
            "G_Shades_Black",0.3,
            "None",0.3
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0),1,1,1,1,nil] call OCI_fnc_RandomizeGear";
        };
    };
    class OCI_INDFOR_Militiaman_Sniper: OCI_INDFOR_Militia_UnitBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (Sniper)";
        role = "Marksman";
        camouflage = 0.6;
        uniformClass = "U_I_GhillieSuit";
        weapons[] = {"OCI_SRS99","OCI_M6C","Throw","Put"};
        respawnWeapons[] = {"OCI_SRS99","OCI_M6C","Throw","Put"};
        magazines[] = {"OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke"};
        linkedItems[] = {"V_Chestrig_oli","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_oli","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
    };
    class OCI_INDFOR_Militiaman_Spotter: OCI_INDFOR_Militia_UnitBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (Spotter)";
        role = "Marksman";
        camouflage = 0.6;
        uniformClass = "U_I_GhillieSuit";
        weapons[] = {"OCI_BR45_TCP_optic_M11VERO","OCI_M6C","Rangefinder","Throw","Put"};
        respawnWeapons[] = {"OCI_BR45_TCP_optic_M11VERO","OCI_M6C","Rangefinder","Throw","Put"};
        magazines[] = {"OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        linkedItems[] = {"V_Chestrig_oli","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_oli","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
    };
    class OCI_INDFOR_Militiaman_CellLeader: OCI_INDFOR_Militiaman_Leader
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (Masked Cell Leader)";
        cost = 250000;
        weapons[] = {"OCI_MA37K_TCP_optic_M11VERO","OCI_M6C","Binocular","Throw","Put"};
        respawnWeapons[] = {"OCI_MA37K_TCP_optic_M11VERO","OCI_M6C","Binocular","Throw","Put"};
        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        headgearList[] = {
            "None",0.3,
            "H_Watchcap_blk",0.5,
            "H_Cap_blk_headset",0.3,
            "H_Bandanna_gry",0.3
        };
        facewearList[] = {
            "G_Balaclava_blk",0.6,
            "G_Balaclava_oli",0.3,
            "G_Balaclava_lowprofile",0.3
        };
        uniformList[] = {
            "OPTRE_Ins_ER_rolled_surplus_black",0.5,
            "OPTRE_Ins_ER_jacket_surplus_brown",0.3,
            "OPTRE_Ins_ER_uniform_GGgrey",0.3
        };
        vestList[] = {
            "V_Chestrig_blk",0.5,
            "V_TacVest_blk",0.5
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0),1,1,1,1,nil] call OCI_fnc_RandomizeGear";
        };
    };
    class OCI_Militia_Backpack_Medic_Winter: TCP_B_M43_Medium_Rucksack_White
    {
        scope = 1;
        class TransportMagazines {};
        class TransportItems
        {
            class _xx_Medikit
            {
                name = "Medikit";
                count = 1;
            };
            class _xx_FirstAidKit
            {
                name = "FirstAidKit";
                count = 5;
            };
            class _xx_ACE_packingBandage
            {
                name = "ACE_packingBandage";
                count = 10;
            };
            class _xx_ACE_elasticBandage
            {
                name = "ACE_elasticBandage";
                count = 10;
            };
            class _xx_ACE_splint
            {
                name = "ACE_splint";
                count = 2;
            };
            class _xx_ACE_bloodIV_500
            {
                name = "ACE_bloodIV_500";
                count = 2;
            };
        };
        class TransportWeapons {};
    };
    class OCI_Militia_Backpack_Medic_Desert: B_AssaultPack_khk
    {
        scope = 1;
        class TransportMagazines {};
        class TransportItems
        {
            class _xx_Medikit
            {
                name = "Medikit";
                count = 1;
            };
            class _xx_FirstAidKit
            {
                name = "FirstAidKit";
                count = 5;
            };
            class _xx_ACE_packingBandage
            {
                name = "ACE_packingBandage";
                count = 10;
            };
            class _xx_ACE_elasticBandage
            {
                name = "ACE_elasticBandage";
                count = 10;
            };
            class _xx_ACE_splint
            {
                name = "ACE_splint";
                count = 2;
            };
            class _xx_ACE_bloodIV_500
            {
                name = "ACE_bloodIV_500";
                count = 2;
            };
        };
        class TransportWeapons {};
    };
    class OCI_Militia_Backpack_MG_Winter: TCP_B_M43_Medium_Rucksack_White
    {
        scope = 1;
        class TransportMagazines
        {
            class _xx_OCI_100rnd_762x51_Mag
            {
                magazine = "OCI_100rnd_762x51_Mag";
                count = 3;
            };
        };
        class TransportItems {};
        class TransportWeapons {};
    };
    class OCI_Militia_Backpack_AT_Winter: TCP_B_M43_Medium_Rucksack_White
    {
        scope = 1;
        class TransportMagazines
        {
            class _xx_OCI_1Rnd_50x137_HEAT
            {
                magazine = "OCI_1Rnd_50x137_HEAT";
                count = 2;
            };
            class _xx_OCI_1Rnd_50x137_HE
            {
                magazine = "OCI_1Rnd_50x137_HE";
                count = 1;
            };
        };
        class TransportItems {};
        class TransportWeapons {};
    };
    class OCI_Militia_Backpack_BombMaker_Winter: TCP_B_M43_Medium_Rucksack_White
    {
        scope = 1;
        class TransportMagazines
        {
            class _xx_IEDUrbanSmall_Remote_Mag
            {
                magazine = "IEDUrbanSmall_Remote_Mag";
                count = 2;
            };
            class _xx_IEDLandSmall_Remote_Mag
            {
                magazine = "IEDLandSmall_Remote_Mag";
                count = 1;
            };
        };
        class TransportItems {};
        class TransportWeapons {};
    };
    class OCI_Militia_Backpack_Engineer_Winter: TCP_B_M43_Medium_Rucksack_White
    {
        scope = 1;
        class TransportMagazines {};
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
        };
        class TransportWeapons {};
    };
	class I_Soldier_F;
    class OCI_OPFOR_Militia_UnitBase: I_Soldier_F
    {
        scope = 0;
        scopeCurator = 0;
        
        author = "Salmon";
        side = 0;
        faction = "OCI_Militia_OPFOR_Fac";
        editorCategory = "OCI_Militia_EdCat";
        editorSubcategory = "OCI_Infantry_EdSubCat";
        backpack = "";
        attendant = 0;
        engineer = 0;
        canDeactivateMines = 0;
        identityTypes[] = {"Head_Euro","LanguagePER_F","G_IRAN_default"};
        uniformClass = "OPTRE_Ins_ER_jacket_surplus_redshirt";
        uniformList[] = {
        };
        vestList[] = {
        };
        headgearList[] = {
        };
        facewearList[] = {
        };
        backpackList[] = {
        };

        items[] = {"ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","FirstAidKit"};
        respawnItems[] = {"ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","FirstAidKit"};
        
    };
    class OCI_OPFOR_Militiaman_AR: OCI_OPFOR_Militia_UnitBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (AR)";
        weapons[] = {"OCI_MA37_TCP_optic_M11VERO", "Throw", "Put"};
        respawnWeapons[] = {"OCI_MA37_TCP_optic_M11VERO", "Throw", "Put"};
        linkedItems[] = {"V_LegStrapBag_black_F","H_Bandanna_cbr_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_LegStrapBag_black_F","H_Bandanna_cbr_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","TCP_M21_Smoke","TCP_M21_Smoke"}; 
        headgearList[] = {
            "None",.5,
            "H_Construction_headset_black_F",.5,
            "H_Hat_Safari_olive_F",.5,
            "H_Watchcap_red",.5,
            "H_Bandanna_sgg_headset",.5,
            "H_Bandanna_camo_headset",.5,
            "H_Bandanna_cbr_headset",.5,
            "H_Bandanna_gry",0.5,
            "H_Bandanna_khk",0.5,
            "H_Cap_oli",0.5,
            "OPTRE_h_PatrolCap_Brown",0.5
        };
        facewearList[] = {
            "None",.5,
            "OPTRE_Glasses_Cigarette",.1,
            "G_Balaclava_GreenStrips",.1,
            "G_Bandanna_oli",.1,
            "G_Bandanna_khk",.1,
            "G_Bandanna_tan",0.1,
            "G_Bandanna_blk",0.1,
            "G_Aviator",0.1,
            "G_Shades_Black",0.1
        };
        uniformList[] = {
            "OPTRE_Ins_ER_jacket_surplus_redshirt",.5,
            "OPTRE_Ins_ER_jacket_od_surplus",.5,
            "OPTRE_Ins_ER_jacket_surplus_brown",.5,
            "OPTRE_Ins_ER_rolled_OD_crimson",.5,
            "OPTRE_Ins_ER_jacket_surplus_OD",0.5,
            "OPTRE_Ins_ER_jacket_brown_surplus",0.5,
            "OPTRE_Ins_ER_rolled_surplus_crimson",0.5
        };
        vestList[] = {
            "V_LegStrapBag_black_F",0.5,
            "V_LegStrapBag_olive_F",0.5,
            "V_LegStrapBag_coyote_F",0.5,
            "V_TacVest_khk",0.25,
            "V_TacVest_oli",0.25,
            "V_TacVest_brn",0.25
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_OPFOR_Militiaman_SMG: OCI_OPFOR_Militia_UnitBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (SMG)";
        weapons[] = {"OCI_M6J", "Throw", "Put"};
        respawnWeapons[] = {"OCI_M6J", "Throw", "Put"};
        uniformClass = "OPTRE_Ins_ER_uniform_GGod";
        linkedItems[] = {"V_LegStrapBag_olive_F","H_Cap_blk_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_LegStrapBag_olive_F","H_Cap_blk_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        magazines[] = {"OCI_36Rnd_127x30_SAP_Mag","OCI_36Rnd_127x30_SAP_Mag","OCI_36Rnd_127x30_SAP_Mag","OCI_36Rnd_127x30_SAP_Mag","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_36Rnd_127x30_SAP_Mag","OCI_36Rnd_127x30_SAP_Mag","OCI_36Rnd_127x30_SAP_Mag","OCI_36Rnd_127x30_SAP_Mag","TCP_M21_Smoke"};
        headgearList[] = {
            "None",.5,
            "H_Cap_blk_headset",.5,
            "H_Construction_headset_orange_F",.1,
            "H_Cap_grn_headset",.5,
            "H_Cap_red_headset",.5,
            "H_Cap_red",0.5,
            "H_Cap_oli",0.5,
            "H_Watchcap_khk",0.5,
            "H_Bandanna_gry",0.5
        };
        facewearList[] = {
            "None",.5,
            "OPTRE_Glasses_Cigarette",.1,
            "G_Balaclava_GreenStrips",.1,
            "G_Bandanna_oli",.1,
            "G_Bandanna_khk",.1,
            "G_Bandanna_tan",0.1,
            "G_Bandanna_blk",0.1,
            "G_Aviator",0.1,
            "G_Shades_Black",0.1
        };
        uniformList[] = {
            "OPTRE_Ins_ER_uniform_GGod",.5,
            "OPTRE_Ins_ER_uniform_GGgrey",.5,
            "OPTRE_Ins_ER_rolled_OD_blknred",.5,
            "OPTRE_Ins_ER_rolled_jean_orca",.5,
            "OPTRE_Ins_ER_rolled_OD_blknblu",0.5,
            "OPTRE_Ins_ER_rolled_surplus_black",0.5,
            "OPTRE_Ins_ER_jacket_surplus_redshirt",0.5
        };
        vestList[] = {
            "V_LegStrapBag_black_F",0.5,
            "V_LegStrapBag_olive_F",0.5,
            "V_LegStrapBag_coyote_F",0.5,
            "V_TacVest_khk",0.25,
            "V_TacVest_oli",0.25,
            "V_TacVest_brn",0.25
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_OPFOR_Militiaman_DMR: OCI_OPFOR_Militia_UnitBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (DMR)";
        weapons[] = {"OCI_M392_DMR", "Throw", "Put"};
        respawnWeapons[] = {"OCI_M392_DMR", "Throw", "Put"};
        uniformClass = "OPTRE_Ins_ER_uniform_GAgreen";
        linkedItems[] = {"V_Pocketed_coyote_F","H_Booniehat_tan_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Pocketed_coyote_F","H_Booniehat_tan_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        magazines[] = {"OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","OCI_15Rnd_762x51_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        headgearList[] = {
            "None",.5,
            "H_Booniehat_tan_headset",.5,
            "H_Construction_headset_vrana_F",.1,
            "H_Booniehat_oli_headset",.5,
            "H_Booniehat_mgrn_headset",.5,
            "H_ShemagOpen_tan",0.5,
            "H_ShemagOpen_khk",0.5,
            "OPTRE_h_PatrolCap_Green",0.5
        };
        facewearList[] = {
            "None",.5,
            "OPTRE_Glasses_Cigarette",.1,
            "G_Balaclava_GreenStrips",.1,
            "G_Bandanna_oli",.1,
            "G_Bandanna_khk",.1,
            "G_Bandanna_tan",0.1,
            "G_Bandanna_blk",0.1,
            "G_Aviator",0.1,
            "G_Shades_Black",0.1
        };
        uniformList[] = {
            "OPTRE_Ins_ER_uniform_GAgreen",.5,
            "OPTRE_Ins_URF_Combat_Jungle_Uniform",.5,
            "OPTRE_Ins_ER_rolled_OD_blknred",.5,
            "OPTRE_Ins_URF_Combat_Woodland_Uniform",.5,
            "OPTRE_Ins_ER_rolled_surplus_black",.5,
            "OPTRE_Ins_ER_jacket_surplus_OD",0.5,
            "OPTRE_Ins_ER_jacket_surplus_brown",0.5
        };
        vestList[] = {
            "V_Pocketed_coyote_F",0.5,
            "V_Pocketed_olive_F",0.5,
            "V_Pocketed_black_F",0.5,
            "V_TacVest_khk",0.25,
            "V_TacVest_oli",0.25,
            "V_TacVest_brn",0.25
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_OPFOR_Militiaman_SG: OCI_OPFOR_Militia_UnitBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (SG)";
        weapons[] = {"OCI_M45", "Throw", "Put"};
        respawnWeapons[] = {"OCI_M45", "Throw", "Put"};
        uniformClass = "U_C_ManJacket_01_orange";
        linkedItems[] = {"V_BandollierB_rgr","H_Watchcap_camo","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_BandollierB_rgr","H_Watchcap_camo","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        magazines[] = {"OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","TCP_M21_Smoke","TCP_M21_Smoke"};
        headgearList[] = {
            "None",.5,
            "H_Watchcap_camo",.5,
            "H_Construction_headset_vrana_F",.1,
            "H_Watchcap_sgg",.5,
            "H_Watchcap_blk",.5,
            "H_Watchcap_khk",0.5,
            "H_Watchcap_cbr",0.5,
            "H_Cap_red",0.5,
            "H_Bandanna_khk",0.5
        };
        facewearList[] = {
            "None",.5,
            "OPTRE_Glasses_Cigarette",.1,
            "G_Balaclava_GreenStrips",.1,
            "G_Bandanna_oli",.1,
            "G_Bandanna_khk",.1,
            "G_Bandanna_tan",0.1,
            "G_Bandanna_blk",0.1,
            "G_Aviator",0.1,
            "G_Shades_Black",0.1
        };
        uniformList[] = {
            "U_C_ManJacket_01_orange",.5,
            "U_C_ManJacket_01_pink",.5,
            "U_C_ManJacket_01_gray",.5,
            "U_C_ManJacket_01_sage",.5,
            "OPTRE_Ins_ER_jacket_brown_surplus",0.5,
            "OPTRE_Ins_ER_jacket_surplus_redshirt",0.5,
            "OPTRE_Ins_ER_rolled_OD_crimson",0.5
        };
        vestList[] = {
            "V_BandollierB_rgr",0.5,
            "V_BandollierB_khk",0.5,
            "V_BandollierB_cbr",0.5,
            "V_BandollierB_blk",0.5,
            "V_TacVest_khk",0.35,
            "V_TacVest_oli",0.35,
            "V_TacVest_brn",0.3
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_OPFOR_Militiaman_Leader: OCI_OPFOR_Militiaman_AR
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (TL)";
        icon = "iconManLeader";
        weapons[] = {"OCI_BR45_TCP_optic_M11VERO","OCI_M6C","Binocular","Throw","Put"};
        respawnWeapons[] = {"OCI_BR45_TCP_optic_M11VERO","OCI_M6C","Binocular","Throw","Put"};
        magazines[] = {"OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        linkedItems[] = {"V_Chestrig_khk","H_Booniehat_oli_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_Booniehat_oli_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        headgearList[] = {
            "H_Booniehat_oli_headset",0.5,
            "H_Booniehat_tan_headset",0.5,
            "H_Cap_blk_headset",0.5,
            "H_Bandanna_camo_headset",0.5,
            "H_MilCap_gry",0.5,
            "H_Beret_blk",0.5,
            "OPTRE_h_PatrolCap_Green",0.5
        };
        uniformList[] = {
            "OPTRE_Ins_ER_jacket_od_surplus",0.5,
            "OPTRE_Ins_ER_jacket_surplus_OD",0.5,
            "OPTRE_Ins_ER_jacket_surplus_brown",0.5,
            "OPTRE_Ins_ER_rolled_surplus_black",0.5
        };
        vestList[] = {
            "V_Chestrig_khk",0.5,
            "V_Chestrig_oli",0.5,
            "V_Chestrig_blk",0.5,
            "V_TacVest_khk",0.25,
            "V_TacVest_oli",0.25,
            "V_TacVest_brn",0.25
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_OPFOR_Militiaman_Medic: OCI_OPFOR_Militiaman_SMG
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (Medic)";
        icon = "iconManMedic";
        role = "CombatLifeSaver";
        attendant = 1;
        backpack = "OCI_Militia_Backpack_Medic";
        weapons[] = {"OCI_M7_SMG","Throw","Put"};
        respawnWeapons[] = {"OCI_M7_SMG","Throw","Put"};
        magazines[] = {"OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","OCI_48Rnd_5x23Caseless_FMJ_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        linkedItems[] = {"V_LegStrapBag_olive_F","H_Cap_red_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_LegStrapBag_olive_F","H_Cap_red_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {
            "OPTRE_Ins_ER_jacket_surgeon1",0.5,
            "OPTRE_Ins_ER_jacket_surgeon2",0.5,
            "OPTRE_Ins_ER_uniform_GGod",0.2,
            "OPTRE_Ins_ER_uniform_GGgrey",0.2
        };
        vestList[] = {
            "V_LegStrapBag_black_F",0.5,
            "V_LegStrapBag_olive_F",0.5,
            "V_LegStrapBag_coyote_F",0.5,
            "V_TacVest_khk",0.25,
            "V_TacVest_oli",0.25,
            "V_TacVest_brn",0.25
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_OPFOR_Militiaman_MG: OCI_OPFOR_Militiaman_AR
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (MG)";
        icon = "iconManMG";
        role = "MachineGunner";
        backpack = "OCI_Militia_Backpack_MG";
        weapons[] = {"OCI_LMG_M731_TCP_acc_carryHandle_M731_TCP_optic_EVOSD_TCP_bipod_01","Throw","Put"};
        respawnWeapons[] = {"OCI_LMG_M731_TCP_acc_carryHandle_M731_TCP_optic_EVOSD_TCP_bipod_01","Throw","Put"};
        magazines[] = {"OCI_100rnd_762x51_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_100rnd_762x51_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        linkedItems[] = {"V_BandollierB_rgr","H_Bandanna_sgg_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_BandollierB_rgr","H_Bandanna_sgg_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        vestList[] = {
            "V_BandollierB_rgr",0.5,
            "V_BandollierB_khk",0.5,
            "V_BandollierB_cbr",0.5,
            "V_BandollierB_blk",0.5,
            "V_TacVest_khk",0.35,
            "V_TacVest_oli",0.35,
            "V_TacVest_brn",0.3
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_OPFOR_Militiaman_AT: OCI_OPFOR_Militiaman_SMG
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (AT)";
        icon = "iconManAT";
        role = "MissileSpecialist";
        backpack = "OCI_Militia_Backpack_AT";
        weapons[] = {"OCI_MA37K","OCI_Fang2","Throw","Put"};
        respawnWeapons[] = {"OCI_MA37K","OCI_Fang2","Throw","Put"};
        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_1Rnd_50x137_HEAT","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_1Rnd_50x137_HEAT","TCP_M21_Smoke","TCP_M21_Smoke"};
        linkedItems[] = {"V_BandollierB_rgr","H_Cap_grn_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_BandollierB_rgr","H_Cap_grn_headset","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        vestList[] = {
            "V_BandollierB_rgr",0.5,
            "V_BandollierB_khk",0.5,
            "V_BandollierB_cbr",0.5,
            "V_BandollierB_blk",0.5,
            "V_TacVest_khk",0.35,
            "V_TacVest_oli",0.35,
            "V_TacVest_brn",0.3
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_OPFOR_Militiaman_Engineer: OCI_OPFOR_Militiaman_SG
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (Engineer)";
        icon = "iconManEngineer";
        role = "Sapper";
        engineer = 1;
        canDeactivateMines = 1;
        uniformClass = "U_C_ManJacket_01_gray";
        backpack = "OCI_Militia_Backpack_Engineer";
        weapons[] = {"OCI_M45","Throw","Put"};
        respawnWeapons[] = {"OCI_M45","Throw","Put"};
        magazines[] = {"OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","OCI_6Rnd_12Gauge_Pellets","TCP_M21_Smoke","TCP_M21_Smoke"};
        linkedItems[] = {"V_LegStrapBag_black_F","H_Construction_headset_orange_F","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_LegStrapBag_black_F","H_Construction_headset_orange_F","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        headgearList[] = {
            "H_Construction_headset_orange_F",0.5,
            "H_Construction_headset_black_F",0.5,
            "H_Construction_headset_vrana_F",0.5,
            "H_Watchcap_blk",0.2
        };
        vestList[] = {
            "V_LegStrapBag_black_F",0.5,
            "V_LegStrapBag_olive_F",0.5,
            "V_LegStrapBag_coyote_F",0.5,
            "V_TacVest_khk",0.25,
            "V_TacVest_oli",0.25,
            "V_TacVest_brn",0.25
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_OPFOR_Militiaman_Scout: OCI_OPFOR_Militiaman_SG
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (Scout)";
        uniformClass = "U_C_ManJacket_01_sage";
        weapons[] = {"OCI_M6C","Binocular","Throw","Put"};
        respawnWeapons[] = {"OCI_M6C","Binocular","Throw","Put"};
        magazines[] = {"OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        linkedItems[] = {"V_LegStrapBag_olive_F","H_Hat_Safari_olive_F","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_LegStrapBag_olive_F","H_Hat_Safari_olive_F","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        headgearList[] = {
            "None",0.5,
            "H_Hat_Safari_olive_F",0.5,
            "H_Watchcap_red",0.5,
            "H_Watchcap_blk",0.5
        };
        facewearList[] = {
            "None",0.5,
            "OPTRE_Glasses_Cigarette",0.2
        };
        vestList[] = {
            "V_LegStrapBag_black_F",0.5,
            "V_LegStrapBag_olive_F",0.5,
            "V_LegStrapBag_coyote_F",0.5,
            "V_TacVest_khk",0.25,
            "V_TacVest_oli",0.25,
            "V_TacVest_brn",0.25
        };
        class EventHandlers: EventHandlers
		{
			postInit="[(_this select 0),1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
		};
    };
    class OCI_OPFOR_Militiaman_BombMaker: OCI_OPFOR_Militiaman_Engineer
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (Bomb Maker)";
        icon = "iconManExplosive";
        backpack = "OCI_Militia_Backpack_BombMaker";
        weapons[] = {"OCI_M6J","Throw","Put"};
        respawnWeapons[] = {"OCI_M6J","Throw","Put"};
        magazines[] = {"OCI_36Rnd_127x30_SAP_Mag","OCI_36Rnd_127x30_SAP_Mag","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_36Rnd_127x30_SAP_Mag","OCI_36Rnd_127x30_SAP_Mag","TCP_M21_Smoke"};
        linkedItems[] = {"V_LegStrapBag_black_F","H_Watchcap_blk","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_LegStrapBag_black_F","H_Watchcap_blk","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        items[] = {"ACE_Cellphone","ACE_Clacker","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","FirstAidKit"};
        respawnItems[] = {"ACE_Cellphone","ACE_Clacker","ACE_packingBandage","ACE_packingBandage","ACE_packingBandage","FirstAidKit"};
        headgearList[] = {
            "None",0.3,
            "H_Watchcap_blk",0.5,
            "H_Cap_oli",0.3
        };
        facewearList[] = {
            "G_Bandanna_blk",0.5,
            "G_Shades_Black",0.3,
            "None",0.3
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0),1,1,1,1,nil] call OCI_fnc_RandomizeGear";
        };
    };
    class OCI_OPFOR_Militiaman_Sniper: OCI_OPFOR_Militia_UnitBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (Sniper)";
        role = "Marksman";
        camouflage = 0.6;
        uniformClass = "U_O_GhillieSuit";
        weapons[] = {"OCI_SRS99","OCI_M6C","Throw","Put"};
        respawnWeapons[] = {"OCI_SRS99","OCI_M6C","Throw","Put"};
        magazines[] = {"OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OCI_4Rnd_127x99_Mag_APFSDS","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke"};
        linkedItems[] = {"V_Chestrig_oli","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_oli","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
    };
    class OCI_OPFOR_Militiaman_Spotter: OCI_OPFOR_Militia_UnitBase
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (Spotter)";
        role = "Marksman";
        camouflage = 0.6;
        uniformClass = "U_O_GhillieSuit";
        weapons[] = {"OCI_BR45_TCP_optic_M11VERO","OCI_M6C","Rangefinder","Throw","Put"};
        respawnWeapons[] = {"OCI_BR45_TCP_optic_M11VERO","OCI_M6C","Rangefinder","Throw","Put"};
        magazines[] = {"OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_95x40_36Rnd_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        linkedItems[] = {"V_Chestrig_oli","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_oli","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
    };
    class OCI_OPFOR_Militiaman_CellLeader: OCI_OPFOR_Militiaman_Leader
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "[OCI] Militiaman (Masked Cell Leader)";
        cost = 250000;
        weapons[] = {"OCI_MA37K_TCP_optic_M11VERO","OCI_M6C","Binocular","Throw","Put"};
        respawnWeapons[] = {"OCI_MA37K_TCP_optic_M11VERO","OCI_M6C","Binocular","Throw","Put"};
        magazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        respawnMagazines[] = {"OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_32Rnd_762x51_Mag","OCI_12Rnd_127x30_SAP_Mag","OCI_12Rnd_127x30_SAP_Mag","TCP_M21_Smoke","TCP_M21_Smoke"};
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        headgearList[] = {
            "None",0.3,
            "H_Watchcap_blk",0.5,
            "H_Cap_blk_headset",0.3,
            "H_Bandanna_gry",0.3
        };
        facewearList[] = {
            "G_Balaclava_blk",0.6,
            "G_Balaclava_oli",0.3,
            "G_Balaclava_lowprofile",0.3
        };
        uniformList[] = {
            "OPTRE_Ins_ER_rolled_surplus_black",0.5,
            "OPTRE_Ins_ER_jacket_surplus_brown",0.3,
            "OPTRE_Ins_ER_uniform_GGgrey",0.3
        };
        vestList[] = {
            "V_Chestrig_blk",0.5,
            "V_TacVest_blk",0.5
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0),1,1,1,1,nil] call OCI_fnc_RandomizeGear";
        };
    };

    // Climate versions: same roles and weapons, clothing and packs that suit the snow or the desert
    class OCI_INDFOR_Militiaman_AR_Winter: OCI_INDFOR_Militiaman_AR
    {
        displayName = "[OCI] Militiaman (AR, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_INDFOR_Militiaman_SMG_Winter: OCI_INDFOR_Militiaman_SMG
    {
        displayName = "[OCI] Militiaman (SMG, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_INDFOR_Militiaman_DMR_Winter: OCI_INDFOR_Militiaman_DMR
    {
        displayName = "[OCI] Militiaman (DMR, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_INDFOR_Militiaman_SG_Winter: OCI_INDFOR_Militiaman_SG
    {
        displayName = "[OCI] Militiaman (SG, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_INDFOR_Militiaman_Leader_Winter: OCI_INDFOR_Militiaman_Leader
    {
        displayName = "[OCI] Militiaman (TL, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_TacVest_blk","OPTRE_Ins_URF_Helmet1_White","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_TacVest_blk","OPTRE_Ins_URF_Helmet1_White","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_TacVest_blk", 1};
        headgearList[] = {"OPTRE_Ins_URF_Helmet1_White", 0.5, "OPTRE_Ins_URF_Helmet2_White", 0.5};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_INDFOR_Militiaman_Medic_Winter: OCI_INDFOR_Militiaman_Medic
    {
        displayName = "[OCI] Militiaman (Medic, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_Medic_Winter";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_INDFOR_Militiaman_MG_Winter: OCI_INDFOR_Militiaman_MG
    {
        displayName = "[OCI] Militiaman (MG, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_TacVest_blk","OPTRE_Ins_URF_Helmet1_White","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_TacVest_blk","OPTRE_Ins_URF_Helmet1_White","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_MG_Winter";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_TacVest_blk", 1};
        headgearList[] = {"OPTRE_Ins_URF_Helmet1_White", 0.5, "OPTRE_Ins_URF_Helmet2_White", 0.5};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_INDFOR_Militiaman_AT_Winter: OCI_INDFOR_Militiaman_AT
    {
        displayName = "[OCI] Militiaman (AT, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_AT_Winter";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_INDFOR_Militiaman_Engineer_Winter: OCI_INDFOR_Militiaman_Engineer
    {
        displayName = "[OCI] Militiaman (Engineer, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_Engineer_Winter";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_INDFOR_Militiaman_Scout_Winter: OCI_INDFOR_Militiaman_Scout
    {
        displayName = "[OCI] Militiaman (Scout, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_INDFOR_Militiaman_BombMaker_Winter: OCI_INDFOR_Militiaman_BombMaker
    {
        displayName = "[OCI] Militiaman (Bomb Maker, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_BombMaker_Winter";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_INDFOR_Militiaman_Sniper_Winter: OCI_INDFOR_Militiaman_Sniper
    {
        displayName = "[OCI] Militiaman (Sniper, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","OPTRE_Ins_URF_Helmet4_White","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","OPTRE_Ins_URF_Helmet4_White","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
    };
    class OCI_INDFOR_Militiaman_Spotter_Winter: OCI_INDFOR_Militiaman_Spotter
    {
        displayName = "[OCI] Militiaman (Spotter, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","OPTRE_Ins_URF_Helmet4_White","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","OPTRE_Ins_URF_Helmet4_White","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
    };
    class OCI_INDFOR_Militiaman_CellLeader_Winter: OCI_INDFOR_Militiaman_CellLeader
    {
        displayName = "[OCI] Militiaman (Masked Cell Leader, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.6, "G_Balaclava_lowprofile", 0.4};
    };
    class OCI_INDFOR_Militiaman_AR_Desert: OCI_INDFOR_Militiaman_AR
    {
        displayName = "[OCI] Militiaman (AR, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_INDFOR_Militiaman_SMG_Desert: OCI_INDFOR_Militiaman_SMG
    {
        displayName = "[OCI] Militiaman (SMG, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_INDFOR_Militiaman_DMR_Desert: OCI_INDFOR_Militiaman_DMR
    {
        displayName = "[OCI] Militiaman (DMR, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_INDFOR_Militiaman_SG_Desert: OCI_INDFOR_Militiaman_SG
    {
        displayName = "[OCI] Militiaman (SG, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_INDFOR_Militiaman_Leader_Desert: OCI_INDFOR_Militiaman_Leader
    {
        displayName = "[OCI] Militiaman (TL, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_TacVest_khk","OPTRE_Ins_URF_Helmet1_Brown","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_TacVest_khk","OPTRE_Ins_URF_Helmet1_Brown","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_TacVest_khk", 0.5, "V_TacVest_brn", 0.5};
        headgearList[] = {"OPTRE_Ins_URF_Helmet1_Brown", 0.5, "OPTRE_Ins_URF_Helmet2_Brown", 0.5};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_INDFOR_Militiaman_Medic_Desert: OCI_INDFOR_Militiaman_Medic
    {
        displayName = "[OCI] Militiaman (Medic, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_Medic_Desert";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_INDFOR_Militiaman_MG_Desert: OCI_INDFOR_Militiaman_MG
    {
        displayName = "[OCI] Militiaman (MG, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_TacVest_khk","OPTRE_Ins_URF_Helmet1_Brown","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_TacVest_khk","OPTRE_Ins_URF_Helmet1_Brown","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_MG";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_TacVest_khk", 0.5, "V_TacVest_brn", 0.5};
        headgearList[] = {"OPTRE_Ins_URF_Helmet1_Brown", 0.5, "OPTRE_Ins_URF_Helmet2_Brown", 0.5};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_INDFOR_Militiaman_AT_Desert: OCI_INDFOR_Militiaman_AT
    {
        displayName = "[OCI] Militiaman (AT, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_AT";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_INDFOR_Militiaman_Engineer_Desert: OCI_INDFOR_Militiaman_Engineer
    {
        displayName = "[OCI] Militiaman (Engineer, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_Engineer";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_INDFOR_Militiaman_Scout_Desert: OCI_INDFOR_Militiaman_Scout
    {
        displayName = "[OCI] Militiaman (Scout, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_INDFOR_Militiaman_BombMaker_Desert: OCI_INDFOR_Militiaman_BombMaker
    {
        displayName = "[OCI] Militiaman (Bomb Maker, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_BombMaker";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_INDFOR_Militiaman_Sniper_Desert: OCI_INDFOR_Militiaman_Sniper
    {
        displayName = "[OCI] Militiaman (Sniper, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
    };
    class OCI_INDFOR_Militiaman_Spotter_Desert: OCI_INDFOR_Militiaman_Spotter
    {
        displayName = "[OCI] Militiaman (Spotter, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
    };
    class OCI_INDFOR_Militiaman_CellLeader_Desert: OCI_INDFOR_Militiaman_CellLeader
    {
        displayName = "[OCI] Militiaman (Masked Cell Leader, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.5, "G_Balaclava_lowprofile", 0.5};
    };
    class OCI_OPFOR_Militiaman_AR_Winter: OCI_OPFOR_Militiaman_AR
    {
        displayName = "[OCI] Militiaman (AR, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_OPFOR_Militiaman_SMG_Winter: OCI_OPFOR_Militiaman_SMG
    {
        displayName = "[OCI] Militiaman (SMG, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_OPFOR_Militiaman_DMR_Winter: OCI_OPFOR_Militiaman_DMR
    {
        displayName = "[OCI] Militiaman (DMR, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_OPFOR_Militiaman_SG_Winter: OCI_OPFOR_Militiaman_SG
    {
        displayName = "[OCI] Militiaman (SG, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_OPFOR_Militiaman_Leader_Winter: OCI_OPFOR_Militiaman_Leader
    {
        displayName = "[OCI] Militiaman (TL, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_TacVest_blk","OPTRE_Ins_URF_Helmet1_White","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_TacVest_blk","OPTRE_Ins_URF_Helmet1_White","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_TacVest_blk", 1};
        headgearList[] = {"OPTRE_Ins_URF_Helmet1_White", 0.5, "OPTRE_Ins_URF_Helmet2_White", 0.5};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_OPFOR_Militiaman_Medic_Winter: OCI_OPFOR_Militiaman_Medic
    {
        displayName = "[OCI] Militiaman (Medic, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_Medic_Winter";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_OPFOR_Militiaman_MG_Winter: OCI_OPFOR_Militiaman_MG
    {
        displayName = "[OCI] Militiaman (MG, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_TacVest_blk","OPTRE_Ins_URF_Helmet1_White","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_TacVest_blk","OPTRE_Ins_URF_Helmet1_White","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_MG_Winter";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_TacVest_blk", 1};
        headgearList[] = {"OPTRE_Ins_URF_Helmet1_White", 0.5, "OPTRE_Ins_URF_Helmet2_White", 0.5};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_OPFOR_Militiaman_AT_Winter: OCI_OPFOR_Militiaman_AT
    {
        displayName = "[OCI] Militiaman (AT, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_AT_Winter";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_OPFOR_Militiaman_Engineer_Winter: OCI_OPFOR_Militiaman_Engineer
    {
        displayName = "[OCI] Militiaman (Engineer, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_Engineer_Winter";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_OPFOR_Militiaman_Scout_Winter: OCI_OPFOR_Militiaman_Scout
    {
        displayName = "[OCI] Militiaman (Scout, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_OPFOR_Militiaman_BombMaker_Winter: OCI_OPFOR_Militiaman_BombMaker
    {
        displayName = "[OCI] Militiaman (Bomb Maker, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_BombMaker_Winter";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.5, "G_Balaclava_lowprofile", 0.3, "G_Bandanna_blk", 0.2};
    };
    class OCI_OPFOR_Militiaman_Sniper_Winter: OCI_OPFOR_Militiaman_Sniper
    {
        displayName = "[OCI] Militiaman (Sniper, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","OPTRE_Ins_URF_Helmet4_White","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","OPTRE_Ins_URF_Helmet4_White","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
    };
    class OCI_OPFOR_Militiaman_Spotter_Winter: OCI_OPFOR_Militiaman_Spotter
    {
        displayName = "[OCI] Militiaman (Spotter, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","OPTRE_Ins_URF_Helmet4_White","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","OPTRE_Ins_URF_Helmet4_White","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
    };
    class OCI_OPFOR_Militiaman_CellLeader_Winter: OCI_OPFOR_Militiaman_CellLeader
    {
        displayName = "[OCI] Militiaman (Masked Cell Leader, Winter)";
        editorSubcategory = "OCI_Militia_Winter_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Snow_Uniform";
        linkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_blk","H_Watchcap_blk","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Snow_Uniform", 0.4, "OPTRE_Ins_URF_Combat_Snow_Flat_Uniform", 0.3, "OPTRE_Ins_URF_Combat_Tundra_Uniform", 0.3};
        vestList[] = {"V_Chestrig_blk", 0.5, "V_TacVest_blk", 0.5};
        headgearList[] = {"H_Watchcap_blk", 0.35, "H_Watchcap_sgg", 0.25, "OPTRE_Ins_URF_Helmet1_White", 0.2, "OPTRE_Ins_URF_Helmet2_White", 0.2};
        facewearList[] = {"G_Balaclava_blk", 0.6, "G_Balaclava_lowprofile", 0.4};
    };
    class OCI_OPFOR_Militiaman_AR_Desert: OCI_OPFOR_Militiaman_AR
    {
        displayName = "[OCI] Militiaman (AR, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_OPFOR_Militiaman_SMG_Desert: OCI_OPFOR_Militiaman_SMG
    {
        displayName = "[OCI] Militiaman (SMG, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_OPFOR_Militiaman_DMR_Desert: OCI_OPFOR_Militiaman_DMR
    {
        displayName = "[OCI] Militiaman (DMR, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_OPFOR_Militiaman_SG_Desert: OCI_OPFOR_Militiaman_SG
    {
        displayName = "[OCI] Militiaman (SG, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_OPFOR_Militiaman_Leader_Desert: OCI_OPFOR_Militiaman_Leader
    {
        displayName = "[OCI] Militiaman (TL, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_TacVest_khk","OPTRE_Ins_URF_Helmet1_Brown","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_TacVest_khk","OPTRE_Ins_URF_Helmet1_Brown","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_TacVest_khk", 0.5, "V_TacVest_brn", 0.5};
        headgearList[] = {"OPTRE_Ins_URF_Helmet1_Brown", 0.5, "OPTRE_Ins_URF_Helmet2_Brown", 0.5};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_OPFOR_Militiaman_Medic_Desert: OCI_OPFOR_Militiaman_Medic
    {
        displayName = "[OCI] Militiaman (Medic, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_Medic_Desert";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_OPFOR_Militiaman_MG_Desert: OCI_OPFOR_Militiaman_MG
    {
        displayName = "[OCI] Militiaman (MG, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_TacVest_khk","OPTRE_Ins_URF_Helmet1_Brown","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_TacVest_khk","OPTRE_Ins_URF_Helmet1_Brown","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_MG";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_TacVest_khk", 0.5, "V_TacVest_brn", 0.5};
        headgearList[] = {"OPTRE_Ins_URF_Helmet1_Brown", 0.5, "OPTRE_Ins_URF_Helmet2_Brown", 0.5};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_OPFOR_Militiaman_AT_Desert: OCI_OPFOR_Militiaman_AT
    {
        displayName = "[OCI] Militiaman (AT, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_AT";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_OPFOR_Militiaman_Engineer_Desert: OCI_OPFOR_Militiaman_Engineer
    {
        displayName = "[OCI] Militiaman (Engineer, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_Engineer";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_OPFOR_Militiaman_Scout_Desert: OCI_OPFOR_Militiaman_Scout
    {
        displayName = "[OCI] Militiaman (Scout, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_OPFOR_Militiaman_BombMaker_Desert: OCI_OPFOR_Militiaman_BombMaker
    {
        displayName = "[OCI] Militiaman (Bomb Maker, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        backpack = "OCI_Militia_Backpack_BombMaker";
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.35, "G_Bandanna_khk", 0.25, "G_Combat", 0.2, "G_Shades_Black", 0.1, "None", 0.1};
    };
    class OCI_OPFOR_Militiaman_Sniper_Desert: OCI_OPFOR_Militiaman_Sniper
    {
        displayName = "[OCI] Militiaman (Sniper, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
    };
    class OCI_OPFOR_Militiaman_Spotter_Desert: OCI_OPFOR_Militiaman_Spotter
    {
        displayName = "[OCI] Militiaman (Spotter, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
    };
    class OCI_OPFOR_Militiaman_CellLeader_Desert: OCI_OPFOR_Militiaman_CellLeader
    {
        displayName = "[OCI] Militiaman (Masked Cell Leader, Desert)";
        editorSubcategory = "OCI_Militia_Desert_EdSubCat";
        uniformClass = "OPTRE_Ins_URF_Combat_Desert_Uniform";
        linkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Chestrig_khk","H_ShemagOpen_tan","ItemMap","ItemGPS","ItemRadio","ItemCompass","ItemWatch"};
        uniformList[] = {"OPTRE_Ins_URF_Combat_Desert_Uniform", 0.35, "OPTRE_Ins_URF_Combat_Desert_Flat_Uniform", 0.35, "OPTRE_Ins_ER_uniform_GAtan", 0.3};
        vestList[] = {"V_Chestrig_khk", 0.4, "V_HarnessO_brn", 0.3, "V_TacVest_khk", 0.3};
        headgearList[] = {"H_ShemagOpen_tan", 0.3, "H_ShemagOpen_khk", 0.2, "H_Booniehat_tan", 0.2, "H_Bandanna_khk", 0.15, "H_Cap_tan", 0.15};
        facewearList[] = {"G_Bandanna_tan", 0.5, "G_Balaclava_lowprofile", 0.5};
    };
};
#include "CfgGroups.hpp"
