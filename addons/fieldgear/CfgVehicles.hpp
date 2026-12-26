// OCLF field gear. Every model is from Arma 3 or The Cole Protocol, only the textures are ours.
#include "CrateContents.hpp"

#define DATA_PATH(var1) QUOTE(\z\OCI\addons\fieldgear\data\var1)
#define PREVIEW(var1) QUOTE(\z\OCI\addons\fieldgear\data\previews\var1.jpg)

#define GEAR_COMMON(CLASS,NAME,SUBCAT) \
        author = AUTHOR; \
        scope = 2; \
        scopeCurator = 2; \
        displayName = NAME; \
        editorCategory = "OCI_Objects_EdCat"; \
        editorSubcategory = SUBCAT; \
        editorPreview = PREVIEW(CLASS)

#define GEAR(CLASS,PARENT,NAME,SUBCAT,TEXTURE) \
    class CLASS: PARENT \
    { \
        GEAR_COMMON(CLASS,NAME,SUBCAT); \
        hiddenSelectionsTextures[] = {DATA_PATH(TEXTURE)}; \
    }

#define CRATE_BASE(CLASS,PARENT,CONTENTS) \
    class CLASS: PARENT \
    { \
        author = AUTHOR; \
        scope = 0; \
        scopeCurator = 0; \
        maximumLoad = 4000; \
        CONTENTS; \
    }

// Objects made of several others. The parts are listed in oci_parts[] as
// {class, {right, forward, up}, direction}, measured from the middle of this object's own model.
#define ASSEMBLED \
        class SimpleObject \
        { \
            eden = 0; \
        }; \
        class EventHandlers \
        { \
            init = "_this call OCI_fnc_partsPlace"; \
            AttributesChanged3DEN = "_this call OCI_fnc_partsPlace"; \
            Dragged3DEN = "_this call OCI_fnc_partsPlace"; \
            RegisteredToWorld3DEN = "_this call OCI_fnc_partsPlace"; \
            UnregisteredFromWorld3DEN = "_this call OCI_fnc_partsDelete"; \
            Deleted = "_this call OCI_fnc_partsDelete"; \
        }

class CfgVehicles
{
    class Land_TCP_Crate_01_Base;
    class Land_TCP_Crate_02_Base;
    class Land_TCP_Crate_03_Base;
    class Land_TCP_Crate_Long_01_Base;
    class Land_TCP_Crate_Small_01_Base;
    class CamoNet_BLUFOR_F;
    class CamoNet_BLUFOR_open_F;
    class CamoNet_BLUFOR_big_F;
    class Land_TCP_Radio_Large_01_Base;
    class Land_TCP_Radio_Small_01_Base;
    class Land_PortableDesk_01_olive_F;
    class Land_BatteryPack_01_open_olive_F;
    class OmniDirectionalAntenna_01_olive_F;
    class Land_Map_blank_F;

    CRATE_BASE(OCI_OCLF_Crate_Ammo_Base,Land_TCP_Crate_01_Base,CONTENTS_AMMO);
    GEAR(OCI_OCLF_Crate_Ammo_Woodland,OCI_OCLF_Crate_Ammo_Base,"OCLF Ammo Crate (Woodland)","OCI_FieldGear_Crates_EdSubCat",Crate_Ammo_Woodland_CO.paa);
    GEAR(OCI_OCLF_Crate_Ammo_Desert,OCI_OCLF_Crate_Ammo_Base,"OCLF Ammo Crate (Desert)","OCI_FieldGear_Crates_EdSubCat",Crate_Ammo_Desert_CO.paa);
    GEAR(OCI_OCLF_Crate_Ammo_Arctic,OCI_OCLF_Crate_Ammo_Base,"OCLF Ammo Crate (Arctic)","OCI_FieldGear_Crates_EdSubCat",Crate_Ammo_Arctic_CO.paa);
    GEAR(OCI_OCLF_Crate_Ammo_Tropic,OCI_OCLF_Crate_Ammo_Base,"OCLF Ammo Crate (Tropic)","OCI_FieldGear_Crates_EdSubCat",Crate_Ammo_Tropic_CO.paa);

