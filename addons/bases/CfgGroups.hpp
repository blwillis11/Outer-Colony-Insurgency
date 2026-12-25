// Ready-made bases. Eden and Zeus list them with the game's own compositions, under Empty.
#define OCI_OBJ(NUM,CLASS,EAST,NORTH,HEADING) class Object##NUM {side = 8; vehicle = Q(CLASS); rank = ""; position[] = {EAST,NORTH,0}; dir = HEADING;};
#define OCI_OBJ_COLOR(NUM,CLASS,EAST,NORTH,HEADING) class Object##NUM {side = 8; vehicle = Q(DOUBLES(CLASS,COLOR)); rank = ""; position[] = {EAST,NORTH,0}; dir = HEADING;};

class CfgGroups
{
    class Empty
    {
        class OCI_Bases
        {
            name = "[OCI] Outer Colony Insurgency";

            class Peacekeepers
            {
                name = "UNSC Peacekeepers";

                class OCI_Peacekeeper_Checkpoint
                {
                    name = "[OCI] Peacekeeper Checkpoint";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #define COLOR White
                #include "layouts\Checkpoint.hpp"
                #undef COLOR
                };
            };

            class Militia
            {
                name = "Outer Colony Militia";

                class OCI_Militia_Camp
                {
                    name = "[OCI] Militia Camp";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #define CAMP_NET CamoNet_INDP_F
                #define CAMP_NET_OPEN CamoNet_INDP_open_F
                #define CAMP_MORTAR OCI_INDFOR_Militia_Mortar
                #define CAMP_FLAG Land_OCI_FlagPole_02_OCI
                #include "layouts\Camp.hpp"
                #undef CAMP_NET
                #undef CAMP_NET_OPEN
                #undef CAMP_MORTAR
                #undef CAMP_FLAG
                };

                class OCI_Militia_Camp_OPFOR
                {
                    name = "[OCI] Militia Camp (OPFOR)";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #define CAMP_NET CamoNet_OPFOR_F
                #define CAMP_NET_OPEN CamoNet_OPFOR_open_F
                #define CAMP_MORTAR OCI_OPFOR_Militia_Mortar
                #define CAMP_FLAG Land_OCI_FlagPole_Militia_OPFOR
                #include "layouts\Camp.hpp"
                #undef CAMP_NET
                #undef CAMP_NET_OPEN
                #undef CAMP_MORTAR
                #undef CAMP_FLAG
                };
            };

            class OCLF
            {
                name = "Outer Colony Liberation Front";

                class OCI_OCLF_Outpost_Woodland
                {
                    name = "[OCI] OCLF Outpost (Woodland)";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #define COLOR Olive
                #define OUTPOST_GENERATOR Land_TCP_Generator_01_Olive
                #include "layouts\Outpost.hpp"
                #undef OUTPOST_GENERATOR
                #undef COLOR
                };

                class OCI_OCLF_Outpost_Desert
                {
                    name = "[OCI] OCLF Outpost (Desert)";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #define COLOR Tan
                #define OUTPOST_GENERATOR Land_TCP_Generator_01_Tan
                #include "layouts\Outpost.hpp"
                #undef OUTPOST_GENERATOR
                #undef COLOR
                };

                class OCI_OCLF_Outpost_Arctic
                {
                    name = "[OCI] OCLF Outpost (Arctic)";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #define COLOR White
                #define OUTPOST_GENERATOR Land_TCP_Generator_01_White
                #include "layouts\Outpost.hpp"
                #undef OUTPOST_GENERATOR
                #undef COLOR
                };

                class OCI_OCLF_Outpost_Tropic
                {
                    name = "[OCI] OCLF Outpost (Tropic)";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #define COLOR Green
                // there is no green generator
                #define OUTPOST_GENERATOR Land_TCP_Generator_01_Olive
                #include "layouts\Outpost.hpp"
                #undef OUTPOST_GENERATOR
                #undef COLOR
                };
            };
        };
    };
};
