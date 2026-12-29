// Included by Units\O_BH_PMG_S\config.cpp, the addon that defines the unit classes used here
class CfgGroups
{
    class INDEP
    {
        class OCI_Blackhorse
        {
            name = "[OCI] Blackhorse Paramilitary Group";
            class Blackhorse_Infantry
            {
                name = "Blackhorse Infantry";

                class OCI_Blackhorse_Sentry
                {
                    name = "[OCI] Blackhorse Sentry";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_TL";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier";
                    };
                };

                class OCI_Blackhorse_Fireteam
                {
                    name = "[OCI] Blackhorse Fireteam";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_TL";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AR";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_GL";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AT";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier";
                    };
                };

                class OCI_Blackhorse_Squad
                {
                    name = "[OCI] Blackhorse Squad";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_SL";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_TL";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_RTO";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_Medic";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AR";
                    };
                    class Unit5
                    {
                        position[] = {15,-15,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AT";
                    };
                    class Unit6
                    {
                        position[] = {-15,-15,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_GL";
                    };
                    class Unit7
                    {
                        position[] = {20,-20,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_M";
                    };
                    class Unit8
                    {
                        position[] = {-20,-20,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_Engineer";
                    };
                    class Unit9
                    {
                        position[] = {25,-25,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier";
                    };
                };

                class OCI_Blackhorse_Platoon_Element
                {
                    name = "[OCI] Blackhorse Platoon Element";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "LIEUTENANT";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Officer";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_SL";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_RTO";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_Medic";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_TL";
                    };
                    class Unit5
                    {
                        position[] = {15,-15,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AR";
                    };
                    class Unit6
                    {
                        position[] = {-15,-15,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AT";
                    };
                    class Unit7
                    {
                        position[] = {20,-20,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_GL";
                    };
                    class Unit8
                    {
                        position[] = {-20,-20,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier";
                    };
                    class Unit9
                    {
                        position[] = {25,-25,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_TL";
                    };
                    class Unit10
                    {
                        position[] = {-25,-25,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AR";
                    };
                    class Unit11
                    {
                        position[] = {30,-30,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AT";
                    };
                    class Unit12
                    {
                        position[] = {-30,-30,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_M";
                    };
                    class Unit13
                    {
                        position[] = {35,-35,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_Engineer";
                    };
                    class Unit14
                    {
                        position[] = {-35,-35,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier";
                    };
                };

                class OCI_Blackhorse_Sniper_Team
                {
                    name = "[OCI] Blackhorse Sniper Team";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_Sniper";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_Spotter";
                    };
                };

                class OCI_Blackhorse_AT_Team
                {
                    name = "[OCI] Blackhorse AT Team";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_TL";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AT";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AT";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier";
                    };
                };

                class OCI_Blackhorse_AA_Team
                {
                    name = "[OCI] Blackhorse AA Team";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_TL";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AA";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AA";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier";
                    };
                };
            };

            class Blackhorse_VIP
            {
                name = "Blackhorse VIP Protection";

                class OCI_Blackhorse_VIP_Team
                {
                    name = "[OCI] VIP Protection Team with Client";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_VIP_Lead";
                    };

                    class Unit1
                    {
                        position[] = {0,-3,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_VIP_Client";
                    };

                    class Unit2
                    {
                        position[] = {2,-3,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_VIP_Bodyguard_Close";
                    };

                    class Unit3
                    {
                        position[] = {-2,-3,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_VIP_Bodyguard_Close";
                    };

                    class Unit4
                    {
                        position[] = {4,-6,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_VIP_Bodyguard";
                    };

                    class Unit5
                    {
                        position[] = {-4,-6,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_VIP_Medic";
                    };
                };

                class OCI_Blackhorse_Bodyguards
                {
                    name = "[OCI] Bodyguard Team";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_VIP_Lead";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_VIP_Bodyguard";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_VIP_Bodyguard";
                    };

                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_VIP_Medic";
                    };
                };
            };

            class Blackhorse_Motorized
            {
                name = "Blackhorse Motorized";

                class OCI_Blackhorse_Motorized_Patrol
                {
                    name = "[OCI] Blackhorse Motorized Patrol";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_motor_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_Blackhorse_MRAP_01";
                    };
                    class Unit1
                    {
                        position[] = {8,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_TL";
                    };
                    class Unit2
                    {
                        position[] = {11,0,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AR";
                    };
                    class Unit3
                    {
                        position[] = {8,-4,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_Medic";
                    };
                };

                class OCI_Blackhorse_LSV_Recon_Team
                {
                    name = "[OCI] Blackhorse LSV Recon Team";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_motor_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_Blackhorse_LSV_01_armed";
                    };
                    class Unit1
                    {
                        position[] = {0,-15,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_Blackhorse_LSV_01_unarmed";
                    };
                    class Unit2
                    {
                        position[] = {8,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_SL";
                    };
                    class Unit3
                    {
                        position[] = {11,0,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_RTO";
                    };
                    class Unit4
                    {
                        position[] = {8,-4,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_Sniper";
                    };
                    class Unit5
                    {
                        position[] = {11,-4,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_Spotter";
                    };
                    class Unit6
                    {
                        position[] = {8,-8,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_Exp";
                    };
                };