    CRATE_BASE(OCI_OCLF_Crate_Weapons_Base,Land_TCP_Crate_Long_01_Base,CONTENTS_WEAPONS);
    GEAR(OCI_OCLF_Crate_Weapons_Woodland,OCI_OCLF_Crate_Weapons_Base,"OCLF Weapons Crate (Woodland)","OCI_FieldGear_Crates_EdSubCat",Crate_Weapons_Woodland_CO.paa);
    GEAR(OCI_OCLF_Crate_Weapons_Desert,OCI_OCLF_Crate_Weapons_Base,"OCLF Weapons Crate (Desert)","OCI_FieldGear_Crates_EdSubCat",Crate_Weapons_Desert_CO.paa);
    GEAR(OCI_OCLF_Crate_Weapons_Arctic,OCI_OCLF_Crate_Weapons_Base,"OCLF Weapons Crate (Arctic)","OCI_FieldGear_Crates_EdSubCat",Crate_Weapons_Arctic_CO.paa);
    GEAR(OCI_OCLF_Crate_Weapons_Tropic,OCI_OCLF_Crate_Weapons_Base,"OCLF Weapons Crate (Tropic)","OCI_FieldGear_Crates_EdSubCat",Crate_Weapons_Tropic_CO.paa);

    CRATE_BASE(OCI_OCLF_Crate_Launchers_Base,Land_TCP_Crate_Long_01_Base,CONTENTS_LAUNCHERS);
    GEAR(OCI_OCLF_Crate_Launchers_Woodland,OCI_OCLF_Crate_Launchers_Base,"OCLF Launcher Crate (Woodland)","OCI_FieldGear_Crates_EdSubCat",Crate_Launchers_Woodland_CO.paa);
    GEAR(OCI_OCLF_Crate_Launchers_Desert,OCI_OCLF_Crate_Launchers_Base,"OCLF Launcher Crate (Desert)","OCI_FieldGear_Crates_EdSubCat",Crate_Launchers_Desert_CO.paa);
    GEAR(OCI_OCLF_Crate_Launchers_Arctic,OCI_OCLF_Crate_Launchers_Base,"OCLF Launcher Crate (Arctic)","OCI_FieldGear_Crates_EdSubCat",Crate_Launchers_Arctic_CO.paa);
    GEAR(OCI_OCLF_Crate_Launchers_Tropic,OCI_OCLF_Crate_Launchers_Base,"OCLF Launcher Crate (Tropic)","OCI_FieldGear_Crates_EdSubCat",Crate_Launchers_Tropic_CO.paa);

    CRATE_BASE(OCI_OCLF_Crate_Grenades_Base,Land_TCP_Crate_Small_01_Base,CONTENTS_GRENADES);
    GEAR(OCI_OCLF_Crate_Grenades_Woodland,OCI_OCLF_Crate_Grenades_Base,"OCLF Grenade Crate (Woodland)","OCI_FieldGear_Crates_EdSubCat",Crate_Grenades_Woodland_CO.paa);
    GEAR(OCI_OCLF_Crate_Grenades_Desert,OCI_OCLF_Crate_Grenades_Base,"OCLF Grenade Crate (Desert)","OCI_FieldGear_Crates_EdSubCat",Crate_Grenades_Desert_CO.paa);
    GEAR(OCI_OCLF_Crate_Grenades_Arctic,OCI_OCLF_Crate_Grenades_Base,"OCLF Grenade Crate (Arctic)","OCI_FieldGear_Crates_EdSubCat",Crate_Grenades_Arctic_CO.paa);
    GEAR(OCI_OCLF_Crate_Grenades_Tropic,OCI_OCLF_Crate_Grenades_Base,"OCLF Grenade Crate (Tropic)","OCI_FieldGear_Crates_EdSubCat",Crate_Grenades_Tropic_CO.paa);

