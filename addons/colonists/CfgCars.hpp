// Included inside class CfgVehicles, in CfgVehicles.hpp
    class OPTRE_Genet;
    class C_Offroad_02_unarmed_F;
    class C_Offroad_01_F;
    class C_Van_02_transport_F;
    class C_Van_02_medevac_F;
    class C_Van_02_vehicle_F;
    class C_Van_01_transport_F;
    class C_Van_01_box_F;
    class C_Van_01_fuel_F;
    class C_Truck_02_covered_F;
    class OPTRE_forklift;
    class C_Tractor_01_F;
    class TCP_B_UNSC_A_M274R;
    class OPTRE_M12_CIV;
    class C_Boat_Civil_01_F;
    class C_Boat_Transport_02_F;
    class C_Scooter_Transport_01_F;
    class optre_catfish_unarmed_f;
    class OPTRE_UNSC_falcon;

    class OCI_Colonist_CityCar: OPTRE_Genet
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] City Car (Genet)";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        crew = "OCI_Colonist_Townsperson";
        typicalCargo[] = {"OCI_Colonist_Townsperson"};
    };

    class OCI_Colonist_Jeep: C_Offroad_02_unarmed_F
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Jeep";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        crew = "OCI_Colonist_Townsperson";
        typicalCargo[] = {"OCI_Colonist_Townsperson"};
    };

    class OCI_Colonist_Pickup: C_Offroad_01_F
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Pickup";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        crew = "OCI_Colonist_Townsperson";
        typicalCargo[] = {"OCI_Colonist_Townsperson"};
    };

    class OCI_Colonist_Minibus: C_Van_02_transport_F
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Minibus";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        crew = "OCI_Colonist_Townsperson";
        typicalCargo[] = {"OCI_Colonist_Townsperson"};
        textureList[] = {"Green", 1, "Black", 1, "Red", 1, "Blue", 1, "Orange", 1, "White", 1};
    };

    class OCI_Colonist_Ambulance: C_Van_02_medevac_F
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Ambulance";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        crew = "OCI_Colonist_Medic";
        typicalCargo[] = {"OCI_Colonist_Medic"};
        textureList[] = {"CivAmbulance", 1};
    };

    class OCI_Colonist_CargoVan: C_Van_02_vehicle_F
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Cargo Van";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        crew = "OCI_Colonist_Mechanic";
        typicalCargo[] = {"OCI_Colonist_Mechanic"};
        textureList[] = {"Green", 1, "Black", 1, "Red", 1, "Blue", 1, "Orange", 1, "White", 1};
    };

    class OCI_Colonist_NewsVan: C_Van_02_vehicle_F
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] News Van (Intersystem News)";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        crew = "OCI_Colonist_Reporter";
        typicalCargo[] = {"OCI_Colonist_Reporter"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\colonists\data\vehicles\Van_02_ISN_CO.paa",
            "\a3\soft_f_orange\van_02\data\van_wheel_co.paa",
            "\a3\soft_f_orange\van_02\data\van_glass_utility_CA.paa",
            "\z\OCI\addons\colonists\data\vehicles\Van_02_ISN_CO.paa"
        };
        class TextureSources
        {
            class OCI_ISN
            {
                displayName = "Intersystem News";
                author = AUTHOR;
                textures[] =
                {
                    "\z\OCI\addons\colonists\data\vehicles\Van_02_ISN_CO.paa",
                    "\a3\soft_f_orange\van_02\data\van_wheel_co.paa",
                    "\a3\soft_f_orange\van_02\data\van_glass_utility_CA.paa",
                    "\z\OCI\addons\colonists\data\vehicles\Van_02_ISN_CO.paa"
                };
                factions[] = {"OCI_Colonists_Fac"};
            };
        };
        textureList[] = {"OCI_ISN", 1};
    };

    class OCI_Colonist_Flatbed: C_Van_01_transport_F
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Flatbed Truck";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        crew = "OCI_Colonist_DockWorker";
        typicalCargo[] = {"OCI_Colonist_DockWorker"};
    };

    class OCI_Colonist_BoxTruck: C_Van_01_box_F
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Box Truck";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        crew = "OCI_Colonist_DockWorker";
        typicalCargo[] = {"OCI_Colonist_DockWorker"};
    };

    class OCI_Colonist_FuelTruck: C_Van_01_fuel_F
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Fuel Truck";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        crew = "OCI_Colonist_Mechanic";
        typicalCargo[] = {"OCI_Colonist_Mechanic"};
    };

    class OCI_Colonist_HeavyTruck: C_Truck_02_covered_F
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Heavy Truck";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        crew = "OCI_Colonist_DockWorker";
        typicalCargo[] = {"OCI_Colonist_DockWorker"};
        textureList[] = {"OrangeBlue", 1, "OrangeOlive", 1, "BlueBlue", 1, "BlueOlive", 1};
    };

    class OCI_Colonist_Forklift: OPTRE_forklift
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Forklift";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        crew = "OCI_Colonist_DockWorker";
        typicalCargo[] = {"OCI_Colonist_DockWorker"};
    };

    class OCI_Colonist_Tractor: C_Tractor_01_F
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Tractor";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        crew = "OCI_Colonist_Farmer";
        typicalCargo[] = {"OCI_Colonist_Farmer"};
    };

    class OCI_Colonist_Mongoose: TCP_B_UNSC_A_M274R
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Mongoose";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        crew = "OCI_Colonist_Farmer";
        typicalCargo[] = {"OCI_Colonist_Farmer"};
        hiddenSelectionsTextures[] =
        {
            "\tcp\soft\M274R\data\camo\white\M274R_Ext_CO.paa",
            "\tcp\soft\M274R\data\camo\default\M274R_Frame_CO.paa",
            "\tcp\soft\M274R\data\camo\white\M274R_Wheels_CO.paa",
            "\tcp\soft\M274R\data\camo\default\M274R_Addons_CO.paa",
            ""
        };
        class TextureSources
        {
            class OCI_Plain_White
            {
                displayName = "Plain white";
                author = AUTHOR;
                textures[] =
                {
                    "\tcp\soft\M274R\data\camo\white\M274R_Ext_CO.paa",
                    "\tcp\soft\M274R\data\camo\default\M274R_Frame_CO.paa",
                    "\tcp\soft\M274R\data\camo\white\M274R_Wheels_CO.paa",
                    "\tcp\soft\M274R\data\camo\default\M274R_Addons_CO.paa",
                    ""
                };
                factions[] = {"OCI_Colonists_Fac"};
            };
        };
        textureList[] = {"OCI_Plain_White", 1};
    };

    class OCI_Colonist_Warthog: OPTRE_M12_CIV
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Work Warthog";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Cars";
        crew = "OCI_Colonist_Miner";
        typicalCargo[] = {"OCI_Colonist_Miner"};
        hiddenSelectionsTextures[] =
        {
            "\OPTRE_Vehicles\Warthog\data\gen_warthog_up_ylw_civ_co.paa",
            "\OPTRE_Vehicles\Warthog\data\M12HogMaav_extunder_co.paa",
            "",
            "\OPTRE_Vehicles\Warthog\data\m12hogmaav_interior_co.paa"
        };
        class TextureSources
        {
            class OCI_Work_Yellow
            {
                displayName = "Work yellow";
                author = AUTHOR;
                textures[] =
                {
                    "\OPTRE_Vehicles\Warthog\data\gen_warthog_up_ylw_civ_co.paa",
                    "\OPTRE_Vehicles\Warthog\data\M12HogMaav_extunder_co.paa",
                    "",
                    "\OPTRE_Vehicles\Warthog\data\m12hogmaav_interior_co.paa"
                };
                factions[] = {"OCI_Colonists_Fac"};
            };
        };
        textureList[] = {"OCI_Work_Yellow", 1};
    };

    class OCI_Colonist_Motorboat: C_Boat_Civil_01_F
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Motorboat";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Boats";
        crew = "OCI_Colonist_Townsperson";
        typicalCargo[] = {"OCI_Colonist_Townsperson"};
    };

    class OCI_Colonist_HarborBoat: C_Boat_Transport_02_F
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Harbor Boat";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Boats";
        crew = "OCI_Colonist_DockWorker";
        typicalCargo[] = {"OCI_Colonist_DockWorker"};
    };

    class OCI_Colonist_WaterScooter: C_Scooter_Transport_01_F
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Water Scooter";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Boats";
        crew = "OCI_Colonist_Townsperson";
        typicalCargo[] = {"OCI_Colonist_Townsperson"};
    };

    class OCI_Colonist_WorkBoat: optre_catfish_unarmed_f
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Work Boat (Catfish)";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Boats";
        crew = "OCI_Colonist_DockWorker";
        typicalCargo[] = {"OCI_Colonist_DockWorker"};
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\colonists\data\vehicles\Catfish_Work_CO.paa",
            "\OPTRE_Vehicles\catfish\data\optre_catfish_interior_co.paa",
            "\OPTRE_Vehicles\catfish\data\optre_catfish_seats_co.paa",
            "\OPTRE_Vehicles\catfish\data\optre_catfish_windscreen_ca.paa"
        };
        class TextureSources
        {
            class OCI_Work_Orange
            {
                displayName = "Work orange";
                author = AUTHOR;
                textures[] =
                {
                    "\z\OCI\addons\colonists\data\vehicles\Catfish_Work_CO.paa",
                    "\OPTRE_Vehicles\catfish\data\optre_catfish_interior_co.paa",
                    "\OPTRE_Vehicles\catfish\data\optre_catfish_seats_co.paa",
                    "\OPTRE_Vehicles\catfish\data\optre_catfish_windscreen_ca.paa"
                };
                factions[] = {"OCI_Colonists_Fac"};
            };
        };
        textureList[] = {"OCI_Work_Orange", 1};
    };

    class OCI_Colonist_Shuttle: OPTRE_UNSC_falcon
    {
        SCOPE_S
        SCOPEC_S
        author = AUTHOR;
        displayName = "[OCI] Shuttle (Falcon)";
        side = 3;
        faction = "OCI_Colonists_Fac";
        editorCategory = "OCI_Colonists_EdCat";
        editorSubcategory = "EdSubcat_Helicopters";
        crew = "OCI_Colonist_ShuttlePilot";
        typicalCargo[] = {"OCI_Colonist_ShuttlePilot"};
        weapons[] = {};
        magazines[] = {};
        class Components {}; // no pylons, so no missiles
        hiddenSelectionsTextures[] =
        {
            "\z\OCI\addons\colonists\data\vehicles\Falcon_Shuttle_Main_CO.paa",
            "\z\OCI\addons\colonists\data\vehicles\Falcon_Shuttle_Attachments_CO.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_interior_co.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_glass_ca.paa",
            "\OPTRE_Vehicles_Air\Falcon\data\falcon_glass_ca.paa",
            "#(argb,8,8,3)color(0,0,0,0,ca)"
        };
        class TextureSources
        {
            class OCI_Shuttle
            {
                displayName = "Shuttle";
                author = AUTHOR;
                textures[] =
                {
                    "\z\OCI\addons\colonists\data\vehicles\Falcon_Shuttle_Main_CO.paa",
                    "\z\OCI\addons\colonists\data\vehicles\Falcon_Shuttle_Attachments_CO.paa",
                    "\OPTRE_Vehicles_Air\Falcon\data\falcon_interior_co.paa",
                    "\OPTRE_Vehicles_Air\Falcon\data\falcon_glass_ca.paa",
                    "\OPTRE_Vehicles_Air\Falcon\data\falcon_glass_ca.paa",
                    "#(argb,8,8,3)color(0,0,0,0,ca)"
                };
                factions[] = {"OCI_Colonists_Fac"};
            };
        };
        textureList[] = {"OCI_Shuttle", 1};
    };
