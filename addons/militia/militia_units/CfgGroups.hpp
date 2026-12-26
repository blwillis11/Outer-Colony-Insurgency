class CfgGroups
{
    class INDEP
    {
        class OCI_INDFOR_Militia
        {
            name = "[OCI] Outer Colony Militia";
            class Militia_Infantry
            {
                name = "Militia Infantry";

                class OCI_INDFOR_Militia_Patrol
                {
                    name = "[OCI] Militia Patrol";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SG";
                    };
                };

                class OCI_INDFOR_Militia_Fireteam
                {
                    name = "[OCI] Militia Fireteam";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Leader";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_MG";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Medic";
                    };
                };

                class OCI_INDFOR_Militia_Squad
                {
                    name = "[OCI] Militia Squad";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Leader";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_MG";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AT";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Medic";
                    };
                    class Unit5
                    {
                        position[] = {15,-15,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR";
                    };
                    class Unit6
                    {
                        position[] = {-15,-15,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG";
                    };
                    class Unit7
                    {
                        position[] = {20,-20,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_DMR";
                    };
                    class Unit8
                    {
                        position[] = {-20,-20,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SG";
                    };
                    class Unit9
                    {
                        position[] = {25,-25,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Engineer";
                    };
                };

                class OCI_INDFOR_Militia_AT_Team
                {
                    name = "[OCI] Militia AT Team";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Leader";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AT";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AT";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR";
                    };
                };

                class OCI_INDFOR_Militia_MG_Team
                {
                    name = "[OCI] Militia Support Team";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Leader";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_MG";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_MG";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Scout";
                    };
                };

                class OCI_INDFOR_Militia_Sniper_Pair
                {
                    name = "[OCI] Militia Sniper Pair";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_recon.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Sniper";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Spotter";
                    };
                };

                class OCI_INDFOR_Militia_Bomb_Team
                {
                    name = "[OCI] Militia Bomb Team";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_BombMaker";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Scout";
                    };
                };

                class OCI_INDFOR_Militia_Cell
                {
                    name = "[OCI] Militia Cell";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_CellLeader";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_BombMaker";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG";
                    };

                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SG";
                    };

                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_DMR";
                    };
                };
            };

            class Militia_Infantry_Winter
            {
                name = "Militia Infantry (Winter)";

                class OCI_INDFOR_Militia_Patrol_Winter
                {
                    name = "[OCI] Militia Patrol (Winter)";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR_Winter";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SG_Winter";
                    };
                };

                class OCI_INDFOR_Militia_Fireteam_Winter
                {
                    name = "[OCI] Militia Fireteam (Winter)";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Leader_Winter";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR_Winter";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_MG_Winter";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG_Winter";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Medic_Winter";
                    };
                };

                class OCI_INDFOR_Militia_Squad_Winter
                {
                    name = "[OCI] Militia Squad (Winter)";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Leader_Winter";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR_Winter";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_MG_Winter";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AT_Winter";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Medic_Winter";
                    };
                    class Unit5
                    {
                        position[] = {15,-15,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR_Winter";
                    };
                    class Unit6
                    {
                        position[] = {-15,-15,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG_Winter";
                    };
                    class Unit7
                    {
                        position[] = {20,-20,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_DMR_Winter";
                    };
                    class Unit8
                    {
                        position[] = {-20,-20,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SG_Winter";
                    };
                    class Unit9
                    {
                        position[] = {25,-25,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Engineer_Winter";
                    };
                };

                class OCI_INDFOR_Militia_AT_Team_Winter
                {
                    name = "[OCI] Militia AT Team (Winter)";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Leader_Winter";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AT_Winter";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AT_Winter";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR_Winter";
                    };
                };

                class OCI_INDFOR_Militia_MG_Team_Winter
                {
                    name = "[OCI] Militia Support Team (Winter)";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Leader_Winter";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_MG_Winter";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_MG_Winter";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG_Winter";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Scout_Winter";
                    };
                };

                class OCI_INDFOR_Militia_Sniper_Pair_Winter
                {
                    name = "[OCI] Militia Sniper Pair (Winter)";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_recon.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Sniper_Winter";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Spotter_Winter";
                    };
                };

                class OCI_INDFOR_Militia_Bomb_Team_Winter
                {
                    name = "[OCI] Militia Bomb Team (Winter)";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_BombMaker_Winter";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG_Winter";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Scout_Winter";
                    };
                };

                class OCI_INDFOR_Militia_Cell_Winter
                {
                    name = "[OCI] Militia Cell (Winter)";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_CellLeader_Winter";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_BombMaker_Winter";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG_Winter";
                    };

                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SG_Winter";
                    };

                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_DMR_Winter";
                    };
                };
            };

            class Militia_Infantry_Desert
            {
                name = "Militia Infantry (Desert)";

                class OCI_INDFOR_Militia_Patrol_Desert
                {
                    name = "[OCI] Militia Patrol (Desert)";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR_Desert";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SG_Desert";
                    };
                };

                class OCI_INDFOR_Militia_Fireteam_Desert
                {
                    name = "[OCI] Militia Fireteam (Desert)";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Leader_Desert";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR_Desert";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_MG_Desert";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG_Desert";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Medic_Desert";
                    };
                };

                class OCI_INDFOR_Militia_Squad_Desert
                {
                    name = "[OCI] Militia Squad (Desert)";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Leader_Desert";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR_Desert";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_MG_Desert";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AT_Desert";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Medic_Desert";
                    };
                    class Unit5
                    {
                        position[] = {15,-15,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR_Desert";
                    };
                    class Unit6
                    {
                        position[] = {-15,-15,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG_Desert";
                    };
                    class Unit7
                    {
                        position[] = {20,-20,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_DMR_Desert";
                    };
                    class Unit8
                    {
                        position[] = {-20,-20,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SG_Desert";
                    };
                    class Unit9
                    {
                        position[] = {25,-25,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Engineer_Desert";
                    };
                };

                class OCI_INDFOR_Militia_AT_Team_Desert
                {
                    name = "[OCI] Militia AT Team (Desert)";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Leader_Desert";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AT_Desert";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AT_Desert";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR_Desert";
                    };
                };

                class OCI_INDFOR_Militia_MG_Team_Desert
                {
                    name = "[OCI] Militia Support Team (Desert)";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Leader_Desert";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_MG_Desert";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_MG_Desert";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG_Desert";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Scout_Desert";
                    };
                };

                class OCI_INDFOR_Militia_Sniper_Pair_Desert
                {
                    name = "[OCI] Militia Sniper Pair (Desert)";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_recon.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Sniper_Desert";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Spotter_Desert";
                    };
                };

                class OCI_INDFOR_Militia_Bomb_Team_Desert
                {
                    name = "[OCI] Militia Bomb Team (Desert)";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_BombMaker_Desert";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG_Desert";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Scout_Desert";
                    };
                };

                class OCI_INDFOR_Militia_Cell_Desert
                {
                    name = "[OCI] Militia Cell (Desert)";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_CellLeader_Desert";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_BombMaker_Desert";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG_Desert";
                    };

                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SG_Desert";
                    };

                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_DMR_Desert";
                    };
                };
            };

            class Militia_Motorized
            {
                name = "Militia Motorized";

                class OCI_INDFOR_Militia_Technical_Patrol
                {
                    name = "[OCI] Militia Technical Patrol";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_motor_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militia_Offroad_Armed";
                    };
                    class Unit1
                    {
                        position[] = {0,-15,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militia_Offroad";
                    };
                    class Unit2
                    {
                        position[] = {8,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Leader";
                    };
                    class Unit3
                    {
                        position[] = {11,0,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Medic";
                    };
                    class Unit4
                    {
                        position[] = {8,-4,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_MG";
                    };
                    class Unit5
                    {
                        position[] = {11,-4,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR";
                    };
                    class Unit6
                    {
                        position[] = {8,-8,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG";
                    };
                };

                class OCI_INDFOR_Militia_AT_Technical
                {
                    name = "[OCI] Militia AT Technical";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_motor_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militia_Offroad_AT";
                    };
                    class Unit1
                    {
                        position[] = {0,-15,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militia_Offroad_02";
                    };
                    class Unit2
                    {
                        position[] = {8,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Leader";
                    };
                    class Unit3
                    {
                        position[] = {11,0,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AT";
                    };
                    class Unit4
                    {
                        position[] = {8,-4,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SG";
                    };
                };

                class OCI_INDFOR_Militia_Truck_Squad
                {
                    name = "[OCI] Militia Truck Squad";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_motor_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militia_Van";
                    };
                    class Unit1
                    {
                        position[] = {8,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Leader";
                    };
                    class Unit2
                    {
                        position[] = {11,0,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Medic";
                    };
                    class Unit3
                    {
                        position[] = {8,-4,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_MG";
                    };
                    class Unit4
                    {
                        position[] = {11,-4,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AT";
                    };
                    class Unit5
                    {
                        position[] = {8,-8,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Engineer";
                    };
                    class Unit6
                    {
                        position[] = {11,-8,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR";
                    };
                    class Unit7
                    {
                        position[] = {8,-12,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR";
                    };
                    class Unit8
                    {
                        position[] = {11,-12,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG";
                    };
                    class Unit9
                    {
                        position[] = {8,-16,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SG";
                    };
                    class Unit10
                    {
                        position[] = {11,-16,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_DMR";
                    };
                };

                class OCI_INDFOR_Militia_Quad_Scouts
                {
                    name = "[OCI] Militia Quad Scouts";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_recon.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militia_Quadbike";
                    };
                    class Unit1
                    {
                        position[] = {0,-15,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militia_Quadbike";
                    };
                    class Unit2
                    {
                        position[] = {8,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_DMR";
                    };
                    class Unit3
                    {
                        position[] = {11,0,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Scout";
                    };
                };
            };

            class Militia_Support
            {
                name = "Militia Support";

                class OCI_INDFOR_Militia_Supply_Convoy
                {
                    name = "[OCI] Militia Supply Convoy";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_support.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militia_Offroad_Armed";
                    };
                    class Unit1
                    {
                        position[] = {0,-15,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militia_Van_Fuel";
                    };
                    class Unit2
                    {
                        position[] = {0,-30,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militia_Offroad_Repair";
                    };
                };

                class OCI_INDFOR_Militia_Mortar_Team
                {
                    name = "[OCI] Militia Mortar Team";
                    side = 2;
                    faction = "OCI_Militia_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_mortar.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militia_Mortar";
                    };
                    class Unit1
                    {
                        position[] = {8,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_Leader";
                    };
                    class Unit2
                    {
                        position[] = {11,0,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_AR";
                    };
                    class Unit3
                    {
                        position[] = {8,-4,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_INDFOR_Militiaman_SMG";
                    };
                };
            };
        };
    };
    class EAST
    {
        class OCI_OPFOR_Militia
        {
            name = "[OCI] Outer Colony Militia";
            class Militia_Infantry
            {
                name = "Militia Infantry";

                class OCI_OPFOR_Militia_Patrol
                {
                    name = "[OCI] Militia Patrol";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SG";
                    };
                };

                class OCI_OPFOR_Militia_Fireteam
                {
                    name = "[OCI] Militia Fireteam";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Leader";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_MG";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Medic";
                    };
                };

                class OCI_OPFOR_Militia_Squad
                {
                    name = "[OCI] Militia Squad";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Leader";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_MG";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AT";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Medic";
                    };
                    class Unit5
                    {
                        position[] = {15,-15,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR";
                    };
                    class Unit6
                    {
                        position[] = {-15,-15,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG";
                    };
                    class Unit7
                    {
                        position[] = {20,-20,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_DMR";
                    };
                    class Unit8
                    {
                        position[] = {-20,-20,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SG";
                    };
                    class Unit9
                    {
                        position[] = {25,-25,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Engineer";
                    };
                };

                class OCI_OPFOR_Militia_AT_Team
                {
                    name = "[OCI] Militia AT Team";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Leader";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AT";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AT";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR";
                    };
                };

                class OCI_OPFOR_Militia_MG_Team
                {
                    name = "[OCI] Militia Support Team";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Leader";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_MG";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_MG";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Scout";
                    };
                };

                class OCI_OPFOR_Militia_Sniper_Pair
                {
                    name = "[OCI] Militia Sniper Pair";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_recon.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Sniper";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Spotter";
                    };
                };

                class OCI_OPFOR_Militia_Bomb_Team
                {
                    name = "[OCI] Militia Bomb Team";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_BombMaker";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Scout";
                    };
                };

                class OCI_OPFOR_Militia_Cell
                {
                    name = "[OCI] Militia Cell";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_CellLeader";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_BombMaker";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG";
                    };

                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SG";
                    };

                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_DMR";
                    };
                };
            };

            class Militia_Infantry_Winter
            {
                name = "Militia Infantry (Winter)";

                class OCI_OPFOR_Militia_Patrol_Winter
                {
                    name = "[OCI] Militia Patrol (Winter)";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR_Winter";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SG_Winter";
                    };
                };

                class OCI_OPFOR_Militia_Fireteam_Winter
                {
                    name = "[OCI] Militia Fireteam (Winter)";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Leader_Winter";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR_Winter";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_MG_Winter";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG_Winter";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Medic_Winter";
                    };
                };

                class OCI_OPFOR_Militia_Squad_Winter
                {
                    name = "[OCI] Militia Squad (Winter)";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Leader_Winter";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR_Winter";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_MG_Winter";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AT_Winter";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Medic_Winter";
                    };
                    class Unit5
                    {
                        position[] = {15,-15,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR_Winter";
                    };
                    class Unit6
                    {
                        position[] = {-15,-15,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG_Winter";
                    };
                    class Unit7
                    {
                        position[] = {20,-20,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_DMR_Winter";
                    };
                    class Unit8
                    {
                        position[] = {-20,-20,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SG_Winter";
                    };
                    class Unit9
                    {
                        position[] = {25,-25,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Engineer_Winter";
                    };
                };

                class OCI_OPFOR_Militia_AT_Team_Winter
                {
                    name = "[OCI] Militia AT Team (Winter)";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Leader_Winter";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AT_Winter";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AT_Winter";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR_Winter";
                    };
                };

                class OCI_OPFOR_Militia_MG_Team_Winter
                {
                    name = "[OCI] Militia Support Team (Winter)";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Leader_Winter";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_MG_Winter";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_MG_Winter";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG_Winter";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Scout_Winter";
                    };
                };

                class OCI_OPFOR_Militia_Sniper_Pair_Winter
                {
                    name = "[OCI] Militia Sniper Pair (Winter)";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_recon.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Sniper_Winter";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Spotter_Winter";
                    };
                };

                class OCI_OPFOR_Militia_Bomb_Team_Winter
                {
                    name = "[OCI] Militia Bomb Team (Winter)";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_BombMaker_Winter";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG_Winter";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Scout_Winter";
                    };
                };

                class OCI_OPFOR_Militia_Cell_Winter
                {
                    name = "[OCI] Militia Cell (Winter)";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_CellLeader_Winter";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_BombMaker_Winter";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG_Winter";
                    };

                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SG_Winter";
                    };

                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_DMR_Winter";
                    };
                };
            };

            class Militia_Infantry_Desert
            {
                name = "Militia Infantry (Desert)";

                class OCI_OPFOR_Militia_Patrol_Desert
                {
                    name = "[OCI] Militia Patrol (Desert)";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR_Desert";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SG_Desert";
                    };
                };

                class OCI_OPFOR_Militia_Fireteam_Desert
                {
                    name = "[OCI] Militia Fireteam (Desert)";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Leader_Desert";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR_Desert";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_MG_Desert";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG_Desert";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Medic_Desert";
                    };
                };

                class OCI_OPFOR_Militia_Squad_Desert
                {
                    name = "[OCI] Militia Squad (Desert)";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Leader_Desert";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR_Desert";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_MG_Desert";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AT_Desert";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Medic_Desert";
                    };
                    class Unit5
                    {
                        position[] = {15,-15,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR_Desert";
                    };
                    class Unit6
                    {
                        position[] = {-15,-15,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG_Desert";
                    };
                    class Unit7
                    {
                        position[] = {20,-20,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_DMR_Desert";
                    };
                    class Unit8
                    {
                        position[] = {-20,-20,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SG_Desert";
                    };
                    class Unit9
                    {
                        position[] = {25,-25,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Engineer_Desert";
                    };
                };

                class OCI_OPFOR_Militia_AT_Team_Desert
                {
                    name = "[OCI] Militia AT Team (Desert)";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Leader_Desert";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AT_Desert";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AT_Desert";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR_Desert";
                    };
                };

                class OCI_OPFOR_Militia_MG_Team_Desert
                {
                    name = "[OCI] Militia Support Team (Desert)";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Leader_Desert";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_MG_Desert";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_MG_Desert";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG_Desert";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Scout_Desert";
                    };
                };

                class OCI_OPFOR_Militia_Sniper_Pair_Desert
                {
                    name = "[OCI] Militia Sniper Pair (Desert)";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_recon.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Sniper_Desert";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Spotter_Desert";
                    };
                };

                class OCI_OPFOR_Militia_Bomb_Team_Desert
                {
                    name = "[OCI] Militia Bomb Team (Desert)";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_BombMaker_Desert";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG_Desert";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Scout_Desert";
                    };
                };

                class OCI_OPFOR_Militia_Cell_Desert
                {
                    name = "[OCI] Militia Cell (Desert)";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_CellLeader_Desert";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_BombMaker_Desert";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG_Desert";
                    };

                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SG_Desert";
                    };

                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_DMR_Desert";
                    };
                };
            };

            class Militia_Motorized
            {
                name = "Militia Motorized";

                class OCI_OPFOR_Militia_Technical_Patrol
                {
                    name = "[OCI] Militia Technical Patrol";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_motor_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militia_Offroad_Armed";
                    };
                    class Unit1
                    {
                        position[] = {0,-15,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militia_Offroad";
                    };
                    class Unit2
                    {
                        position[] = {8,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Leader";
                    };
                    class Unit3
                    {
                        position[] = {11,0,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Medic";
                    };
                    class Unit4
                    {
                        position[] = {8,-4,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_MG";
                    };
                    class Unit5
                    {
                        position[] = {11,-4,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR";
                    };
                    class Unit6
                    {
                        position[] = {8,-8,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG";
                    };
                };

                class OCI_OPFOR_Militia_AT_Technical
                {
                    name = "[OCI] Militia AT Technical";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_motor_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militia_Offroad_AT";
                    };
                    class Unit1
                    {
                        position[] = {0,-15,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militia_Offroad_02";
                    };
                    class Unit2
                    {
                        position[] = {8,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Leader";
                    };
                    class Unit3
                    {
                        position[] = {11,0,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AT";
                    };
                    class Unit4
                    {
                        position[] = {8,-4,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SG";
                    };
                };

                class OCI_OPFOR_Militia_Truck_Squad
                {
                    name = "[OCI] Militia Truck Squad";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_motor_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militia_Van";
                    };
                    class Unit1
                    {
                        position[] = {8,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Leader";
                    };
                    class Unit2
                    {
                        position[] = {11,0,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Medic";
                    };
                    class Unit3
                    {
                        position[] = {8,-4,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_MG";
                    };
                    class Unit4
                    {
                        position[] = {11,-4,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AT";
                    };
                    class Unit5
                    {
                        position[] = {8,-8,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Engineer";
                    };
                    class Unit6
                    {
                        position[] = {11,-8,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR";
                    };
                    class Unit7
                    {
                        position[] = {8,-12,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR";
                    };
                    class Unit8
                    {
                        position[] = {11,-12,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG";
                    };
                    class Unit9
                    {
                        position[] = {8,-16,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SG";
                    };
                    class Unit10
                    {
                        position[] = {11,-16,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_DMR";
                    };
                };

                class OCI_OPFOR_Militia_Quad_Scouts
                {
                    name = "[OCI] Militia Quad Scouts";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_recon.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militia_Quadbike";
                    };
                    class Unit1
                    {
                        position[] = {0,-15,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militia_Quadbike";
                    };
                    class Unit2
                    {
                        position[] = {8,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_DMR";
                    };
                    class Unit3
                    {
                        position[] = {11,0,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Scout";
                    };
                };
            };

            class Militia_Support
            {
                name = "Militia Support";

                class OCI_OPFOR_Militia_Supply_Convoy
                {
                    name = "[OCI] Militia Supply Convoy";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_support.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militia_Offroad_Armed";
                    };
                    class Unit1
                    {
                        position[] = {0,-15,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militia_Van_Fuel";
                    };
                    class Unit2
                    {
                        position[] = {0,-30,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militia_Offroad_Repair";
                    };
                };

                class OCI_OPFOR_Militia_Mortar_Team
                {
                    name = "[OCI] Militia Mortar Team";
                    side = 0;
                    faction = "OCI_Militia_OPFOR_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_mortar.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militia_Mortar";
                    };
                    class Unit1
                    {
                        position[] = {8,0,0};
                        rank = "SERGEANT";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_Leader";
                    };
                    class Unit2
                    {
                        position[] = {11,0,0};
                        rank = "CORPORAL";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_AR";
                    };
                    class Unit3
                    {
                        position[] = {8,-4,0};
                        rank = "PRIVATE";
                        side = 0;
                        vehicle = "OCI_OPFOR_Militiaman_SMG";
                    };
                };
            };
        };
    };
};