    CRATE_BASE(OCI_OCLF_Crate_Explosives_Base,Land_TCP_Crate_03_Base,CONTENTS_EXPLOSIVES);
    GEAR(OCI_OCLF_Crate_Explosives_Woodland,OCI_OCLF_Crate_Explosives_Base,"OCLF Explosives Crate (Woodland)","OCI_FieldGear_Crates_EdSubCat",Crate_Explosives_Woodland_CO.paa);
    GEAR(OCI_OCLF_Crate_Explosives_Desert,OCI_OCLF_Crate_Explosives_Base,"OCLF Explosives Crate (Desert)","OCI_FieldGear_Crates_EdSubCat",Crate_Explosives_Desert_CO.paa);
    GEAR(OCI_OCLF_Crate_Explosives_Arctic,OCI_OCLF_Crate_Explosives_Base,"OCLF Explosives Crate (Arctic)","OCI_FieldGear_Crates_EdSubCat",Crate_Explosives_Arctic_CO.paa);
    GEAR(OCI_OCLF_Crate_Explosives_Tropic,OCI_OCLF_Crate_Explosives_Base,"OCLF Explosives Crate (Tropic)","OCI_FieldGear_Crates_EdSubCat",Crate_Explosives_Tropic_CO.paa);

    CRATE_BASE(OCI_OCLF_Crate_Medical_Base,Land_TCP_Crate_02_Base,CONTENTS_MEDICAL);
    GEAR(OCI_OCLF_Crate_Medical_Woodland,OCI_OCLF_Crate_Medical_Base,"OCLF Medical Crate (Woodland)","OCI_FieldGear_Crates_EdSubCat",Crate_Medical_Woodland_CO.paa);
    GEAR(OCI_OCLF_Crate_Medical_Desert,OCI_OCLF_Crate_Medical_Base,"OCLF Medical Crate (Desert)","OCI_FieldGear_Crates_EdSubCat",Crate_Medical_Desert_CO.paa);
    GEAR(OCI_OCLF_Crate_Medical_Arctic,OCI_OCLF_Crate_Medical_Base,"OCLF Medical Crate (Arctic)","OCI_FieldGear_Crates_EdSubCat",Crate_Medical_Arctic_CO.paa);
    GEAR(OCI_OCLF_Crate_Medical_Tropic,OCI_OCLF_Crate_Medical_Base,"OCLF Medical Crate (Tropic)","OCI_FieldGear_Crates_EdSubCat",Crate_Medical_Tropic_CO.paa);

    class OCI_OCLF_CamoNet_Woodland: CamoNet_BLUFOR_F
    {
        GEAR_COMMON(OCI_OCLF_CamoNet_Woodland,"OCLF Camo Net (Woodland)","OCI_FieldGear_Nets_EdSubCat");
        faction = "Default";
        hiddenSelectionsTextures[] = {DATA_PATH(CamoNet_Woodland_CA.paa)};
    };
    class OCI_OCLF_CamoNet_Desert: CamoNet_BLUFOR_F
    {
        GEAR_COMMON(OCI_OCLF_CamoNet_Desert,"OCLF Camo Net (Desert)","OCI_FieldGear_Nets_EdSubCat");
        faction = "Default";
        hiddenSelectionsTextures[] = {DATA_PATH(CamoNet_Desert_CA.paa)};
    };
    class OCI_OCLF_CamoNet_Arctic: CamoNet_BLUFOR_F
    {
        GEAR_COMMON(OCI_OCLF_CamoNet_Arctic,"OCLF Camo Net (Arctic)","OCI_FieldGear_Nets_EdSubCat");
        faction = "Default";
        hiddenSelectionsTextures[] = {DATA_PATH(CamoNet_Arctic_CA.paa)};
    };
    class OCI_OCLF_CamoNet_Tropic: CamoNet_BLUFOR_F
    {
        GEAR_COMMON(OCI_OCLF_CamoNet_Tropic,"OCLF Camo Net (Tropic)","OCI_FieldGear_Nets_EdSubCat");
        faction = "Default";
        hiddenSelectionsTextures[] = {DATA_PATH(CamoNet_Tropic_CA.paa)};
    };

