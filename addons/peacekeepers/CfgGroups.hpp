class CfgGroups 
{
    class INDEP
    {
        class OCI_Peacekeepers
        {
            name = "[OCI] UNSC Peacekeepers";
            class PK_Infantry
            {
                name = "Peacekeeper Infantry";

                class OCI_Peacekeeper_Sentry
                {
                    name = "[OCI] Peacekeeper Sentry";
                    side = 2;
                    faction = "OCI_Peacekeepers_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Rifleman";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Rifleman";
                    };
                };

                class OCI_Peacekeeper_Fireteam
                {
                    name = "[OCI] Peacekeeper Fireteam";
                    side = 2;
                    faction = "OCI_Peacekeepers_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Rifleman";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Rifleman";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Medic";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_RTO_Operator";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Team_Lead";
                    };
                };

                class OCI_Peacekeeper_Squad
                {
                    name = "[OCI] Peacekeeper Squad";
                    side = 2;
                    faction = "OCI_Peacekeepers_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Squad_Lead";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Team_Lead";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Rifleman";
                    };

                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Autorifleman";
                    };

                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Rifleman_AT";
                    };

                    class Unit5
                    {
                        position[] = {15,-15,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Team_Lead";
                    };

                    class Unit6
                    {
                        position[] = {-15,-15,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Grenadier";
                    };

                    class Unit7
                    {
                        position[] = {20,-20,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Marksman";
                    };

                    class Unit8
                    {
                        position[] = {-20,-20,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Medic";
                    };

                    class Unit9
                    {
                        position[] = {25,-25,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_RTO_Operator";
                    };
                };

                class OCI_Peacekeeper_AT_Team
                {
                    name = "[OCI] Peacekeeper AT Team";
                    side = 2;
                    faction = "OCI_Peacekeepers_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Team_Lead";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Rifleman_AT";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Rifleman_AT";
                    };
                };

                class OCI_Peacekeeper_Marksman_Team
                {
                    name = "[OCI] Peacekeeper Marksman Team";
                    side = 2;
                    faction = "OCI_Peacekeepers_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "CORPORAL";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Marksman";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Rifleman";
                    };
                };

                class OCI_Peacekeeper_Checkpoint_Team
                {
                    name = "[OCI] Peacekeeper Checkpoint Team";
                    side = 2;
                    faction = "OCI_Peacekeepers_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Team_Lead";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Checkpoint_Guard";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Checkpoint_Guard";
                    };

                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Rifleman";
                    };
                };

                class OCI_Peacekeeper_Engineer_Team
                {
                    name = "[OCI] Peacekeeper Engineer Team";
                    side = 2;
                    faction = "OCI_Peacekeepers_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Team_Lead";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Engineer";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Engineer";
                    };

                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Rifleman";
                    };
                };

                class OCI_Peacekeeper_Command_Team
                {
                    name = "[OCI] Peacekeeper Command Team";
                    side = 2;
                    faction = "OCI_Peacekeepers_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\n_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "LIEUTENANT";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Officer";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "SERGEANT";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Squad_Lead";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_RTO_Operator";
                    };

                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 2;
                        vehicle = "OCI_Peacekeeper_Medic";
                    };
                };
            };
        };
    };
};
