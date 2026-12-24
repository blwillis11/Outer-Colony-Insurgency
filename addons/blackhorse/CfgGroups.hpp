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
        };
    };
};