    class OCI_OCLF_CamoNet_Open_Woodland: CamoNet_BLUFOR_open_F
    {
        GEAR_COMMON(OCI_OCLF_CamoNet_Open_Woodland,"OCLF Camo Net (Open, Woodland)","OCI_FieldGear_Nets_EdSubCat");
        faction = "Default";
        hiddenSelectionsTextures[] = {DATA_PATH(CamoNet_Woodland_CA.paa)};
    };
    class OCI_OCLF_CamoNet_Open_Desert: CamoNet_BLUFOR_open_F
    {
        GEAR_COMMON(OCI_OCLF_CamoNet_Open_Desert,"OCLF Camo Net (Open, Desert)","OCI_FieldGear_Nets_EdSubCat");
        faction = "Default";
        hiddenSelectionsTextures[] = {DATA_PATH(CamoNet_Desert_CA.paa)};
    };
    class OCI_OCLF_CamoNet_Open_Arctic: CamoNet_BLUFOR_open_F
    {
        GEAR_COMMON(OCI_OCLF_CamoNet_Open_Arctic,"OCLF Camo Net (Open, Arctic)","OCI_FieldGear_Nets_EdSubCat");
        faction = "Default";
        hiddenSelectionsTextures[] = {DATA_PATH(CamoNet_Arctic_CA.paa)};
    };
    class OCI_OCLF_CamoNet_Open_Tropic: CamoNet_BLUFOR_open_F
    {
        GEAR_COMMON(OCI_OCLF_CamoNet_Open_Tropic,"OCLF Camo Net (Open, Tropic)","OCI_FieldGear_Nets_EdSubCat");
        faction = "Default";
        hiddenSelectionsTextures[] = {DATA_PATH(CamoNet_Tropic_CA.paa)};
    };

    class OCI_OCLF_CamoNet_Big_Woodland: CamoNet_BLUFOR_big_F
    {
        GEAR_COMMON(OCI_OCLF_CamoNet_Big_Woodland,"OCLF Camo Net (Vehicle, Woodland)","OCI_FieldGear_Nets_EdSubCat");
        faction = "Default";
        hiddenSelectionsTextures[] = {DATA_PATH(CamoNet_Woodland_CA.paa)};
    };
    class OCI_OCLF_CamoNet_Big_Desert: CamoNet_BLUFOR_big_F
    {
        GEAR_COMMON(OCI_OCLF_CamoNet_Big_Desert,"OCLF Camo Net (Vehicle, Desert)","OCI_FieldGear_Nets_EdSubCat");
        faction = "Default";
        hiddenSelectionsTextures[] = {DATA_PATH(CamoNet_Desert_CA.paa)};
    };
    class OCI_OCLF_CamoNet_Big_Arctic: CamoNet_BLUFOR_big_F
    {
        GEAR_COMMON(OCI_OCLF_CamoNet_Big_Arctic,"OCLF Camo Net (Vehicle, Arctic)","OCI_FieldGear_Nets_EdSubCat");
        faction = "Default";
        hiddenSelectionsTextures[] = {DATA_PATH(CamoNet_Arctic_CA.paa)};
    };
    class OCI_OCLF_CamoNet_Big_Tropic: CamoNet_BLUFOR_big_F
    {
        GEAR_COMMON(OCI_OCLF_CamoNet_Big_Tropic,"OCLF Camo Net (Vehicle, Tropic)","OCI_FieldGear_Nets_EdSubCat");
        faction = "Default";
        hiddenSelectionsTextures[] = {DATA_PATH(CamoNet_Tropic_CA.paa)};
    };

