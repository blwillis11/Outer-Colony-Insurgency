// What the modules can bring. The scripts and the Zeus windows read these lists.
// The Eden modules in CfgVehicles.hpp list the same choices.
class OCI_ModuleFactions
{
    class OCLF
    {
        name = "OCLF Woodland";
        pelican = "OCI_Pelican_Innie";
        squad[] = {"OCI_O_OCLF_A_W_Soldier_TL", "OCI_O_OCLF_A_W_Soldier_Medic", "OCI_O_OCLF_A_W_Soldier", "OCI_O_OCLF_A_W_Soldier_GL", "OCI_O_OCLF_A_W_Soldier_AR"};
        dropSquad[] = {"OCI_O_OCLF_A_W_Soldier_SL", "OCI_O_OCLF_A_W_Soldier_Medic", "OCI_O_OCLF_A_W_Soldier_AR", "OCI_O_OCLF_A_W_Soldier_A", "OCI_O_OCLF_A_W_Soldier_TL", "OCI_O_OCLF_A_W_Soldier_GL", "OCI_O_OCLF_A_W_Soldier_AT", "OCI_O_OCLF_A_W_Soldier"};
    };
    class ORCS
    {
        name = "ORCS";
        pelican = "OCI_Pelican_Innie";
        squad[] = {"OCI_O_OCLF_A_O_Soldier_TL", "OCI_O_OCLF_A_O_Soldier_Medic", "OCI_O_OCLF_A_O_Soldier", "OCI_O_OCLF_A_O_Soldier_GL", "OCI_O_OCLF_A_O_Soldier_AR"};
    };
    class Marines
    {
        name = "23rd Marines";
        pelican = "OPTRE_Pelican_unarmed_marine";
        squad[] = {"OCI_Marine_Team_Lead", "OCI_Marine_Medic", "OCI_Marine_Rifleman", "OCI_Marine_Grenadier", "OCI_Marine_Autorifleman"};
    };
    class Peacekeepers
    {
        name = "Peacekeepers";
        pelican = "PK_OPTRE_Pelican";
        squad[] = {"OCI_Peacekeeper_Team_Lead", "OCI_Peacekeeper_Medic", "OCI_Peacekeeper_Rifleman", "OCI_Peacekeeper_Grenadier", "OCI_Peacekeeper_Autorifleman"};
    };
    class Blackhorse
    {
        name = "Blackhorse";
        pelican = "OCI_Blackhorse_Pelican";
        squad[] = {"OCI_O_BH_PMG_S_Soldier_TL", "OCI_O_BH_PMG_S_Soldier_Medic", "OCI_O_BH_PMG_S_Soldier", "OCI_O_BH_PMG_S_Soldier_GL", "OCI_O_BH_PMG_S_Soldier_AR"};
    };
    class OCLF_Desert
    {
        name = "OCLF Desert";
        pelican = "OCI_Pelican_Innie";
        squad[] = {"OCI_O_OCLF_A_D_Soldier_TL", "OCI_O_OCLF_A_D_Soldier_Medic", "OCI_O_OCLF_A_D_Soldier", "OCI_O_OCLF_A_D_Soldier_GL", "OCI_O_OCLF_A_D_Soldier_AR"};
        dropSquad[] = {"OCI_O_OCLF_A_D_Soldier_SL", "OCI_O_OCLF_A_D_Soldier_Medic", "OCI_O_OCLF_A_D_Soldier_AR", "OCI_O_OCLF_A_D_Soldier_A", "OCI_O_OCLF_A_D_Soldier_TL", "OCI_O_OCLF_A_D_Soldier_GL", "OCI_O_OCLF_A_D_Soldier_AT", "OCI_O_OCLF_A_D_Soldier"};
    };
    class OCLF_Arctic
    {
        name = "OCLF Arctic";
        pelican = "OCI_Pelican_Innie";
        squad[] = {"OCI_O_OCLF_A_A_Soldier_TL", "OCI_O_OCLF_A_A_Soldier_Medic", "OCI_O_OCLF_A_A_Soldier", "OCI_O_OCLF_A_A_Soldier_GL", "OCI_O_OCLF_A_A_Soldier_AR"};
        dropSquad[] = {"OCI_O_OCLF_A_A_Soldier_SL", "OCI_O_OCLF_A_A_Soldier_Medic", "OCI_O_OCLF_A_A_Soldier_AR", "OCI_O_OCLF_A_A_Soldier_A", "OCI_O_OCLF_A_A_Soldier_TL", "OCI_O_OCLF_A_A_Soldier_GL", "OCI_O_OCLF_A_A_Soldier_AT", "OCI_O_OCLF_A_A_Soldier"};
    };
    class OCLF_Tropic
    {
        name = "OCLF Tropic";
        pelican = "OCI_Pelican_Innie";
        squad[] = {"OCI_O_OCLF_A_T_Soldier_TL", "OCI_O_OCLF_A_T_Soldier_Medic", "OCI_O_OCLF_A_T_Soldier", "OCI_O_OCLF_A_T_Soldier_GL", "OCI_O_OCLF_A_T_Soldier_AR"};
        dropSquad[] = {"OCI_O_OCLF_A_T_Soldier_SL", "OCI_O_OCLF_A_T_Soldier_Medic", "OCI_O_OCLF_A_T_Soldier_AR", "OCI_O_OCLF_A_T_Soldier_A", "OCI_O_OCLF_A_T_Soldier_TL", "OCI_O_OCLF_A_T_Soldier_GL", "OCI_O_OCLF_A_T_Soldier_AT", "OCI_O_OCLF_A_T_Soldier"};
    };
};
class OCI_ModuleVehicles
{
    class OCI_M12A_Innie {name = "OCLF Woodland: M12A Warthog";};
    class OCI_M12A_LAAG_Innie {name = "OCLF Woodland: M12A LAAG Warthog";};
    class OCI_M12A_ALIM_Innie {name = "OCLF Woodland: M12AG2 LAAV Warthog";};
    class OCI_M831A_Innie {name = "OCLF Woodland: M831A Transport Warthog";};
    class OCI_O_OCLF_A_D_M12A_Innie {name = "OCLF Desert: M12A Warthog";};
    class OCI_O_OCLF_A_D_M12A_LAAG_Innie {name = "OCLF Desert: M12A LAAG Warthog";};
    class OCI_O_OCLF_A_D_M12A_ALIM_Innie {name = "OCLF Desert: M12AG2 LAAV Warthog";};
    class OCI_O_OCLF_A_D_M831A_Innie {name = "OCLF Desert: M831A Transport Warthog";};
    class OCI_O_OCLF_A_A_M12A_Innie {name = "OCLF Arctic: M12A Warthog";};
    class OCI_O_OCLF_A_A_M12A_LAAG_Innie {name = "OCLF Arctic: M12A LAAG Warthog";};
    class OCI_O_OCLF_A_A_M12A_ALIM_Innie {name = "OCLF Arctic: M12AG2 LAAV Warthog";};
    class OCI_O_OCLF_A_A_M831A_Innie {name = "OCLF Arctic: M831A Transport Warthog";};
    class OCI_O_OCLF_A_T_M12A_Innie {name = "OCLF Tropic: M12A Warthog";};
    class OCI_O_OCLF_A_T_M12A_LAAG_Innie {name = "OCLF Tropic: M12A LAAG Warthog";};
    class OCI_O_OCLF_A_T_M12A_ALIM_Innie {name = "OCLF Tropic: M12AG2 LAAV Warthog";};
    class OCI_O_OCLF_A_T_M831A_Innie {name = "OCLF Tropic: M831A Transport Warthog";};
    class OCI_Marine_M12A {name = "23rd Marines: M12A Warthog";};
    class OCI_Marine_M12A_LAAG_M41 {name = "23rd Marines: M12A LAAG Warthog";};
    class OCI_Marine_M831A {name = "23rd Marines: M831A Transport Warthog";};
    class PK_B_UNSC_A_M12A {name = "Peacekeepers: M12A Warthog";};
    class PK_B_UNSC_A_M12A_LAAG_M41 {name = "Peacekeepers: M12A LAAG Warthog";};
    class PK_B_UNSC_A_M831A {name = "Peacekeepers: M831A Transport Warthog";};
    class OCI_Blackhorse_MRAP_01 {name = "Blackhorse: MRAP";};
    class OCI_Blackhorse_LSV_01_armed {name = "Blackhorse: LSV (Armed)";};
    class OCI_Blackhorse_LSV_01_unarmed {name = "Blackhorse: LSV (Unarmed)";};
};
class OCI_ModuleORCS
{
    class OCI_O_OCLF_A_O_Soldier {name = "Rifleman";};
    class OCI_O_OCLF_A_O_Soldier_SL {name = "Squad Lead";};
    class OCI_O_OCLF_A_O_Soldier_TL {name = "Team Lead";};
    class OCI_O_OCLF_A_O_Soldier_Medic {name = "Medic";};
    class OCI_O_OCLF_A_O_Soldier_AR {name = "Autorifleman";};
    class OCI_O_OCLF_A_O_Soldier_GL {name = "Grenadier";};
    class OCI_O_OCLF_A_O_Soldier_AT {name = "AT Specialist";};
    class OCI_O_OCLF_A_O_Soldier_LAT {name = "Rifleman (AT)";};
    class OCI_O_OCLF_A_O_Soldier_AA {name = "AA Specialist";};
    class OCI_O_OCLF_A_O_Soldier_M {name = "Marksman";};
    class OCI_O_OCLF_A_O_Soldier_Sniper {name = "Sniper";};
    class OCI_O_OCLF_A_O_Soldier_Spotter {name = "Spotter";};
    class OCI_O_OCLF_A_O_Soldier_Breacher {name = "Heavy Breacher";};
    class OCI_O_OCLF_A_O_Soldier_A {name = "Ammo Bearer";};
    class OCI_O_OCLF_A_O_Soldier_UAV {name = "UAV Operator";};
};
