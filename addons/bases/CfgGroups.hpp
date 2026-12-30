// Ready-made bases. Eden and Zeus list them with the game's own compositions, under Empty.
#define OCI_OBJ(NUM,CLASS,EAST,NORTH,HEADING) class Object##NUM {side = 8; vehicle = Q(CLASS); rank = ""; position[] = {EAST,NORTH,0}; dir = HEADING;};
#define OCI_OBJ_COLOR(NUM,CLASS,EAST,NORTH,HEADING) class Object##NUM {side = 8; vehicle = Q(DOUBLES(CLASS,COLOR)); rank = ""; position[] = {EAST,NORTH,0}; dir = HEADING;};
// The same, standing UP meters above the ground
#define OCI_OBJ_UP(NUM,CLASS,EAST,NORTH,HEADING,UP) class Object##NUM {side = 8; vehicle = Q(CLASS); rank = ""; position[] = {EAST,NORTH,UP}; dir = HEADING;};
#define OCI_OBJ_COLOR_UP(NUM,CLASS,EAST,NORTH,HEADING,UP) class Object##NUM {side = 8; vehicle = Q(DOUBLES(CLASS,COLOR)); rank = ""; position[] = {EAST,NORTH,UP}; dir = HEADING;};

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

                class OCI_Peacekeeper_Police_Station
                {
                    name = "[OCI] Peacekeeper Police Station";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #include "layouts\Police.hpp"
                };

                class OCI_Peacekeeper_Detention_Center
                {
                    name = "[OCI] Peacekeeper Detention Center";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #include "layouts\Detention.hpp"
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
                #define CAMP_NET OCI_Camp_CamoNet_INDP_F
                #define CAMP_NET_OPEN OCI_Camp_CamoNet_INDP_open_F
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
                #define CAMP_NET OCI_Camp_CamoNet_OPFOR_F
                #define CAMP_NET_OPEN OCI_Camp_CamoNet_OPFOR_open_F
                #define CAMP_MORTAR OCI_OPFOR_Militia_Mortar
                #define CAMP_FLAG Land_OCI_FlagPole_Militia_OPFOR
                #include "layouts\Camp.hpp"
                #undef CAMP_NET
                #undef CAMP_NET_OPEN
                #undef CAMP_MORTAR
                #undef CAMP_FLAG
                };
            };

            class Blackhorse
            {
                name = "Blackhorse Paramilitary Group";

                class OCI_Blackhorse_Office
                {
                    name = "[OCI] Blackhorse Corporate Office";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #include "layouts\Office.hpp"
                };

                class OCI_Blackhorse_Mining_Post
                {
                    name = "[OCI] Blackhorse Mining Security Post";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #include "layouts\MiningPost.hpp"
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

                class OCI_OCLF_Hospital_Woodland
                {
                    name = "[OCI] OCLF Field Hospital (Woodland)";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #define COLOR Olive
                #define HOSPITAL_CRATE OCI_OCLF_Crate_Medical_Olive
                #define HOSPITAL_LIGHT Land_PortableLight_02_double_olive_F
                #include "layouts\Hospital.hpp"
                #undef HOSPITAL_LIGHT
                #undef HOSPITAL_CRATE
                #undef COLOR
                };

                class OCI_OCLF_Hospital_Desert
                {
                    name = "[OCI] OCLF Field Hospital (Desert)";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #define COLOR Tan
                #define HOSPITAL_CRATE OCI_OCLF_Crate_Medical_Tan
                #define HOSPITAL_LIGHT Land_PortableLight_02_double_sand_F
                #include "layouts\Hospital.hpp"
                #undef HOSPITAL_LIGHT
                #undef HOSPITAL_CRATE
                #undef COLOR
                };

                class OCI_OCLF_Hospital_Arctic
                {
                    name = "[OCI] OCLF Field Hospital (Arctic)";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #define COLOR White
                #define HOSPITAL_CRATE OCI_OCLF_Crate_Medical_White
                #define HOSPITAL_LIGHT Land_PortableLight_02_double_black_F
                #include "layouts\Hospital.hpp"
                #undef HOSPITAL_LIGHT
                #undef HOSPITAL_CRATE
                #undef COLOR
                };

                class OCI_OCLF_Hospital_Tropic
                {
                    name = "[OCI] OCLF Field Hospital (Tropic)";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #define COLOR Green
                #define HOSPITAL_CRATE OCI_OCLF_Crate_Medical_Olive
                #define HOSPITAL_LIGHT Land_PortableLight_02_double_olive_F
                #include "layouts\Hospital.hpp"
                #undef HOSPITAL_LIGHT
                #undef HOSPITAL_CRATE
                #undef COLOR
                };

                class OCI_OCLF_AntiAir_Woodland
                {
                    name = "[OCI] OCLF Anti-Air Site (Woodland)";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #define COLOR Olive
                #define AA_RADAR OCI_O_OCLF_A_W_E_ELF_L_236_Radar_Bunker_Innie
                #define AA_C9 OCI_O_OCLF_A_W_C9_Low_SAM_Innie
                #define AA_SCYTHE OCI_O_OCLF_A_W_M71_Scythe_Innie
                #define AA_NET OCI_OCLF_CamoNet_Big_Woodland
                #define AA_LAUNCHERS OCI_OCLF_Crate_Launchers_Olive
                #define AA_AMMO OCI_OCLF_Crate_Ammo_Olive
                #include "layouts\AntiAir.hpp"
                #undef AA_AMMO
                #undef AA_LAUNCHERS
                #undef AA_NET
                #undef AA_SCYTHE
                #undef AA_C9
                #undef AA_RADAR
                #undef COLOR
                };

                class OCI_OCLF_AntiAir_Desert
                {
                    name = "[OCI] OCLF Anti-Air Site (Desert)";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #define COLOR Tan
                #define AA_RADAR OCI_O_OCLF_A_D_E_ELF_L_236_Radar_Bunker_Innie
                #define AA_C9 OCI_O_OCLF_A_D_C9_Low_SAM_Innie
                #define AA_SCYTHE OCI_O_OCLF_A_D_M71_Scythe_Innie
                #define AA_NET OCI_OCLF_CamoNet_Big_Desert
                #define AA_LAUNCHERS OCI_OCLF_Crate_Launchers_Tan
                #define AA_AMMO OCI_OCLF_Crate_Ammo_Tan
                #include "layouts\AntiAir.hpp"
                #undef AA_AMMO
                #undef AA_LAUNCHERS
                #undef AA_NET
                #undef AA_SCYTHE
                #undef AA_C9
                #undef AA_RADAR
                #undef COLOR
                };

                class OCI_OCLF_AntiAir_Arctic
                {
                    name = "[OCI] OCLF Anti-Air Site (Arctic)";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #define COLOR White
                #define AA_RADAR OCI_O_OCLF_A_A_E_ELF_L_236_Radar_Bunker_Innie
                #define AA_C9 OCI_O_OCLF_A_A_C9_Low_SAM_Innie
                #define AA_SCYTHE OCI_O_OCLF_A_A_M71_Scythe_Innie
                #define AA_NET OCI_OCLF_CamoNet_Big_Arctic
                #define AA_LAUNCHERS OCI_OCLF_Crate_Launchers_White
                #define AA_AMMO OCI_OCLF_Crate_Ammo_White
                #include "layouts\AntiAir.hpp"
                #undef AA_AMMO
                #undef AA_LAUNCHERS
                #undef AA_NET
                #undef AA_SCYTHE
                #undef AA_C9
                #undef AA_RADAR
                #undef COLOR
                };

                class OCI_OCLF_AntiAir_Tropic
                {
                    name = "[OCI] OCLF Anti-Air Site (Tropic)";
                    side = 8;
                    icon = "\a3\Ui_f\data\Map\VehicleIcons\iconVehicle_ca.paa";
                #define COLOR Green
                #define AA_RADAR OCI_O_OCLF_A_T_E_ELF_L_236_Radar_Bunker_Innie
                #define AA_C9 OCI_O_OCLF_A_T_C9_Low_SAM_Innie
                #define AA_SCYTHE OCI_O_OCLF_A_T_M71_Scythe_Innie
                #define AA_NET OCI_OCLF_CamoNet_Big_Tropic
                #define AA_LAUNCHERS OCI_OCLF_Crate_Launchers_Olive
                #define AA_AMMO OCI_OCLF_Crate_Ammo_Olive
                #include "layouts\AntiAir.hpp"
                #undef AA_AMMO
                #undef AA_LAUNCHERS
                #undef AA_NET
                #undef AA_SCYTHE
                #undef AA_C9
                #undef AA_RADAR
                #undef COLOR
                };
            };
        };
    };
};
