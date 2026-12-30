// The Cole Protocol's small platform with one side of the railing taken out, for a ladder. The open side is the front.
#define PLATFORM_OPEN(CLASS,NAME,PREVIEW,TRIM,TILE) \
    class CLASS: OCI_FOB_Platform_Open_Base \
    { \
        author = AUTHOR; \
        scope = 2; \
        scopeCurator = 2; \
        displayName = NAME; \
        editorPreview = PREVIEW; \
        hiddenSelectionsTextures[] = {TRIM, TILE}; \
    }

// The game's camo nets collapse as soon as something under them moves a little, which happens when a place is put down
#define CAMP_CAMONET(PARENT) \
    class PARENT; \
    class OCI_Camp_##PARENT: PARENT \
    { \
        author = AUTHOR; \
        scope = 1; \
        scopeCurator = 0; \
        class EventHandlers \
        { \
            init = "(_this select 0) allowDamage false"; \
        }; \
    }

class CfgVehicles
{
    CAMP_CAMONET(CamoNet_INDP_F);
    CAMP_CAMONET(CamoNet_INDP_open_F);
    CAMP_CAMONET(CamoNet_OPFOR_F);
    CAMP_CAMONET(CamoNet_OPFOR_open_F);

    class House_F;
    class Land_TCP_FOB_Platform_Small_02_Base: House_F
    {
        class AnimationSources;
        class Attributes;
    };
    class OCI_FOB_Platform_Open_Base: Land_TCP_FOB_Platform_Small_02_Base
    {
        author = AUTHOR;
        scope = 0;
        scopeCurator = 0;
        editorCategory = "OCI_Objects_EdCat";
        editorSubcategory = "OCI_Bases_EdSubCat";
        class EventHandlers
        {
            init = "_this call OCI_fnc_platformLoad";
        };
        class AnimationSources: AnimationSources
        {
            class Panel_03_Hide_Source
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
        };
        class Attributes: Attributes
        {
            // Eden sets this one when the object is placed, so it needs the same start value
            class Panel_03_hide_source
            {
                displayName = "$STR_A3_C_CfgVehicles_CargoPlatform_01_base_F_Attributes_Panel_3_hide_source0";
                property = "Panel_03_hide";
                control = "CheckboxNumber";
                defaultValue = 1;
                expression = "_this animateSource ['%s',_value,true];";
            };
        };
    };
    PLATFORM_OPEN(OCI_FOB_Platform_Open_Olive,"Platform with Ladder Gap (Olive)","\TCP\editorPreviews\data\CfgVehicles\Land_TCP_FOB_Platform_Small_02_Olive.jpg","\TCP\Structures\data\Metal\FOB_Trim_01\camo\Default\FOB_Trim_01_CO.paa","\TCP\Structures\data\Metal\FOB_WallTile_01\camo\Default\FOB_WallTile_01_CO.paa");
    PLATFORM_OPEN(OCI_FOB_Platform_Open_Tan,"Platform with Ladder Gap (Tan)","\TCP\editorPreviews\data\CfgVehicles\Land_TCP_FOB_Platform_Small_02_Tan.jpg","\TCP\Structures\data\Metal\FOB_Trim_01\camo\Tan\FOB_Trim_01_CO.paa","\TCP\Structures\data\Metal\FOB_WallTile_01\camo\Tan\FOB_WallTile_01_CO.paa");
    PLATFORM_OPEN(OCI_FOB_Platform_Open_White,"Platform with Ladder Gap (White)","\TCP\editorPreviews\data\CfgVehicles\Land_TCP_FOB_Platform_Small_02_White.jpg","\TCP\Structures\data\Metal\FOB_Trim_01\camo\White\FOB_Trim_01_CO.paa","\TCP\Structures\data\Metal\FOB_WallTile_01\camo\White\FOB_WallTile_01_CO.paa");
    PLATFORM_OPEN(OCI_FOB_Platform_Open_Green,"Platform with Ladder Gap (Green)","\TCP\editorPreviews\data\CfgVehicles\Land_TCP_FOB_Platform_Small_02_Green.jpg","\TCP\Structures\data\Metal\FOB_Trim_01\camo\Green\FOB_Trim_01_CO.paa","\TCP\Structures\data\Metal\FOB_WallTile_01\camo\Green\FOB_WallTile_01_CO.paa");
};
