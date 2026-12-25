class AirAssaultInfantry
{
    name = "Air Assault Infantry";

    class DOUBLES(FACTION,AAC_Squad)
    {
        name = "Raider Squad";

        side = SIDE_ID;
        faction = QUOTE(FACTION);

        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";

        class Unit0
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_TL));
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault));
            rank = "CORPORAL";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_AT));
            rank = "PRIVATE";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_M));
            rank = "PRIVATE";
            position[] = {10,-10,0};
        };
        class Unit4
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault));
            rank = "PRIVATE";
            position[] = {-10,-10,0};
        };
        class Unit5
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_CLS));
            rank = "PRIVATE";
            position[] = {15,-15,0};
        };
        class Unit6
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_Exp));
            rank = "PRIVATE";
            position[] = {-15,-15,0};
        };
        class Unit7
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_JTAC));
            rank = "PRIVATE";
            position[] = {20,-20,0};
        };
    };

    class DOUBLES(FACTION,AAC_FireTeam)
    {
        name = "Raider Fireteam";

        side = SIDE_ID;
        faction = QUOTE(FACTION);

        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";

        class Unit0
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_TL));
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault));
            rank = "CORPORAL";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_AT));
            rank = "PRIVATE";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_CLS));
            rank = "PRIVATE";
            position[] = {10,-10,0};
        };
    };

    class DOUBLES(FACTION,AAC_ATTeam)
    {
        name = "Raider AT Team";

        side = SIDE_ID;
        faction = QUOTE(FACTION);

        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";

        class Unit0
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_TL));
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_AT));
            rank = "CORPORAL";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_AT));
            rank = "PRIVATE";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault));
            rank = "PRIVATE";
            position[] = {10,-10,0};
        };
    };

    class DOUBLES(FACTION,AAC_DemoTeam)
    {
        name = "Raider Demolition Team";

        side = SIDE_ID;
        faction = QUOTE(FACTION);

        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";

        class Unit0
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_TL));
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_Exp));
            rank = "CORPORAL";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_Exp));
            rank = "PRIVATE";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_CLS));
            rank = "PRIVATE";
            position[] = {10,-10,0};
        };
    };

    class DOUBLES(FACTION,AAC_Pathfinders)
    {
        name = "Raider Pathfinder Team";

        side = SIDE_ID;
        faction = QUOTE(FACTION);

        icon = "\A3\ui_f\data\map\markers\nato\o_recon.paa";

        class Unit0
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_TL));
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_JTAC));
            rank = "CORPORAL";
            position[] = {5,-5,0};
        };
        class Unit2
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_M));
            rank = "PRIVATE";
            position[] = {-5,-5,0};
        };
        class Unit3
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_CLS));
            rank = "PRIVATE";
            position[] = {10,-10,0};
        };
    };

    class DOUBLES(FACTION,AAC_Marksmen)
    {
        name = "Raider Marksman Team";

        side = SIDE_ID;
        faction = QUOTE(FACTION);

        icon = "\A3\ui_f\data\map\markers\nato\o_recon.paa";

        class Unit0
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_M));
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault));
            rank = "CORPORAL";
            position[] = {5,-5,0};
        };
    };

    class DOUBLES(FACTION,AAC_Sentry)
    {
        name = "Raider Sentry";

        side = SIDE_ID;
        faction = QUOTE(FACTION);

        icon = "\A3\ui_f\data\map\markers\nato\o_inf.paa";

        class Unit0
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault));
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault));
            rank = "CORPORAL";
            position[] = {5,-5,0};
        };
    };
};
class AirAssaultAir
{
    name = "Air Assault Aviation";

    class DOUBLES(FACTION,AAC_FalconTeam)
    {
        name = "Raider Fireteam (Falcon)";

        side = SIDE_ID;
        faction = QUOTE(FACTION);

        icon = "\A3\ui_f\data\map\markers\nato\o_air.paa";

        class Unit0
        {
            side = SIDE_ID;
            vehicle = "OCI_MH144_Falcon_Innie";
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_TL));
            rank = "SERGEANT";
            position[] = {15,0,0};
        };
        class Unit2
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault));
            rank = "PRIVATE";
            position[] = {19,0,0};
        };
        class Unit3
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_AT));
            rank = "PRIVATE";
            position[] = {15,-4,0};
        };
        class Unit4
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_CLS));
            rank = "PRIVATE";
            position[] = {19,-4,0};
        };
    };

    class DOUBLES(FACTION,AAC_PelicanSquad)
    {
        name = "Raider Squad (Pelican)";

        side = SIDE_ID;
        faction = QUOTE(FACTION);

        icon = "\A3\ui_f\data\map\markers\nato\o_air.paa";

        class Unit0
        {
            side = SIDE_ID;
            vehicle = "OCI_Pelican_Innie";
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_TL));
            rank = "SERGEANT";
            position[] = {15,0,0};
        };
        class Unit2
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault));
            rank = "PRIVATE";
            position[] = {19,0,0};
        };
        class Unit3
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_AT));
            rank = "PRIVATE";
            position[] = {15,-4,0};
        };
        class Unit4
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_M));
            rank = "PRIVATE";
            position[] = {19,-4,0};
        };
        class Unit5
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault));
            rank = "PRIVATE";
            position[] = {15,-8,0};
        };
        class Unit6
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_CLS));
            rank = "PRIVATE";
            position[] = {19,-8,0};
        };
        class Unit7
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_Exp));
            rank = "PRIVATE";
            position[] = {15,-12,0};
        };
        class Unit8
        {
            side = SIDE_ID;
            vehicle = QUOTE(DOUBLES(FACTION,Soldier_Air_Assault_JTAC));
            rank = "PRIVATE";
            position[] = {19,-12,0};
        };
    };

    class DOUBLES(FACTION,AAC_FalconFlight)
    {
        name = "Falcon Flight";

        side = SIDE_ID;
        faction = QUOTE(FACTION);

        icon = "\A3\ui_f\data\map\markers\nato\o_air.paa";

        class Unit0
        {
            side = SIDE_ID;
            vehicle = "OCI_MH144_Falcon_Innie";
            rank = "SERGEANT";
            position[] = {0,0,0};
        };
        class Unit1
        {
            side = SIDE_ID;
            vehicle = "OCI_UH144S_Falcon_Innie";
            rank = "CORPORAL";
            position[] = {30,-30,0};
        };
    };
};