    GEAR(OCI_OCLF_Radio_Large_Woodland,Land_TCP_Radio_Large_01_Base,"OCLF Field Radio (Woodland)","OCI_FieldGear_Command_EdSubCat",Radio_Large_Woodland_CO.paa);
    GEAR(OCI_OCLF_Radio_Large_Desert,Land_TCP_Radio_Large_01_Base,"OCLF Field Radio (Desert)","OCI_FieldGear_Command_EdSubCat",Radio_Large_Desert_CO.paa);
    GEAR(OCI_OCLF_Radio_Large_Arctic,Land_TCP_Radio_Large_01_Base,"OCLF Field Radio (Arctic)","OCI_FieldGear_Command_EdSubCat",Radio_Large_Arctic_CO.paa);
    GEAR(OCI_OCLF_Radio_Large_Tropic,Land_TCP_Radio_Large_01_Base,"OCLF Field Radio (Tropic)","OCI_FieldGear_Command_EdSubCat",Radio_Large_Tropic_CO.paa);

    GEAR(OCI_OCLF_Radio_Small_Woodland,Land_TCP_Radio_Small_01_Base,"OCLF Radio (Small) (Woodland)","OCI_FieldGear_Command_EdSubCat",Radio_Small_Woodland_CO.paa);
    GEAR(OCI_OCLF_Radio_Small_Desert,Land_TCP_Radio_Small_01_Base,"OCLF Radio (Small) (Desert)","OCI_FieldGear_Command_EdSubCat",Radio_Small_Desert_CO.paa);
    GEAR(OCI_OCLF_Radio_Small_Arctic,Land_TCP_Radio_Small_01_Base,"OCLF Radio (Small) (Arctic)","OCI_FieldGear_Command_EdSubCat",Radio_Small_Arctic_CO.paa);
    GEAR(OCI_OCLF_Radio_Small_Tropic,Land_TCP_Radio_Small_01_Base,"OCLF Radio (Small) (Tropic)","OCI_FieldGear_Command_EdSubCat",Radio_Small_Tropic_CO.paa);

    GEAR(OCI_OCLF_Desk_Woodland,Land_PortableDesk_01_olive_F,"OCLF Field Desk (Woodland)","OCI_FieldGear_Command_EdSubCat",Desk_Woodland_CO.paa);
    GEAR(OCI_OCLF_Desk_Desert,Land_PortableDesk_01_olive_F,"OCLF Field Desk (Desert)","OCI_FieldGear_Command_EdSubCat",Desk_Desert_CO.paa);
    GEAR(OCI_OCLF_Desk_Arctic,Land_PortableDesk_01_olive_F,"OCLF Field Desk (Arctic)","OCI_FieldGear_Command_EdSubCat",Desk_Arctic_CO.paa);
    GEAR(OCI_OCLF_Desk_Tropic,Land_PortableDesk_01_olive_F,"OCLF Field Desk (Tropic)","OCI_FieldGear_Command_EdSubCat",Desk_Tropic_CO.paa);

    GEAR(OCI_OCLF_Battery_Woodland,Land_BatteryPack_01_open_olive_F,"OCLF Battery Pack (Woodland)","OCI_FieldGear_Command_EdSubCat",Battery_Woodland_CO.paa);
    GEAR(OCI_OCLF_Battery_Desert,Land_BatteryPack_01_open_olive_F,"OCLF Battery Pack (Desert)","OCI_FieldGear_Command_EdSubCat",Battery_Desert_CO.paa);
    GEAR(OCI_OCLF_Battery_Arctic,Land_BatteryPack_01_open_olive_F,"OCLF Battery Pack (Arctic)","OCI_FieldGear_Command_EdSubCat",Battery_Arctic_CO.paa);
    GEAR(OCI_OCLF_Battery_Tropic,Land_BatteryPack_01_open_olive_F,"OCLF Battery Pack (Tropic)","OCI_FieldGear_Command_EdSubCat",Battery_Tropic_CO.paa);

