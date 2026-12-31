class EventHandlers;
class CfgVehicles
{
    class B_Messenger_Gray_F;
    class OCI_Colonist_Backpack_Medic: B_Messenger_Gray_F
    {
        scope = 1;
        class TransportMagazines {};
        class TransportItems
        {
            ITEM_XX(Medikit,1)
            ITEM_XX(FirstAidKit,3)
            ITEM_XX(ACE_packingBandage,10)
            ITEM_XX(ACE_elasticBandage,10)
            ITEM_XX(ACE_splint,2)
        };
        class TransportWeapons {};
    };

    // Priest's suit: Arma's own suit with a white collar and a small cross
    class C_Uniform_FormalSuit_01_tshirt_black_F;
    class OCI_C_Priest_Black: C_Uniform_FormalSuit_01_tshirt_black_F
    {
        author = AUTHOR;
        displayName = "[OCI] Priest Suit (Black)";
        scope = 1;
        scopeCurator = 0;
        modelSides[] = {0,1,2,3};
        uniformClass = "OCI_U_Priest_Black";
        hiddenSelectionsTextures[] = {"\z\OCI\addons\colonists\data\uniforms\priest_black_CO.paa"};
    };
    class OCI_C_Priest_Gray: OCI_C_Priest_Black
    {
        displayName = "[OCI] Priest Suit (Gray)";
        uniformClass = "OCI_U_Priest_Gray";
        hiddenSelectionsTextures[] = {"\z\OCI\addons\colonists\data\uniforms\priest_gray_CO.paa"};
    };

    class Civilian_F;
    class OCI_Colonist_Base: Civilian_F
    {
        scope = 0;
        scopeCurator = 0;
        author = AUTHOR;
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "OCI_Infantry_EdSubCat";
        identityTypes[] = {"LanguageENG_F","Head_Euro","Head_African","Head_Asian","Head_Greek","Head_TK"};
        genericNames = "NATOMen";
        weapons[] = {"Throw","Put"};
        respawnWeapons[] = {"Throw","Put"};
        magazines[] = {};
        respawnMagazines[] = {};
        items[] = {"FirstAidKit","ACE_packingBandage","ACE_packingBandage"};
        respawnItems[] = {"FirstAidKit","ACE_packingBandage","ACE_packingBandage"};
        backpack = "";
        uniformList[] = {};
        vestList[] = {};
        headgearList[] = {};
        facewearList[] = {};
        backpackList[] = {};
    };

