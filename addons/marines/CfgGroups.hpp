class CfgGroups 
{
    class WEST
    {
        class OCI_10MEB
        {
            name = "[OCI] 23rd Marine Battalion";
            class Marine_Infantry
            {
                name = "Marine Infantry";

                class OCI_Marine_Sniper_Team
                {
                    name = "[OCI] Marine Sniper Team";
                    side = 1;
                    faction = "OCI_10MEB_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 1;
                        vehicle = "OCI_Marine_Sniper";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Marksman";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Medic";
                    };
                };

                class OCI_Marine_Squad
                {
                    name = "[OCI] Marine Squad";
                    side = 1;
                    faction = "OCI_10MEB_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 1;
                        vehicle = "OCI_Marine_Autorifleman";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Marksman";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Grenadier";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_RTO_Operator";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman_AT";
                    };
                    class Unit5
                    {
                        position[] = {15,-15,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Medic";
                    };
                    class Unit6
                    {
                        position[] = {-15,-15,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };
                    class Unit7
                    {
                        position[] = {20,-20,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };
                    class Unit8
                    {
                        position[] = {-20,-20,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };
                    class Unit9
                    {
                        position[] = {25,-25,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };
                    class Unit10
                    {
                        position[] = {-25,-25,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };
                    class Unit11
                    {
                        position[] = {30,-30,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };
                    class Unit12
                    {
                        position[] = {-30,-30,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };
                    class Unit13
                    {
                        position[] = {35,-35,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };
                    class Unit14
                    {
                        position[] = {-35,-35,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };
                };

                class OCI_Marine_Sentry
                {
                    name = "[OCI] Marine Sentry";
                    side = 1;
                    faction = "OCI_10MEB_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Marksman";
                    };
                };

                class OCI_Marine_Fireteam
                {
                    name = "[OCI] Marine Fireteam";
                    side = 1;
                    faction = "OCI_10MEB_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 1;
                        vehicle = "OCI_Marine_Autorifleman";
                    };
                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };
                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Medic";
                    };
                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman_AT";
                    };
                    class Unit4
                    {
                        position[] = {-10,-10,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };
                };
            };

            class Marine_Recon
            {
                name = "Marine Recon";

                class OCI_Marine_Recon_Team
                {
                    name = "[OCI] Marine Recon Team";
                    side = 1;
                    faction = "OCI_10MEB_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\b_recon.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 1;
                        vehicle = "OCI_Marine_Recon_Lead";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 1;
                        vehicle = "OCI_Marine_Recon_Marine";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Recon_Marine";
                    };

                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Recon_Corpsman";
                    };
                };

                class OCI_Marine_Scout_Sniper_Team
                {
                    name = "[OCI] Marine Scout Sniper Team";
                    side = 1;
                    faction = "OCI_10MEB_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\b_recon.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 1;
                        vehicle = "OCI_Marine_Scout_Sniper";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 1;
                        vehicle = "OCI_Marine_Scout_Spotter";
                    };
                };
            };

            class Marine_Engineers
            {
                name = "Marine Combat Engineers";

                class OCI_Marine_Combat_Engineer_Team
                {
                    name = "[OCI] Marine Combat Engineer Team";
                    side = 1;
                    faction = "OCI_10MEB_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\b_maint.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 1;
                        vehicle = "OCI_Marine_Engineer_Lead";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 1;
                        vehicle = "OCI_Marine_Combat_Engineer";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Breacher";
                    };

                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Mine_Specialist";
                    };
                };

                class OCI_Marine_Breach_Team
                {
                    name = "[OCI] Marine Breach Team";
                    side = 1;
                    faction = "OCI_10MEB_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\b_maint.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 1;
                        vehicle = "OCI_Marine_Engineer_Lead";
                    };

                    class Unit1
                    {
                        position[] = {5,-5,0};
                        rank = "CORPORAL";
                        side = 1;
                        vehicle = "OCI_Marine_Breacher";
                    };

                    class Unit2
                    {
                        position[] = {-5,-5,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Breacher";
                    };

                    class Unit3
                    {
                        position[] = {10,-10,0};
                        rank = "PRIVATE";
                        side = 1;
                        vehicle = "OCI_Marine_Rifleman";
                    };
                };
            };
        };
    };
};
