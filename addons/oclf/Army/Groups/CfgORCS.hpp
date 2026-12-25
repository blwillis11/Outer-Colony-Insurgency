// Only for the ORCS: squads with a breacher and a marksman
class ORCS_Teams
{
    name = "ORCS Teams";

    class DOUBLES(FACTION,ORCS_AssaultSquad)
    {
        name = "ORCS Assault Squad";
        side = SIDE_ID;
        faction = QUOTE(FACTION);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";

        class Unit0
        {
            position[] = {0,0,0};
            rank = "SERGEANT";
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_SL));
        };

        class Unit1
        {
            position[] = {5,-5,0};
            rank = "CORPORAL";
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_TL));
        };

        class Unit2
        {
            position[] = {-5,-5,0};
            rank = "PRIVATE";
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Breacher));
        };

        class Unit3
        {
            position[] = {10,-10,0};
            rank = "PRIVATE";
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_M));
        };

        class Unit4
        {
            position[] = {-10,-10,0};
            rank = "PRIVATE";
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_AR));
        };

        class Unit5
        {
            position[] = {15,-15,0};
            rank = "PRIVATE";
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Medic));
        };

        class Unit6
        {
            position[] = {-15,-15,0};
            rank = "PRIVATE";
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_LAT));
        };

        class Unit7
        {
            position[] = {20,-20,0};
            rank = "PRIVATE";
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier));
        };
    };

    class DOUBLES(FACTION,ORCS_BreachTeam)
    {
        name = "ORCS Breach Team";
        side = SIDE_ID;
        faction = QUOTE(FACTION);
        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";

        class Unit0
        {
            position[] = {0,0,0};
            rank = "SERGEANT";
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_TL));
        };

        class Unit1
        {
            position[] = {5,-5,0};
            rank = "CORPORAL";
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Breacher));
        };

        class Unit2
        {
            position[] = {-5,-5,0};
            rank = "PRIVATE";
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Breacher));
        };

        class Unit3
        {
            position[] = {10,-10,0};
            rank = "PRIVATE";
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Medic));
        };
    };

    class DOUBLES(FACTION,ORCS_OverwatchTeam)
    {
        name = "ORCS Overwatch Team";
        side = SIDE_ID;
        faction = QUOTE(FACTION);
        icon = "\A3\ui_f\data\map\markers\nato\o_recon.paa";

        class Unit0
        {
            position[] = {0,0,0};
            rank = "SERGEANT";
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_TL));
        };

        class Unit1
        {
            position[] = {5,-5,0};
            rank = "CORPORAL";
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_M));
        };

        class Unit2
        {
            position[] = {-5,-5,0};
            rank = "PRIVATE";
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_M));
        };

        class Unit3
        {
            position[] = {10,-10,0};
            rank = "PRIVATE";
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_AR));
        };
    };
};