    GEAR(OCI_OCLF_Antenna_Woodland,OmniDirectionalAntenna_01_olive_F,"OCLF Antenna (Woodland)","OCI_FieldGear_Command_EdSubCat",Antenna_Woodland_CO.paa);
    GEAR(OCI_OCLF_Antenna_Desert,OmniDirectionalAntenna_01_olive_F,"OCLF Antenna (Desert)","OCI_FieldGear_Command_EdSubCat",Antenna_Desert_CO.paa);
    GEAR(OCI_OCLF_Antenna_Arctic,OmniDirectionalAntenna_01_olive_F,"OCLF Antenna (Arctic)","OCI_FieldGear_Command_EdSubCat",Antenna_Arctic_CO.paa);
    GEAR(OCI_OCLF_Antenna_Tropic,OmniDirectionalAntenna_01_olive_F,"OCLF Antenna (Tropic)","OCI_FieldGear_Command_EdSubCat",Antenna_Tropic_CO.paa);

    GEAR(OCI_OCLF_Map_01,Land_Map_blank_F,"OCLF Field Map","OCI_FieldGear_Command_EdSubCat",Map_01_CO.paa);

    class OCI_OCLF_RadioSet_Woodland: Land_TCP_Crate_Small_01_Base
    {
        GEAR_COMMON(OCI_OCLF_RadioSet_Woodland,"OCLF Radio Set (Woodland)","OCI_FieldGear_Command_EdSubCat");
        hiddenSelectionsTextures[] = {DATA_PATH(Crate_Signals_Woodland_CO.paa)};
        ASSEMBLED;
        oci_parts[] =
        {
            {"OCI_OCLF_Radio_Large_Woodland", {0, 0, 0.452}, 0},
            {"OCI_OCLF_Antenna_Woodland", {0, 0.95, 1.771}, 0},
            {"OCI_OCLF_Battery_Woodland", {0.72, -0.05, -0.057}, 180}
        };
    };

    class OCI_OCLF_RadioSet_Desert: Land_TCP_Crate_Small_01_Base
    {
        GEAR_COMMON(OCI_OCLF_RadioSet_Desert,"OCLF Radio Set (Desert)","OCI_FieldGear_Command_EdSubCat");
        hiddenSelectionsTextures[] = {DATA_PATH(Crate_Signals_Desert_CO.paa)};
        ASSEMBLED;
        oci_parts[] =
        {
            {"OCI_OCLF_Radio_Large_Desert", {0, 0, 0.452}, 0},
            {"OCI_OCLF_Antenna_Desert", {0, 0.95, 1.771}, 0},
            {"OCI_OCLF_Battery_Desert", {0.72, -0.05, -0.057}, 180}
        };
    };

    class OCI_OCLF_RadioSet_Arctic: Land_TCP_Crate_Small_01_Base
    {
        GEAR_COMMON(OCI_OCLF_RadioSet_Arctic,"OCLF Radio Set (Arctic)","OCI_FieldGear_Command_EdSubCat");
        hiddenSelectionsTextures[] = {DATA_PATH(Crate_Signals_Arctic_CO.paa)};
        ASSEMBLED;
        oci_parts[] =
        {
            {"OCI_OCLF_Radio_Large_Arctic", {0, 0, 0.452}, 0},
            {"OCI_OCLF_Antenna_Arctic", {0, 0.95, 1.771}, 0},
            {"OCI_OCLF_Battery_Arctic", {0.72, -0.05, -0.057}, 180}
        };
    };

    class OCI_OCLF_RadioSet_Tropic: Land_TCP_Crate_Small_01_Base
    {
        GEAR_COMMON(OCI_OCLF_RadioSet_Tropic,"OCLF Radio Set (Tropic)","OCI_FieldGear_Command_EdSubCat");
        hiddenSelectionsTextures[] = {DATA_PATH(Crate_Signals_Tropic_CO.paa)};
        ASSEMBLED;
        oci_parts[] =
        {
            {"OCI_OCLF_Radio_Large_Tropic", {0, 0, 0.452}, 0},
            {"OCI_OCLF_Antenna_Tropic", {0, 0.95, 1.771}, 0},
            {"OCI_OCLF_Battery_Tropic", {0.72, -0.05, -0.057}, 180}
        };
    };

