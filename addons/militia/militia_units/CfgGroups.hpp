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
            };
        };
    };
};
