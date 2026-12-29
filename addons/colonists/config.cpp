#include "script_component.hpp"

class CfgPatches
{
    class ADDON
    {
        name = Q(COMPONENT_NAME);
        units[] =
        {
            "OCI_Colonist_Townsperson",
            "OCI_Colonist_Townsperson_Cold",
            "OCI_Colonist_DockWorker",
            "OCI_Colonist_DockForeman",
            "OCI_Colonist_Miner",
            "OCI_Colonist_Farmer",
            "OCI_Colonist_Mechanic",
            "OCI_Colonist_Medic",
            "OCI_Colonist_Reporter",
            "OCI_Colonist_Scientist",
            "OCI_Colonist_Official",
            "OCI_Colonist_CraneOperator",
            "OCI_Colonist_CargoLoader",
            "OCI_Colonist_DrillOperator",
            "OCI_Colonist_MineForeman",
            "OCI_Colonist_MineRescue",
            "OCI_Colonist_PoliceOfficer",
            "OCI_Colonist_PoliceSergeant",
            "OCI_Colonist_Detective",
            "OCI_Colonist_ShuttlePilot",
            "OCI_Colonist_Priest",
            "OCI_Colonist_CityCar",
            "OCI_Colonist_Jeep",
            "OCI_Colonist_Pickup",
            "OCI_Colonist_Minibus",
            "OCI_Colonist_Ambulance",
            "OCI_Colonist_CargoVan",
            "OCI_Colonist_NewsVan",
            "OCI_Colonist_Flatbed",
            "OCI_Colonist_BoxTruck",
            "OCI_Colonist_FuelTruck",
            "OCI_Colonist_HeavyTruck",
            "OCI_Colonist_Forklift",
            "OCI_Colonist_Tractor",
            "OCI_Colonist_Mongoose",
            "OCI_Colonist_Warthog",
            "OCI_Colonist_Motorboat",
            "OCI_Colonist_HarborBoat",
            "OCI_Colonist_WaterScooter",
            "OCI_Colonist_WorkBoat",
            "OCI_Colonist_Shuttle"
        };
        weapons[] = {"OCI_U_Priest_Black","OCI_U_Priest_Gray"};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] =
        {
            "OCI_Main",
            "OCI_Functions",
            "OPTRE_Ins_Units_ER",
            "A3_Characters_F_Exp",
            "A3_Characters_F_Orange",
            "A3_Characters_F_Orange_Facewear",
            "A3_Characters_F_Orange_Headgear",
            "A3_Characters_F_Orange_Vests",
            "A3_Characters_F_Enoch",
            "A3_Characters_F_AoW",
            "A3_Supplies_F_Orange_Bags",
            "A3_Soft_F_Offroad_01",
            "A3_Soft_F_Exp_Offroad_02",
            "A3_Soft_F_Orange_Van_02",
            "A3_Soft_F_Gamma_Van_01",
            "A3_Soft_F_Beta_Truck_02",
            "A3_Soft_F_Enoch_Tractor_01",
            "OPTRE_Vehicles_genet",
            "OPTRE_Vehicles_Cart",
            "OPTRE_Vehicles_Warthog",
            "TCP_Soft_M274R",
            "A3_Boat_F_Gamma_Boat_Civil_01",
            "A3_Boat_F_Exp_Boat_Transport_02",
            "A3_Boat_F_Exp_Scooter_Transport_01",
            "optre_catfish",
            "OPTRE_Vehicles_Air_Falcon"
        };
        author = AUTHOR;
        VERSION_CONFIG;
    };
};

#include "CfgEditor.hpp"
#include "CfgGroups.hpp"
#include "CfgVehicles.hpp"
#include "CfgCars.hpp"
#include "CfgWeapons.hpp"
