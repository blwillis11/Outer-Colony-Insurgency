// OCLF field gear. Every model is from Arma 3 or The Cole Protocol.
// Crates, radios and tables keep the colors those already have; only the nets are in the region camos.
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
            class CBA_Extended_EventHandlers: CBA_Extended_EventHandlers_base {}; \
            init = "_this call OCI_fnc_partsPlace"; \
            AttributesChanged3DEN = "_this call OCI_fnc_partsPlace"; \
            Dragged3DEN = "_this call OCI_fnc_partsPlace"; \
            RegisteredToWorld3DEN = "_this call OCI_fnc_partsPlace"; \
            UnregisteredFromWorld3DEN = "_this call OCI_fnc_partsDelete"; \
            Deleted = "_this call OCI_fnc_partsDelete"; \
        }

class CBA_Extended_EventHandlers_base;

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
    class Land_PortableDesk_01_olive_F;
    class Land_PortableDesk_01_sand_F;
    class Land_PortableDesk_01_black_F;
    class Land_Map_blank_F;

    CRATE_BASE(OCI_OCLF_Crate_Ammo_Base,Land_TCP_Crate_01_Base,CONTENTS_AMMO);
    GEAR(OCI_OCLF_Crate_Ammo_Olive,OCI_OCLF_Crate_Ammo_Base,"OCLF Ammo Crate (Olive)","OCI_FieldGear_Crates_EdSubCat",Crate_Ammo_Olive_CO.paa);
    GEAR(OCI_OCLF_Crate_Ammo_Tan,OCI_OCLF_Crate_Ammo_Base,"OCLF Ammo Crate (Tan)","OCI_FieldGear_Crates_EdSubCat",Crate_Ammo_Tan_CO.paa);
    GEAR(OCI_OCLF_Crate_Ammo_White,OCI_OCLF_Crate_Ammo_Base,"OCLF Ammo Crate (White)","OCI_FieldGear_Crates_EdSubCat",Crate_Ammo_White_CO.paa);

    CRATE_BASE(OCI_OCLF_Crate_Weapons_Base,Land_TCP_Crate_Long_01_Base,CONTENTS_WEAPONS);
    GEAR(OCI_OCLF_Crate_Weapons_Olive,OCI_OCLF_Crate_Weapons_Base,"OCLF Weapons Crate (Olive)","OCI_FieldGear_Crates_EdSubCat",Crate_Weapons_Olive_CO.paa);
    GEAR(OCI_OCLF_Crate_Weapons_Tan,OCI_OCLF_Crate_Weapons_Base,"OCLF Weapons Crate (Tan)","OCI_FieldGear_Crates_EdSubCat",Crate_Weapons_Tan_CO.paa);
    GEAR(OCI_OCLF_Crate_Weapons_White,OCI_OCLF_Crate_Weapons_Base,"OCLF Weapons Crate (White)","OCI_FieldGear_Crates_EdSubCat",Crate_Weapons_White_CO.paa);

    CRATE_BASE(OCI_OCLF_Crate_Launchers_Base,Land_TCP_Crate_Long_01_Base,CONTENTS_LAUNCHERS);
    GEAR(OCI_OCLF_Crate_Launchers_Olive,OCI_OCLF_Crate_Launchers_Base,"OCLF Launcher Crate (Olive)","OCI_FieldGear_Crates_EdSubCat",Crate_Launchers_Olive_CO.paa);
    GEAR(OCI_OCLF_Crate_Launchers_Tan,OCI_OCLF_Crate_Launchers_Base,"OCLF Launcher Crate (Tan)","OCI_FieldGear_Crates_EdSubCat",Crate_Launchers_Tan_CO.paa);
    GEAR(OCI_OCLF_Crate_Launchers_White,OCI_OCLF_Crate_Launchers_Base,"OCLF Launcher Crate (White)","OCI_FieldGear_Crates_EdSubCat",Crate_Launchers_White_CO.paa);

    CRATE_BASE(OCI_OCLF_Crate_Grenades_Base,Land_TCP_Crate_Small_01_Base,CONTENTS_GRENADES);
    GEAR(OCI_OCLF_Crate_Grenades_Olive,OCI_OCLF_Crate_Grenades_Base,"OCLF Grenade Crate (Olive)","OCI_FieldGear_Crates_EdSubCat",Crate_Grenades_Olive_CO.paa);
    GEAR(OCI_OCLF_Crate_Grenades_Tan,OCI_OCLF_Crate_Grenades_Base,"OCLF Grenade Crate (Tan)","OCI_FieldGear_Crates_EdSubCat",Crate_Grenades_Tan_CO.paa);
    GEAR(OCI_OCLF_Crate_Grenades_White,OCI_OCLF_Crate_Grenades_Base,"OCLF Grenade Crate (White)","OCI_FieldGear_Crates_EdSubCat",Crate_Grenades_White_CO.paa);

    CRATE_BASE(OCI_OCLF_Crate_Explosives_Base,Land_TCP_Crate_03_Base,CONTENTS_EXPLOSIVES);
    GEAR(OCI_OCLF_Crate_Explosives_Olive,OCI_OCLF_Crate_Explosives_Base,"OCLF Explosives Crate (Olive)","OCI_FieldGear_Crates_EdSubCat",Crate_Explosives_Olive_CO.paa);
    GEAR(OCI_OCLF_Crate_Explosives_Tan,OCI_OCLF_Crate_Explosives_Base,"OCLF Explosives Crate (Tan)","OCI_FieldGear_Crates_EdSubCat",Crate_Explosives_Tan_CO.paa);
    GEAR(OCI_OCLF_Crate_Explosives_White,OCI_OCLF_Crate_Explosives_Base,"OCLF Explosives Crate (White)","OCI_FieldGear_Crates_EdSubCat",Crate_Explosives_White_CO.paa);

    CRATE_BASE(OCI_OCLF_Crate_Medical_Base,Land_TCP_Crate_02_Base,CONTENTS_MEDICAL);
    GEAR(OCI_OCLF_Crate_Medical_Olive,OCI_OCLF_Crate_Medical_Base,"OCLF Medical Crate (Olive)","OCI_FieldGear_Crates_EdSubCat",Crate_Medical_Olive_CO.paa);
    GEAR(OCI_OCLF_Crate_Medical_Tan,OCI_OCLF_Crate_Medical_Base,"OCLF Medical Crate (Tan)","OCI_FieldGear_Crates_EdSubCat",Crate_Medical_Tan_CO.paa);
    GEAR(OCI_OCLF_Crate_Medical_White,OCI_OCLF_Crate_Medical_Base,"OCLF Medical Crate (White)","OCI_FieldGear_Crates_EdSubCat",Crate_Medical_White_CO.paa);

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
        class EventHandlers
        {
            init = "(_this select 0) allowDamage false"; // or it collapses when it touches the tent under it
        };
        faction = "Default";
        hiddenSelectionsTextures[] = {DATA_PATH(CamoNet_Woodland_CA.paa)};
    };
    class OCI_OCLF_CamoNet_Big_Desert: CamoNet_BLUFOR_big_F
    {
        GEAR_COMMON(OCI_OCLF_CamoNet_Big_Desert,"OCLF Camo Net (Vehicle, Desert)","OCI_FieldGear_Nets_EdSubCat");
        class EventHandlers
        {
            init = "(_this select 0) allowDamage false"; // or it collapses when it touches the tent under it
        };
        faction = "Default";
        hiddenSelectionsTextures[] = {DATA_PATH(CamoNet_Desert_CA.paa)};
    };
    class OCI_OCLF_CamoNet_Big_Arctic: CamoNet_BLUFOR_big_F
    {
        GEAR_COMMON(OCI_OCLF_CamoNet_Big_Arctic,"OCLF Camo Net (Vehicle, Arctic)","OCI_FieldGear_Nets_EdSubCat");
        class EventHandlers
        {
            init = "(_this select 0) allowDamage false"; // or it collapses when it touches the tent under it
        };
        faction = "Default";
        hiddenSelectionsTextures[] = {DATA_PATH(CamoNet_Arctic_CA.paa)};
    };
    class OCI_OCLF_CamoNet_Big_Tropic: CamoNet_BLUFOR_big_F
    {
        GEAR_COMMON(OCI_OCLF_CamoNet_Big_Tropic,"OCLF Camo Net (Vehicle, Tropic)","OCI_FieldGear_Nets_EdSubCat");
        class EventHandlers
        {
            init = "(_this select 0) allowDamage false"; // or it collapses when it touches the tent under it
        };
        faction = "Default";
        hiddenSelectionsTextures[] = {DATA_PATH(CamoNet_Tropic_CA.paa)};
    };

    GEAR(OCI_OCLF_Map_01,Land_Map_blank_F,"OCLF Field Map","OCI_FieldGear_Command_EdSubCat",Map_01_CO.paa);

    class OCI_OCLF_RadioSet_Olive: Land_TCP_Crate_Small_01_Base
    {
        GEAR_COMMON(OCI_OCLF_RadioSet_Olive,"OCLF Radio Set (Olive)","OCI_FieldGear_Command_EdSubCat");
        hiddenSelectionsTextures[] = {DATA_PATH(Crate_Signals_Olive_CO.paa)};
        ASSEMBLED;
        oci_parts[] =
        {
            {"Land_TCP_Radio_Large_01_Olive", {0, 0, 0.452}, 0},
            {"OmniDirectionalAntenna_01_olive_F", {0, 0.95, 1.771}, 0},
            {"Land_BatteryPack_01_open_olive_F", {0.72, -0.05, -0.057}, 180}
        };
    };

    class OCI_OCLF_RadioSet_Tan: Land_TCP_Crate_Small_01_Base
    {
        GEAR_COMMON(OCI_OCLF_RadioSet_Tan,"OCLF Radio Set (Tan)","OCI_FieldGear_Command_EdSubCat");
        hiddenSelectionsTextures[] = {DATA_PATH(Crate_Signals_Tan_CO.paa)};
        ASSEMBLED;
        oci_parts[] =
        {
            {"Land_TCP_Radio_Large_01_Tan", {0, 0, 0.452}, 0},
            {"OmniDirectionalAntenna_01_sand_F", {0, 0.95, 1.771}, 0},
            {"Land_BatteryPack_01_open_sand_F", {0.72, -0.05, -0.057}, 180}
        };
    };

    class OCI_OCLF_RadioSet_White: Land_TCP_Crate_Small_01_Base
    {
        GEAR_COMMON(OCI_OCLF_RadioSet_White,"OCLF Radio Set (White)","OCI_FieldGear_Command_EdSubCat");
        hiddenSelectionsTextures[] = {DATA_PATH(Crate_Signals_White_CO.paa)};
        ASSEMBLED;
        oci_parts[] =
        {
            {"Land_TCP_Radio_Large_01_White", {0, 0, 0.452}, 0},
            {"OmniDirectionalAntenna_01_black_F", {0, 0.95, 1.771}, 0},
            {"Land_BatteryPack_01_open_black_F", {0.72, -0.05, -0.057}, 180}
        };
    };

    class OCI_OCLF_CommandTable_Olive: Land_PortableDesk_01_olive_F
    {
        GEAR_COMMON(OCI_OCLF_CommandTable_Olive,"OCLF Command Table (Olive)","OCI_FieldGear_Command_EdSubCat");
        ASSEMBLED;
        oci_parts[] =
        {
            {"OCI_OCLF_Map_01", {0, 0, 0.454}, 90},
            {"Land_TCP_Radio_Small_01_Olive", {-0.82, 0, 0.567}, 0},
            {"Land_TCP_Datapad_01_Olive", {0.72, -0.08, 0.461}, -10},
            {"Land_File2_F", {1.02, 0.02, 0.448}, 12},
            {"Land_FilePhotos_F", {0.75, 0.24, 0.449}, 80}
        };
    };

    class OCI_OCLF_CommandTable_Tan: Land_PortableDesk_01_sand_F
    {
        GEAR_COMMON(OCI_OCLF_CommandTable_Tan,"OCLF Command Table (Tan)","OCI_FieldGear_Command_EdSubCat");
        ASSEMBLED;
        oci_parts[] =
        {
            {"OCI_OCLF_Map_01", {0, 0, 0.454}, 90},
            {"Land_TCP_Radio_Small_01_Tan", {-0.82, 0, 0.567}, 0},
            {"Land_TCP_Datapad_01_Tan", {0.72, -0.08, 0.461}, -10},
            {"Land_File2_F", {1.02, 0.02, 0.448}, 12},
            {"Land_FilePhotos_F", {0.75, 0.24, 0.449}, 80}
        };
    };

    class OCI_OCLF_CommandTable_White: Land_PortableDesk_01_black_F
    {
        GEAR_COMMON(OCI_OCLF_CommandTable_White,"OCLF Command Table (White)","OCI_FieldGear_Command_EdSubCat");
        ASSEMBLED;
        oci_parts[] =
        {
            {"OCI_OCLF_Map_01", {0, 0, 0.454}, 90},
            {"Land_TCP_Radio_Small_01_White", {-0.82, 0, 0.567}, 0},
            {"Land_TCP_Datapad_01_White", {0.72, -0.08, 0.461}, -10},
            {"Land_File2_F", {1.02, 0.02, 0.448}, 12},
            {"Land_FilePhotos_F", {0.75, 0.24, 0.449}, 80}
        };
    };
};
