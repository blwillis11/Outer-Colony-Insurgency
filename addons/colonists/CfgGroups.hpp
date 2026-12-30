class CfgGroups
{
    class Civilian
    {
        name = "Civilian";
        side = 3;
        class OCI_Colonists
        {
            name = "[OCI] Colonists";
            class OCI_Colonists_People
            {
                name = "Colonists";

                class OCI_Colonists_Townsfolk
                {
                    name = "[OCI] Townsfolk";
                    side = 3;
                    faction = "OCI_Colonists_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\c_unknown.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson";
                    };

                    class Unit1
                    {
                        position[] = {2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson";
                    };

                    class Unit2
                    {
                        position[] = {-2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson";
                    };

                    class Unit3
                    {
                        position[] = {1,-3,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson";
                    };
                };

                class OCI_Colonists_Townsfolk_Cold
                {
                    name = "[OCI] Townsfolk (Cold Weather)";
                    side = 3;
                    faction = "OCI_Colonists_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\c_unknown.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson_Cold";
                    };

                    class Unit1
                    {
                        position[] = {2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson_Cold";
                    };

                    class Unit2
                    {
                        position[] = {-2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson_Cold";
                    };

                    class Unit3
                    {
                        position[] = {1,-3,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson_Cold";
                    };
                };

                class OCI_Colonists_Crowd
                {
                    name = "[OCI] Crowd";
                    side = 3;
                    faction = "OCI_Colonists_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\c_unknown.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson";
                    };

                    class Unit1
                    {
                        position[] = {2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson";
                    };

                    class Unit2
                    {
                        position[] = {-2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_DockWorker";
                    };

                    class Unit3
                    {
                        position[] = {1,-3,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson";
                    };

                    class Unit4
                    {
                        position[] = {-1,-3,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Farmer";
                    };

                    class Unit5
                    {
                        position[] = {3,-3,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson";
                    };

                    class Unit6
                    {
                        position[] = {-3,-3,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Mechanic";
                    };

                    class Unit7
                    {
                        position[] = {0,-5,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson";
                    };

                    class Unit8
                    {
                        position[] = {2,-5,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Miner";
                    };

                    class Unit9
                    {
                        position[] = {-2,-5,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson";
                    };
                };

                class OCI_Colonists_DockCrew
                {
                    name = "[OCI] Dock Crew";
                    side = 3;
                    faction = "OCI_Colonists_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\c_unknown.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 3;
                        vehicle = "OCI_Colonist_DockForeman";
                    };

                    class Unit1
                    {
                        position[] = {2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_DockWorker";
                    };

                    class Unit2
                    {
                        position[] = {-2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_DockWorker";
                    };

                    class Unit3
                    {
                        position[] = {1,-3,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_DockWorker";
                    };

                    class Unit4
                    {
                        position[] = {-1,-3,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_DockWorker";
                    };
                };

                class OCI_Colonists_MineCrew
                {
                    name = "[OCI] Mine Crew";
                    side = 3;
                    faction = "OCI_Colonists_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\c_unknown.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 3;
                        vehicle = "OCI_Colonist_Miner";
                    };

                    class Unit1
                    {
                        position[] = {2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Miner";
                    };

                    class Unit2
                    {
                        position[] = {-2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Miner";
                    };

                    class Unit3
                    {
                        position[] = {1,-3,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Miner";
                    };
                };

                class OCI_Colonists_FarmHands
                {
                    name = "[OCI] Farm Hands";
                    side = 3;
                    faction = "OCI_Colonists_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\c_unknown.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 3;
                        vehicle = "OCI_Colonist_Farmer";
                    };

                    class Unit1
                    {
                        position[] = {2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Farmer";
                    };

                    class Unit2
                    {
                        position[] = {-2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Farmer";
                    };
                };

                class OCI_Colonists_Medics
                {
                    name = "[OCI] Medical Team";
                    side = 3;
                    faction = "OCI_Colonists_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\c_unknown.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 3;
                        vehicle = "OCI_Colonist_Medic";
                    };

                    class Unit1
                    {
                        position[] = {2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Medic";
                    };
                };

                class OCI_Colonists_NewsCrew
                {
                    name = "[OCI] News Crew";
                    side = 3;
                    faction = "OCI_Colonists_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\c_unknown.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 3;
                        vehicle = "OCI_Colonist_Reporter";
                    };

                    class Unit1
                    {
                        position[] = {2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Reporter";
                    };
                };

                class OCI_Colonists_Delegation
                {
                    name = "[OCI] Colony Delegation";
                    side = 3;
                    faction = "OCI_Colonists_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\c_unknown.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 3;
                        vehicle = "OCI_Colonist_Official";
                    };

                    class Unit1
                    {
                        position[] = {2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Official";
                    };

                    class Unit2
                    {
                        position[] = {-2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Reporter";
                    };
                };

                class OCI_Colonists_MineRescueTeam
                {
                    name = "[OCI] Mine Rescue Team";
                    side = 3;
                    faction = "OCI_Colonists_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\c_unknown.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 3;
                        vehicle = "OCI_Colonist_MineForeman";
                    };

                    class Unit1
                    {
                        position[] = {2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_MineRescue";
                    };

                    class Unit2
                    {
                        position[] = {-2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_MineRescue";
                    };

                    class Unit3
                    {
                        position[] = {1,-3,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_MineRescue";
                    };
                };

                class OCI_Colonists_PolicePatrol
                {
                    name = "[OCI] Police Patrol";
                    side = 3;
                    faction = "OCI_Colonists_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\c_unknown.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 3;
                        vehicle = "OCI_Colonist_PoliceOfficer";
                    };

                    class Unit1
                    {
                        position[] = {2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_PoliceOfficer";
                    };
                };

                class OCI_Colonists_PoliceSquad
                {
                    name = "[OCI] Police Squad";
                    side = 3;
                    faction = "OCI_Colonists_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\c_unknown.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 3;
                        vehicle = "OCI_Colonist_PoliceSergeant";
                    };

                    class Unit1
                    {
                        position[] = {2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_PoliceOfficer";
                    };

                    class Unit2
                    {
                        position[] = {-2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_PoliceOfficer";
                    };

                    class Unit3
                    {
                        position[] = {1,-3,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_PoliceOfficer";
                    };
                };

                class OCI_Colonists_Detectives
                {
                    name = "[OCI] Detectives";
                    side = 3;
                    faction = "OCI_Colonists_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\c_unknown.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 3;
                        vehicle = "OCI_Colonist_Detective";
                    };

                    class Unit1
                    {
                        position[] = {2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Detective";
                    };
                };

                class OCI_Colonists_Congregation
                {
                    name = "[OCI] Congregation";
                    side = 3;
                    faction = "OCI_Colonists_Fac";
                    icon = "\A3\ui_f\data\map\markers\nato\c_unknown.paa";
                    rarityGroup = 0.5;

                    class Unit0
                    {
                        position[] = {0,0,0};
                        rank = "SERGEANT";
                        side = 3;
                        vehicle = "OCI_Colonist_Priest";
                    };

                    class Unit1
                    {
                        position[] = {2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson";
                    };

                    class Unit2
                    {
                        position[] = {-2,-1,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson";
                    };

                    class Unit3
                    {
                        position[] = {1,-3,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson";
                    };

                    class Unit4
                    {
                        position[] = {-1,-3,0};
                        rank = "PRIVATE";
                        side = 3;
                        vehicle = "OCI_Colonist_Townsperson";
                    };
                };
            };
        };
    };
};