                class OCI_Blackhorse_Supply_Convoy
                {
                    name = "[OCI] Blackhorse Supply Convoy";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_motor_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_Blackhorse_MRAP_01_hmg";
                    };
                    class Unit1
                    {
                        position[] = {0,-15,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_Blackhorse_Stallion_Covered";
                    };
                    class Unit2
                    {
                        position[] = {0,-30,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_Blackhorse_Stallion_Repair";
                    };
                    class Unit3
                    {
                        position[] = {0,-45,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_Blackhorse_Stallion_Fuel";
                    };
                    class Unit4
                    {
                        position[] = {0,-60,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_Blackhorse_MRAP_01_hmg";
                    };
                };

                class OCI_Blackhorse_Convoy_Escort
                {
                    name = "[OCI] Blackhorse Small Escort";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_motor_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_Blackhorse_MRAP_01_hmg";
                    };
                    class Unit1
                    {
                        position[] = {0,-15,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_Blackhorse_Stallion_Repair";
                    };
                    class Unit2
                    {
                        position[] = {0,-30,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_Blackhorse_MRAP_01_hmg";
                    };
                };

                class OCI_Blackhorse_Motorized_Convoy
                {
                    name = "[OCI] Blackhorse Motorized Convoy";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_motor_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_Blackhorse_LSV_01_armed";
                    };
                    class Unit1
                    {
                        position[] = {0,-15,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_Blackhorse_MRAP_01";
                    };
                    class Unit2
                    {
                        position[] = {0,-30,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_Blackhorse_MRAP_01";
                    };
                    class Unit3
                    {
                        position[] = {8,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_TL";
                    };
                    class Unit4
                    {
                        position[] = {11,0,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AR";
                    };
                    class Unit5
                    {
                        position[] = {8,-4,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_GL";
                    };
                    class Unit6
                    {
                        position[] = {11,-4,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_M";
                    };
                    class Unit7
                    {
                        position[] = {8,-8,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_Medic";
                    };
                    class Unit8
                    {
                        position[] = {11,-8,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AT";
                    };
                };
            };

            class Blackhorse_Mechanized
            {
                name = "Blackhorse Mechanized";

                class OCI_Blackhorse_Mechanized_Squad
                {
                    name = "[OCI] Blackhorse Mechanized Squad";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_mech_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_Blackhorse_M411";
                    };
                    class Unit1
                    {
                        position[] = {8,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_SL";
                    };
                    class Unit2
                    {
                        position[] = {11,0,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_TL";
                    };
                    class Unit3
                    {
                        position[] = {8,-4,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AR";
                    };
                    class Unit4
                    {
                        position[] = {11,-4,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_GL";
                    };
                    class Unit5
                    {
                        position[] = {8,-8,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AT";
                    };
                    class Unit6
                    {
                        position[] = {11,-8,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_M";
                    };
                    class Unit7
                    {
                        position[] = {8,-12,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_Medic";
                    };
                    class Unit8
                    {
                        position[] = {11,-12,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_Engineer";
                    };
                };
            };

            class Blackhorse_Air
            {
                name = "Blackhorse Air";

                class OCI_Blackhorse_Falcon_Flight
                {
                    name = "[OCI] Blackhorse Falcon Flight";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_air.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_Blackhorse_MH_144";
                    };
                    class Unit1
                    {
                        position[] = {30,-30,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_Blackhorse_MH_144S";
                    };
                };

                class OCI_Blackhorse_Falcon_Gunships
                {
                    name = "[OCI] Blackhorse Falcon Gunships";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_air.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_Blackhorse_MH_144S";
                    };
                    class Unit1
                    {
                        position[] = {30,-30,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_Blackhorse_MH_144S";
                    };
                };

                class OCI_Blackhorse_Pelican_Squad
                {
                    name = "[OCI] Blackhorse Pelican Squad";
                    side = 2;
                    faction = "OCI_Blackhorse";
                    icon = "\A3\ui_f\data\map\markers\nato\n_air.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_Blackhorse_Pelican";
                    };
                    class Unit1
                    {
                        position[] = {15,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_SL";
                    };
                    class Unit2
                    {
                        position[] = {19,0,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_RTO";
                    };
                    class Unit3
                    {
                        position[] = {15,-4,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_Medic";
                    };
                    class Unit4
                    {
                        position[] = {19,-4,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AR";
                    };
                    class Unit5
                    {
                        position[] = {15,-8,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_GL";
                    };
                    class Unit6
                    {
                        position[] = {19,-8,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_AT";
                    };
                    class Unit7
                    {
                        position[] = {15,-12,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier_M";
                    };
                    class Unit8
                    {
                        position[] = {19,-12,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_O_BH_PMG_S_Soldier";
                    };
                };
            };
        };
    };
};