    class OCI_OCLF_CommandTable_Woodland: Land_PortableDesk_01_olive_F
    {
        GEAR_COMMON(OCI_OCLF_CommandTable_Woodland,"OCLF Command Table (Woodland)","OCI_FieldGear_Command_EdSubCat");
        hiddenSelectionsTextures[] = {DATA_PATH(Desk_Woodland_CO.paa)};
        ASSEMBLED;
        oci_parts[] =
        {
            {"OCI_OCLF_Map_01", {0, 0, 0.454}, 90},
            {"OCI_OCLF_Radio_Small_Woodland", {-0.82, 0, 0.567}, 0},
            {"Land_TCP_Datapad_01_Olive", {0.72, -0.08, 0.461}, -10},
            {"Land_File2_F", {1.02, 0.02, 0.448}, 12},
            {"Land_FilePhotos_F", {0.75, 0.24, 0.449}, 80}
        };
    };

    class OCI_OCLF_CommandTable_Desert: Land_PortableDesk_01_olive_F
    {
        GEAR_COMMON(OCI_OCLF_CommandTable_Desert,"OCLF Command Table (Desert)","OCI_FieldGear_Command_EdSubCat");
        hiddenSelectionsTextures[] = {DATA_PATH(Desk_Desert_CO.paa)};
        ASSEMBLED;
        oci_parts[] =
        {
            {"OCI_OCLF_Map_01", {0, 0, 0.454}, 90},
            {"OCI_OCLF_Radio_Small_Desert", {-0.82, 0, 0.567}, 0},
            {"Land_TCP_Datapad_01_Tan", {0.72, -0.08, 0.461}, -10},
            {"Land_File2_F", {1.02, 0.02, 0.448}, 12},
            {"Land_FilePhotos_F", {0.75, 0.24, 0.449}, 80}
        };
    };

    class OCI_OCLF_CommandTable_Arctic: Land_PortableDesk_01_olive_F
    {
        GEAR_COMMON(OCI_OCLF_CommandTable_Arctic,"OCLF Command Table (Arctic)","OCI_FieldGear_Command_EdSubCat");
        hiddenSelectionsTextures[] = {DATA_PATH(Desk_Arctic_CO.paa)};
        ASSEMBLED;
        oci_parts[] =
        {
            {"OCI_OCLF_Map_01", {0, 0, 0.454}, 90},
            {"OCI_OCLF_Radio_Small_Arctic", {-0.82, 0, 0.567}, 0},
            {"Land_TCP_Datapad_01_White", {0.72, -0.08, 0.461}, -10},
            {"Land_File2_F", {1.02, 0.02, 0.448}, 12},
            {"Land_FilePhotos_F", {0.75, 0.24, 0.449}, 80}
        };
    };

    class OCI_OCLF_CommandTable_Tropic: Land_PortableDesk_01_olive_F
    {
        GEAR_COMMON(OCI_OCLF_CommandTable_Tropic,"OCLF Command Table (Tropic)","OCI_FieldGear_Command_EdSubCat");
        hiddenSelectionsTextures[] = {DATA_PATH(Desk_Tropic_CO.paa)};
        ASSEMBLED;
        oci_parts[] =
        {
            {"OCI_OCLF_Map_01", {0, 0, 0.454}, 90},
            {"OCI_OCLF_Radio_Small_Tropic", {-0.82, 0, 0.567}, 0},
            {"Land_TCP_Datapad_01_Olive", {0.72, -0.08, 0.461}, -10},
            {"Land_File2_F", {1.02, 0.02, 0.448}, 12},
            {"Land_FilePhotos_F", {0.75, 0.24, 0.449}, 80}
        };
    };
};