    class OCI_Colonist_Townsperson: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Townsperson";
        uniformClass = "U_C_Man_casual_1_F";
        linkedItems[] = {"ItemMap","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"ItemMap","ItemCompass","ItemWatch"};
        uniformList[] =
        {
            "U_C_Man_casual_1_F", 0.5,
            "U_C_Man_casual_2_F", 0.5,
            "U_C_Man_casual_3_F", 0.5,
            "U_C_E_LooterJacket_01_F", 0.5,
            "U_C_HunterBody_grn", 0.5,
            "OPTRE_Ins_ER_rolled_surplus_black", 0.5,
            "OPTRE_Ins_ER_rolled_jean_orca", 0.5,
            "OPTRE_Ins_ER_rolled_OD_blknblu", 0.5
        };
        headgearList[] =
        {
            "None", 2,
            "H_Cap_tan", 0.25,
            "H_Cap_blk", 0.25,
            "H_Cap_red", 0.25,
            "H_Cap_oli", 0.25,
            "H_Watchcap_khk", 0.25,
            "H_Bandanna_gry", 0.25,
            "H_Hat_brown", 0.25,
            "H_Booniehat_tan", 0.25
        };
        facewearList[] =
        {
            "None", 1,
            "G_Spectacles", 0.1,
            "G_Squares", 0.1,
            "G_Aviator", 0.1,
            "G_Shades_Black", 0.1,
            "OPTRE_Glasses_Cigarette", 0.1
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, nil, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_Townsperson_Cold: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Townsperson (Cold Weather)";
        uniformClass = "U_C_E_LooterJacket_01_F";
        linkedItems[] = {"H_Watchcap_blk","ItemMap","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"H_Watchcap_blk","ItemMap","ItemCompass","ItemWatch"};
        uniformList[] =
        {
            "U_C_E_LooterJacket_01_F", 1,
            "U_C_HunterBody_grn", 1,
            "U_C_WorkerCoveralls", 0.5
        };
        headgearList[] =
        {
            "H_Watchcap_blk", 0.5,
            "H_Watchcap_cbr", 0.5,
            "H_Watchcap_khk", 0.5,
            "H_Watchcap_camo", 0.25,
            "H_Cap_oli", 0.25
        };
        facewearList[] =
        {
            "None", 1,
            "G_Bandanna_khk", 0.25,
            "G_Bandanna_tan", 0.25,
            "G_Bandanna_blk", 0.25,
            "G_Bandanna_oli", 0.25
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, nil, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_DockWorker: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Dock Worker";
        uniformClass = "U_C_ConstructionCoverall_Blue_F";
        linkedItems[] = {"H_Construction_basic_yellow_F","ItemMap","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"H_Construction_basic_yellow_F","ItemMap","ItemCompass","ItemWatch"};
        uniformList[] =
        {
            "U_C_ConstructionCoverall_Blue_F", 1,
            "U_C_ConstructionCoverall_Red_F", 0.5
        };
        vestList[] =
        {
            "None", 0.5,
            "V_Safety_orange_F", 0.5,
            "V_Safety_yellow_F", 0.5
        };
        headgearList[] =
        {
            "H_Construction_basic_yellow_F", 0.5,
            "H_Construction_basic_orange_F", 0.5,
            "H_Construction_basic_white_F", 0.5,
            "H_Construction_earprot_yellow_F", 0.25,
            "H_Construction_earprot_orange_F", 0.25
        };
        facewearList[] =
        {
            "None", 1,
            "G_EyeProtectors_F", 0.25,
            "OPTRE_Glasses_Cigarette", 0.1
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_DockForeman: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Dock Foreman";
        uniformClass = "U_C_Man_casual_1_F";
        linkedItems[] = {"V_Safety_yellow_F","H_Construction_headset_white_F","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        respawnLinkedItems[] = {"V_Safety_yellow_F","H_Construction_headset_white_F","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        uniformList[] =
        {
            "U_C_Man_casual_1_F", 0.5,
            "U_C_Man_casual_3_F", 0.5,
            "OPTRE_Ins_ER_rolled_OD_blknblu", 0.5
        };
        vestList[] =
        {
            "V_Safety_yellow_F", 0.5,
            "V_Safety_orange_F", 0.5
        };
        headgearList[] =
        {
            "H_Construction_headset_white_F", 1,
            "H_Construction_basic_white_F", 0.5
        };
        facewearList[] =
        {
            "None", 1,
            "G_Spectacles", 0.1,
            "G_Squares", 0.1,
            "G_Aviator", 0.1,
            "G_Shades_Black", 0.1,
            "OPTRE_Glasses_Cigarette", 0.1
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_Miner: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Miner";
        uniformClass = "U_C_ConstructionCoverall_Black_F";
        linkedItems[] = {"H_Construction_earprot_yellow_F","ItemMap","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"H_Construction_earprot_yellow_F","ItemMap","ItemCompass","ItemWatch"};
        uniformList[] =
        {
            "U_C_ConstructionCoverall_Black_F", 1,
            "U_C_WorkerCoveralls", 0.75
        };
        vestList[] =
        {
            "None", 0.5,
            "V_LegStrapBag_black_F", 0.5,
            "V_LegStrapBag_coyote_F", 0.5
        };
        headgearList[] =
        {
            "H_Construction_earprot_yellow_F", 0.5,
            "H_Construction_earprot_orange_F", 0.5,
            "H_Construction_earprot_black_F", 0.5,
            "H_Construction_headset_yellow_F", 0.25
        };
        facewearList[] =
        {
            "None", 0.5,
            "G_Respirator_white_F", 0.5,
            "G_Respirator_yellow_F", 0.5,
            "G_EyeProtectors_F", 0.5
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_Farmer: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Farmer";
        uniformClass = "U_C_Uniform_Farmer_01_F";
        linkedItems[] = {"H_StrawHat","ItemMap","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"H_StrawHat","ItemMap","ItemCompass","ItemWatch"};
        uniformList[] =
        {
            "U_C_Uniform_Farmer_01_F", 1,
            "U_C_HunterBody_grn", 0.5
        };
        headgearList[] =
        {
            "H_StrawHat", 0.5,
            "H_StrawHat_dark", 0.5,
            "H_Booniehat_tan", 0.25,
            "H_Hat_brown", 0.25,
            "H_Hat_tan", 0.25,
            "H_Cap_grn", 0.25,
            "None", 0.25
        };
        facewearList[] =
        {
            "None", 1,
            "OPTRE_Glasses_Cigarette", 0.1
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, nil, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_Mechanic: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Mechanic";
        uniformClass = "U_C_Mechanic_01_F";
        backpack = "B_LegStrapBag_black_repair_F";
        engineer = 1;
        role = "Sapper";
        icon = "iconManEngineer";
        linkedItems[] = {"ItemMap","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"ItemMap","ItemCompass","ItemWatch"};
        uniformList[] =
        {
            "U_C_Mechanic_01_F", 1
        };
        headgearList[] =
        {
            "None", 1,
            "H_Cap_blk", 0.5,
            "H_Cap_blu", 0.5,
            "H_EarProtectors_yellow_F", 0.5,
            "H_Bandanna_gry", 0.25
        };
        facewearList[] =
        {
            "None", 1,
            "G_EyeProtectors_F", 0.5
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, nil, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_Medic: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Medic";
        uniformClass = "U_C_Paramedic_01_F";
        backpack = "OCI_Colonist_Backpack_Medic";
        attendant = 1;
        role = "CombatLifeSaver";
        icon = "iconManMedic";
        linkedItems[] = {"ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        respawnLinkedItems[] = {"ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        uniformList[] =
        {
            "U_C_Paramedic_01_F", 1
        };
        vestList[] =
        {
            "None", 1,
            "V_LegStrapBag_black_F", 1
        };
        headgearList[] =
        {
            "None", 1,
            "H_Cap_red", 0.25,
            "H_HeadSet_red_F", 0.25
        };
        facewearList[] =
        {
            "None", 1,
            "G_Respirator_white_F", 0.25,
            "G_Respirator_blue_F", 0.25
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_Reporter: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Reporter";
        uniformClass = "U_C_Journalist";
        backpack = "B_Messenger_Black_F";
        linkedItems[] = {"V_Press_F","H_PASGT_basic_blue_press_F","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        respawnLinkedItems[] = {"V_Press_F","H_PASGT_basic_blue_press_F","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        uniformList[] =
        {
            "U_C_Journalist", 1
        };
        vestList[] =
        {
            "V_Press_F", 1
        };
        headgearList[] =
        {
            "H_PASGT_basic_blue_press_F", 1,
            "H_Cap_press", 1
        };
        facewearList[] =
        {
            "None", 1,
            "G_WirelessEarpiece_F", 0.5,
            "G_Spectacles", 0.25
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_Scientist: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Scientist";
        uniformClass = "U_C_Uniform_Scientist_01_F";
        linkedItems[] = {"ItemMap","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"ItemMap","ItemCompass","ItemWatch"};
        uniformList[] =
        {
            "U_C_Uniform_Scientist_01_F", 1,
            "U_C_Uniform_Scientist_02_formal_F", 0.5
        };
        headgearList[] =
        {
            "None", 1
        };
        facewearList[] =
        {
            "None", 1,
            "G_Spectacles", 0.5,
            "G_Squares", 0.5
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, nil, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_Official: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Colony Official";
        uniformClass = "U_NikosAgedBody";
        linkedItems[] = {"ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        respawnLinkedItems[] = {"ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        uniformList[] =
        {
            "U_NikosAgedBody", 1
        };
        headgearList[] =
        {
            "None", 1
        };
        facewearList[] =
        {
            "None", 1,
            "G_Spectacles", 0.5,
            "G_WirelessEarpiece_F", 0.5
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, nil, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_CraneOperator: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Crane Operator";
        uniformClass = "U_C_ConstructionCoverall_Red_F";
        linkedItems[] = {"H_Construction_headset_orange_F","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        respawnLinkedItems[] = {"H_Construction_headset_orange_F","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        uniformList[] =
        {
            "U_C_ConstructionCoverall_Red_F", 1
        };
        headgearList[] =
        {
            "H_Construction_headset_orange_F", 0.5,
            "H_Construction_headset_yellow_F", 0.5
        };
        facewearList[] =
        {
            "None", 1,
            "G_Shades_Black", 0.1,
            "OPTRE_Glasses_Cigarette", 0.1
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, nil, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_CargoLoader: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Cargo Loader";
        uniformClass = "U_C_Man_casual_3_F";
        linkedItems[] = {"V_Safety_blue_F","H_EarProtectors_orange_F","ItemMap","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Safety_blue_F","H_EarProtectors_orange_F","ItemMap","ItemCompass","ItemWatch"};
        uniformList[] =
        {
            "U_C_Man_casual_3_F", 1,
            "U_C_Man_casual_1_F", 0.5
        };
        vestList[] =
        {
            "V_Safety_blue_F", 1
        };
        headgearList[] =
        {
            "H_EarProtectors_orange_F", 1,
            "H_EarProtectors_yellow_F", 0.5
        };
        facewearList[] =
        {
            "None", 1,
            "G_EyeProtectors_F", 0.25,
            "OPTRE_Glasses_Cigarette", 0.1
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_DrillOperator: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Drill Operator";
        uniformClass = "U_C_ConstructionCoverall_Black_F";
        linkedItems[] = {"V_Safety_orange_F","H_Construction_earprot_black_F","ItemMap","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"V_Safety_orange_F","H_Construction_earprot_black_F","ItemMap","ItemCompass","ItemWatch"};
        uniformList[] =
        {
            "U_C_ConstructionCoverall_Black_F", 1
        };
        vestList[] =
        {
            "V_Safety_orange_F", 1
        };
        headgearList[] =
        {
            "H_Construction_earprot_black_F", 1,
            "H_Construction_earprot_orange_F", 0.5
        };
        facewearList[] =
        {
            "G_Respirator_yellow_F", 1,
            "G_Respirator_white_F", 0.5,
            "G_EyeProtectors_F", 0.25
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_MineForeman: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Mine Foreman";
        uniformClass = "U_C_ConstructionCoverall_Black_F";
        linkedItems[] = {"V_Pocketed_coyote_F","H_Construction_headset_white_F","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        respawnLinkedItems[] = {"V_Pocketed_coyote_F","H_Construction_headset_white_F","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        uniformList[] =
        {
            "U_C_ConstructionCoverall_Black_F", 1
        };
        vestList[] =
        {
            "V_Pocketed_coyote_F", 1,
            "V_Pocketed_olive_F", 0.5
        };
        headgearList[] =
        {
            "H_Construction_headset_white_F", 1
        };
        facewearList[] =
        {
            "None", 1,
            "G_Spectacles", 0.1,
            "G_Squares", 0.1,
            "G_Aviator", 0.1,
            "G_Shades_Black", 0.1,
            "OPTRE_Glasses_Cigarette", 0.1
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_MineRescue: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Mine Rescue";
        uniformClass = "U_C_Paramedic_01_F";
        backpack = "OCI_Colonist_Backpack_Medic";
        attendant = 1;
        role = "CombatLifeSaver";
        icon = "iconManMedic";
        linkedItems[] = {"H_Construction_earprot_red_F","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        respawnLinkedItems[] = {"H_Construction_earprot_red_F","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        uniformList[] =
        {
            "U_C_Paramedic_01_F", 1
        };
        headgearList[] =
        {
            "H_Construction_earprot_red_F", 1
        };
        facewearList[] =
        {
            "None", 1,
            "G_Respirator_white_F", 0.5,
            "G_EyeProtectors_F", 0.25
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, nil, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_PoliceOfficer: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Police Officer";
        uniformClass = "U_B_GEN_Soldier_F";
        weapons[] = {"OPTRE_M6G", "Throw", "Put"};
        respawnWeapons[] = {"OPTRE_M6G", "Throw", "Put"};
        magazines[] = {"OPTRE_8Rnd_127x40_Mag", "OPTRE_8Rnd_127x40_Mag", "OPTRE_8Rnd_127x40_Mag"};
        respawnMagazines[] = {"OPTRE_8Rnd_127x40_Mag", "OPTRE_8Rnd_127x40_Mag", "OPTRE_8Rnd_127x40_Mag"};
        linkedItems[] = {"V_TacVest_blk_POLICE","H_Cap_police","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        respawnLinkedItems[] = {"V_TacVest_blk_POLICE","H_Cap_police","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        uniformList[] =
        {
            "U_B_GEN_Soldier_F", 1
        };
        vestList[] =
        {
            "V_TacVest_blk_POLICE", 1
        };
        headgearList[] =
        {
            "H_Cap_police", 1
        };
        facewearList[] =
        {
            "None", 1,
            "G_Shades_Black", 0.25,
            "G_Aviator", 0.25
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, 1, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_PoliceSergeant: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Police Sergeant";
        uniformClass = "U_B_GEN_Commander_F";
        weapons[] = {"OPTRE_M6G", "Throw", "Put"};
        respawnWeapons[] = {"OPTRE_M6G", "Throw", "Put"};
        magazines[] = {"OPTRE_8Rnd_127x40_Mag", "OPTRE_8Rnd_127x40_Mag"};
        respawnMagazines[] = {"OPTRE_8Rnd_127x40_Mag", "OPTRE_8Rnd_127x40_Mag"};
        linkedItems[] = {"H_Cap_police","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        respawnLinkedItems[] = {"H_Cap_police","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        uniformList[] =
        {
            "U_B_GEN_Commander_F", 1
        };
        headgearList[] =
        {
            "H_Cap_police", 1
        };
        facewearList[] =
        {
            "None", 1,
            "G_Shades_Black", 0.25,
            "G_Aviator", 0.25
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, nil, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_Detective: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Detective";
        uniformClass = "U_C_FormalSuit_01_khaki_F";
        linkedItems[] = {"ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        respawnLinkedItems[] = {"ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        uniformList[] =
        {
            "U_C_FormalSuit_01_khaki_F", 1,
            "U_C_FormalSuit_01_blue_F", 0.5
        };
        headgearList[] =
        {
            "None", 1,
            "H_Hat_brown", 0.25
        };
        facewearList[] =
        {
            "None", 1,
            "G_WirelessEarpiece_F", 0.25,
            "G_Spectacles", 0.25
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, nil, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_ShuttlePilot: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Shuttle Pilot";
        uniformClass = "U_C_WorkerCoveralls";
        linkedItems[] = {"H_HeadSet_white_F","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        respawnLinkedItems[] = {"H_HeadSet_white_F","ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        uniformList[] =
        {
            "U_C_WorkerCoveralls", 1
        };
        headgearList[] =
        {
            "H_HeadSet_white_F", 1,
            "H_HeadSet_yellow_F", 0.5
        };
        facewearList[] =
        {
            "G_Aviator", 1,
            "G_Shades_Black", 0.5,
            "None", 0.5
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, nil, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    class OCI_Colonist_Priest: OCI_Colonist_Base
    {
        SCOPE_S
        SCOPEC_S
        displayName = "[OCI] Priest";
        uniformClass = "OCI_U_Priest_Black";
        linkedItems[] = {"ItemMap","ItemCompass","ItemWatch"};
        respawnLinkedItems[] = {"ItemMap","ItemCompass","ItemWatch"};
        uniformList[] =
        {
            "OCI_U_Priest_Black", 1,
            "OCI_U_Priest_Gray", 0.5
        };
        headgearList[] =
        {
            "None", 1
        };
        facewearList[] =
        {
            "None", 1,
            "G_Spectacles", 0.25,
            "G_Squares", 0.25
        };
        class EventHandlers: EventHandlers
        {
            postInit = "[(_this select 0), 1, nil, 1, 1, nil] call OCI_fnc_RandomizeGear";
        };
    };

    #include "CfgCars.hpp"
};
