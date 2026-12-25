// Everything here uses its own light models. Only the texture differs between two posters, signs or banners.
#define DATA_PATH(var1) QUOTE(\z\OCI\addons\propaganda\data\var1)
#define PREVIEW(var1) QUOTE(\z\OCI\addons\propaganda\data\previews\var1.jpg)

#define PROP(CLASS,PARENT,NAME,SUBCAT,TEXTURE) \
    class CLASS: PARENT \
    { \
        scope = 2; \
        scopeCurator = 2; \
        displayName = NAME; \
        editorSubcategory = SUBCAT; \
        editorPreview = PREVIEW(CLASS); \
        hiddenSelectionsTextures[] = {DATA_PATH(TEXTURE)}; \
    }

class CfgVehicles
{
    class NonStrategic;
    class OCI_Propaganda_Base: NonStrategic
    {
        author = AUTHOR;
        scope = 0;
        scopeCurator = 0;
        editorCategory = "OCI_Objects_EdCat";
        destrType = "DestructNo";
        hiddenSelections[] = {"camo"};
    };

    // Militia posters
    class OCI_Poster_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\Poster_01.p3d";
    };
    PROP(OCI_Poster_Militia_Road,OCI_Poster_Base,"Poster (Our Road)","OCI_Propaganda_Militia_EdSubCat",Poster_Militia_Road_CA.paa);
    PROP(OCI_Poster_Militia_Trucks,OCI_Poster_Base,"Poster (The Trucks Drive Past)","OCI_Propaganda_Militia_EdSubCat",Poster_Militia_Trucks_CA.paa);
    PROP(OCI_Poster_Militia_Volunteers,OCI_Poster_Base,"Poster (Volunteers Wanted)","OCI_Propaganda_Militia_EdSubCat",Poster_Militia_Volunteers_CA.paa);
    PROP(OCI_Poster_Militia_Missing,OCI_Poster_Base,"Poster (Missing)","OCI_Propaganda_Militia_EdSubCat",Poster_Militia_Missing_CA.paa);
    PROP(OCI_Poster_Militia_Fist,OCI_Poster_Base,"Poster (One Fist)","OCI_Propaganda_Militia_OPFOR_EdSubCat",Poster_Militia_Fist_CA.paa);
    PROP(OCI_Poster_Militia_Earth,OCI_Poster_Base,"Poster (Earth Takes)","OCI_Propaganda_Militia_OPFOR_EdSubCat",Poster_Militia_Earth_CA.paa);
    PROP(OCI_Poster_OCLF_Rise,OCI_Poster_Base,"Poster (Rise)","OCI_Propaganda_OCLF_EdSubCat",Poster_OCLF_Rise_CA.paa);
    PROP(OCI_Poster_OCLF_Worlds,OCI_Poster_Base,"Poster (These Worlds Are Ours)","OCI_Propaganda_OCLF_EdSubCat",Poster_OCLF_Worlds_CA.paa);
    PROP(OCI_Poster_OCLF_Radio,OCI_Poster_Base,"Poster (They Listen)","OCI_Propaganda_OCLF_EdSubCat",Poster_OCLF_Radio_CA.paa);
    PROP(OCI_Poster_AAC_Down,OCI_Poster_Base,"Poster (Air Assault Corps)","OCI_Propaganda_OCLF_EdSubCat",Poster_AAC_Down_CA.paa);
    PROP(OCI_Poster_Marines_Line,OCI_Poster_Base,"Poster (Hold The Line)","OCI_Propaganda_Marines_EdSubCat",Poster_Marines_Line_CA.paa);
    PROP(OCI_Poster_Marines_First,OCI_Poster_Base,"Poster (Go First)","OCI_Propaganda_Marines_EdSubCat",Poster_Marines_First_CA.paa);
    PROP(OCI_Poster_BH_Pay,OCI_Poster_Base,"Hiring Poster (We Pay On Time)","OCI_Propaganda_Blackhorse_EdSubCat",Poster_BH_Pay_CA.paa);
    PROP(OCI_Poster_BH_Boots,OCI_Poster_Base,"Hiring Poster (Keep Your Boots)","OCI_Propaganda_Blackhorse_EdSubCat",Poster_BH_Boots_CA.paa);
    PROP(OCI_Poster_Militia_Officer,OCI_Poster_Base,"Wanted Poster (Peacekeeper Captain)","OCI_Propaganda_Militia_EdSubCat",Poster_Militia_Officer_CA.paa);
    PROP(OCI_Poster_Militia_Helmet,OCI_Poster_Base,"Wanted Poster (Remember This Helmet)","OCI_Propaganda_Militia_OPFOR_EdSubCat",Poster_Militia_Helmet_CA.paa);
    PROP(OCI_Poster_Colony_Festival,OCI_Poster_Base,"Poster (Harvest Festival)","OCI_Propaganda_Colony_EdSubCat",Poster_Colony_Festival_CA.paa);
    PROP(OCI_Poster_Colony_Hands,OCI_Poster_Base,"Poster (Harvest Hands Needed)","OCI_Propaganda_Colony_EdSubCat",Poster_Colony_Hands_CA.paa);
    PROP(OCI_Poster_Militia_Road_Damaged,OCI_Poster_Base,"Poster (Our Road) - Damaged","OCI_Propaganda_Militia_EdSubCat",Poster_Militia_Road_Damaged_CA.paa);
    PROP(OCI_Poster_Militia_Trucks_Damaged,OCI_Poster_Base,"Poster (The Trucks Drive Past) - Damaged","OCI_Propaganda_Militia_EdSubCat",Poster_Militia_Trucks_Damaged_CA.paa);
    PROP(OCI_Poster_Militia_Volunteers_Damaged,OCI_Poster_Base,"Poster (Volunteers Wanted) - Damaged","OCI_Propaganda_Militia_EdSubCat",Poster_Militia_Volunteers_Damaged_CA.paa);
    PROP(OCI_Poster_Militia_Missing_Damaged,OCI_Poster_Base,"Poster (Missing) - Damaged","OCI_Propaganda_Militia_EdSubCat",Poster_Militia_Missing_Damaged_CA.paa);
    PROP(OCI_Poster_Militia_Fist_Damaged,OCI_Poster_Base,"Poster (One Fist) - Damaged","OCI_Propaganda_Militia_OPFOR_EdSubCat",Poster_Militia_Fist_Damaged_CA.paa);
    PROP(OCI_Poster_Militia_Earth_Damaged,OCI_Poster_Base,"Poster (Earth Takes) - Damaged","OCI_Propaganda_Militia_OPFOR_EdSubCat",Poster_Militia_Earth_Damaged_CA.paa);
    PROP(OCI_Poster_OCLF_Rise_Damaged,OCI_Poster_Base,"Poster (Rise) - Damaged","OCI_Propaganda_OCLF_EdSubCat",Poster_OCLF_Rise_Damaged_CA.paa);
    PROP(OCI_Poster_OCLF_Worlds_Damaged,OCI_Poster_Base,"Poster (These Worlds Are Ours) - Damaged","OCI_Propaganda_OCLF_EdSubCat",Poster_OCLF_Worlds_Damaged_CA.paa);
    PROP(OCI_Poster_OCLF_Radio_Damaged,OCI_Poster_Base,"Poster (They Listen) - Damaged","OCI_Propaganda_OCLF_EdSubCat",Poster_OCLF_Radio_Damaged_CA.paa);
    PROP(OCI_Poster_AAC_Down_Damaged,OCI_Poster_Base,"Poster (Air Assault Corps) - Damaged","OCI_Propaganda_OCLF_EdSubCat",Poster_AAC_Down_Damaged_CA.paa);
    PROP(OCI_Poster_Marines_Line_Damaged,OCI_Poster_Base,"Poster (Hold The Line) - Damaged","OCI_Propaganda_Marines_EdSubCat",Poster_Marines_Line_Damaged_CA.paa);
    PROP(OCI_Poster_Marines_First_Damaged,OCI_Poster_Base,"Poster (Go First) - Damaged","OCI_Propaganda_Marines_EdSubCat",Poster_Marines_First_Damaged_CA.paa);
    PROP(OCI_Poster_BH_Pay_Damaged,OCI_Poster_Base,"Hiring Poster (We Pay On Time) - Damaged","OCI_Propaganda_Blackhorse_EdSubCat",Poster_BH_Pay_Damaged_CA.paa);
    PROP(OCI_Poster_BH_Boots_Damaged,OCI_Poster_Base,"Hiring Poster (Keep Your Boots) - Damaged","OCI_Propaganda_Blackhorse_EdSubCat",Poster_BH_Boots_Damaged_CA.paa);
    PROP(OCI_Poster_Militia_Officer_Damaged,OCI_Poster_Base,"Wanted Poster (Peacekeeper Captain) - Damaged","OCI_Propaganda_Militia_EdSubCat",Poster_Militia_Officer_Damaged_CA.paa);
    PROP(OCI_Poster_Militia_Helmet_Damaged,OCI_Poster_Base,"Wanted Poster (Remember This Helmet) - Damaged","OCI_Propaganda_Militia_OPFOR_EdSubCat",Poster_Militia_Helmet_Damaged_CA.paa);
    PROP(OCI_Poster_Colony_Festival_Damaged,OCI_Poster_Base,"Poster (Harvest Festival) - Damaged","OCI_Propaganda_Colony_EdSubCat",Poster_Colony_Festival_Damaged_CA.paa);
    PROP(OCI_Poster_Colony_Hands_Damaged,OCI_Poster_Base,"Poster (Harvest Hands Needed) - Damaged","OCI_Propaganda_Colony_EdSubCat",Poster_Colony_Hands_Damaged_CA.paa);
    PROP(OCI_Notice_PK_Curfew_Damaged,OCI_Poster_Base,"Notice (Curfew) - Damaged","OCI_Propaganda_PK_EdSubCat",Notice_PK_Curfew_Damaged_CA.paa);
    PROP(OCI_Notice_PK_Checkpoint_Damaged,OCI_Poster_Base,"Notice (Checkpoint Rules) - Damaged","OCI_Propaganda_PK_EdSubCat",Notice_PK_Checkpoint_Damaged_CA.paa);
    PROP(OCI_Notice_PK_Wanted_Damaged,OCI_Poster_Base,"Notice (Wanted) - Damaged","OCI_Propaganda_PK_EdSubCat",Notice_PK_Wanted_Damaged_CA.paa);
    PROP(OCI_Notice_PK_Rations_Damaged,OCI_Poster_Base,"Notice (Food and Water) - Damaged","OCI_Propaganda_PK_EdSubCat",Notice_PK_Rations_Damaged_CA.paa);
    PROP(OCI_Notice_PK_Bombs_Damaged,OCI_Poster_Base,"Notice (Roadside Bombs) - Damaged","OCI_Propaganda_PK_EdSubCat",Notice_PK_Bombs_Damaged_CA.paa);
    PROP(OCI_Notice_PK_Amnesty_Damaged,OCI_Poster_Base,"Notice (Weapons Amnesty) - Damaged","OCI_Propaganda_PK_EdSubCat",Notice_PK_Amnesty_Damaged_CA.paa);
    PROP(OCI_Notice_PK_Wanted_Bomber_Damaged,OCI_Poster_Base,"Notice (Wanted Bomb Maker) - Damaged","OCI_Propaganda_PK_EdSubCat",Notice_PK_Wanted_Bomber_Damaged_CA.paa);

    // Militia graffiti, two by four metres
    class OCI_Graffiti_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\Graffiti_02.p3d";
    };
    PROP(OCI_Graffiti_Militia_GoHome,OCI_Graffiti_Base,"Graffiti (UNSC Go Home)","OCI_Propaganda_Militia_EdSubCat",Graffiti_Militia_GoHome_CA.paa);
    PROP(OCI_Graffiti_Militia_Rules,OCI_Graffiti_Base,"Graffiti (Our Road Our Rules)","OCI_Propaganda_Militia_EdSubCat",Graffiti_Militia_Rules_CA.paa);
    PROP(OCI_Graffiti_Militia_DrivePast,OCI_Graffiti_Base,"Graffiti (They Drive Past Us)","OCI_Propaganda_Militia_EdSubCat",Graffiti_Militia_DrivePast_CA.paa);
    PROP(OCI_Graffiti_Militia_Checkpoints,OCI_Graffiti_Base,"Graffiti (No More Checkpoints)","OCI_Propaganda_Militia_EdSubCat",Graffiti_Militia_Checkpoints_CA.paa);
    PROP(OCI_Graffiti_Militia_Out,OCI_Graffiti_Base,"Graffiti (UNSC Out)","OCI_Propaganda_Militia_OPFOR_EdSubCat",Graffiti_Militia_Out_CA.paa);
    PROP(OCI_Graffiti_Militia_Earth,OCI_Graffiti_Base,"Graffiti (Earth Is Not Home)","OCI_Propaganda_Militia_OPFOR_EdSubCat",Graffiti_Militia_Earth_CA.paa);
    PROP(OCI_Stencil_OCLF_Army,OCI_Graffiti_Base,"Stencil (OCLF)","OCI_Propaganda_OCLF_EdSubCat",Stencil_OCLF_Army_CA.paa);
    PROP(OCI_Stencil_AAC,OCI_Graffiti_Base,"Stencil (Air Assault Corps)","OCI_Propaganda_OCLF_EdSubCat",Stencil_AAC_CA.paa);
    PROP(OCI_Graffiti_ORCS_Here,OCI_Graffiti_Base,"Graffiti (ORCS Were Here)","OCI_Propaganda_ORCS_EdSubCat",Graffiti_ORCS_Here_CA.paa);
    PROP(OCI_Graffiti_ORCS_Sleep,OCI_Graffiti_Base,"Graffiti (Sleep Light)","OCI_Propaganda_ORCS_EdSubCat",Graffiti_ORCS_Sleep_CA.paa);

    // Militia stencils, two by two metres, on the same model as the OCLF spray logos
    class OCI_Graffiti_Square_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\objects\data\graffiti\Graffiti_01.p3d";
    };
    PROP(OCI_Graffiti_Militia_Crossed,OCI_Graffiti_Square_Base,"Graffiti (UNSC Crossed Out)","OCI_Propaganda_Militia_EdSubCat",Graffiti_Militia_Crossed_CA.paa);
    PROP(OCI_Graffiti_Militia_Fist,OCI_Graffiti_Square_Base,"Graffiti (Fist)","OCI_Propaganda_Militia_OPFOR_EdSubCat",Graffiti_Militia_Fist_CA.paa);
    PROP(OCI_Graffiti_ORCS_Skull,OCI_Graffiti_Square_Base,"Graffiti (Skull)","OCI_Propaganda_ORCS_EdSubCat",Graffiti_ORCS_Skull_CA.paa);
    PROP(OCI_Graffiti_ORCS_Skull_Red,OCI_Graffiti_Square_Base,"Graffiti (Red Skull)","OCI_Propaganda_ORCS_EdSubCat",Graffiti_ORCS_Skull_Red_CA.paa);

    // Militia banners on a wall
    class OCI_Banner_Wall_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\Banner_Wall_01.p3d";
    };
    PROP(OCI_Banner_Militia_Land,OCI_Banner_Wall_Base,"Banner (Our Land Our Roads)","OCI_Propaganda_Militia_EdSubCat",Banner_Militia_Land_CO.paa);
    PROP(OCI_Banner_Militia_Sheet,OCI_Banner_Wall_Base,"Banner (Let The Trucks Stop Here)","OCI_Propaganda_Militia_EdSubCat",Banner_Militia_Sheet_CO.paa);
    PROP(OCI_Banner_Militia_OCLF,OCI_Banner_Wall_Base,"Banner (Stand With The OCLF)","OCI_Propaganda_Militia_OPFOR_EdSubCat",Banner_Militia_OCLF_CO.paa);
    PROP(OCI_Banner_OCLF_Rise,OCI_Banner_Wall_Base,"Banner (Rise With The OCLF)","OCI_Propaganda_OCLF_EdSubCat",Banner_OCLF_Rise_CO.paa);
    PROP(OCI_Banner_Marines,OCI_Banner_Wall_Base,"Banner (23rd Marine Battalion)","OCI_Propaganda_Marines_EdSubCat",Banner_Marines_CO.paa);

    // Militia banners between two poles
    class OCI_Banner_Poles_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\Banner_Poles_01.p3d";
    };
    PROP(OCI_Banner_Militia_Land_Poles,OCI_Banner_Poles_Base,"Banner on Poles (Our Land Our Roads)","OCI_Propaganda_Militia_EdSubCat",Banner_Militia_Land_CO.paa);
    PROP(OCI_Banner_Militia_Sheet_Poles,OCI_Banner_Poles_Base,"Banner on Poles (Let The Trucks Stop Here)","OCI_Propaganda_Militia_EdSubCat",Banner_Militia_Sheet_CO.paa);
    PROP(OCI_Banner_Militia_OCLF_Poles,OCI_Banner_Poles_Base,"Banner on Poles (Stand With The OCLF)","OCI_Propaganda_Militia_OPFOR_EdSubCat",Banner_Militia_OCLF_CO.paa);
    PROP(OCI_Banner_OCLF_Rise_Poles,OCI_Banner_Poles_Base,"Banner on Poles (Rise With The OCLF)","OCI_Propaganda_OCLF_EdSubCat",Banner_OCLF_Rise_CO.paa);
    PROP(OCI_Banner_Marines_Poles,OCI_Banner_Poles_Base,"Banner on Poles (23rd Marine Battalion)","OCI_Propaganda_Marines_EdSubCat",Banner_Marines_CO.paa);

    // Militia hanging banners
    class OCI_Banner_Tall_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\Banner_Tall_01.p3d";
    };
    PROP(OCI_Banner_Militia_Sun_Tall,OCI_Banner_Tall_Base,"Hanging Banner (Militia Sun)","OCI_Propaganda_Militia_EdSubCat",Banner_Militia_Sun_Tall_CO.paa);
    PROP(OCI_Banner_Militia_Fist_Tall,OCI_Banner_Tall_Base,"Hanging Banner (Every Colony)","OCI_Propaganda_Militia_OPFOR_EdSubCat",Banner_Militia_Fist_Tall_CO.paa);
    PROP(OCI_Banner_OCLF_Tall,OCI_Banner_Tall_Base,"Hanging Banner (OCLF)","OCI_Propaganda_OCLF_EdSubCat",Banner_OCLF_Tall_CO.paa);
    PROP(OCI_Banner_AAC_Tall,OCI_Banner_Tall_Base,"Hanging Banner (Air Assault Corps)","OCI_Propaganda_OCLF_EdSubCat",Banner_AAC_Tall_CO.paa);
    PROP(OCI_Banner_Marines_Tall,OCI_Banner_Tall_Base,"Hanging Banner (23rd Marine Battalion)","OCI_Propaganda_Marines_EdSubCat",Banner_Marines_Tall_CO.paa);
    PROP(OCI_Banner_BH_Tall,OCI_Banner_Tall_Base,"Hanging Banner (Blackhorse)","OCI_Propaganda_Blackhorse_EdSubCat",Banner_BH_Tall_CO.paa);

    // Peacekeeper notices
    class OCI_Notice_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\Notice_01.p3d";
    };
    PROP(OCI_Notice_PK_Curfew,OCI_Notice_Base,"Notice (Curfew)","OCI_Propaganda_PK_EdSubCat",Notice_PK_Curfew_CO.paa);
    PROP(OCI_Notice_PK_Curfew_Defaced,OCI_Notice_Base,"Notice (Curfew - Defaced)","OCI_Propaganda_PK_EdSubCat",Notice_PK_Curfew_Defaced_CO.paa);
    PROP(OCI_Notice_PK_Checkpoint,OCI_Notice_Base,"Notice (Checkpoint Rules)","OCI_Propaganda_PK_EdSubCat",Notice_PK_Checkpoint_CO.paa);
    PROP(OCI_Notice_PK_Wanted,OCI_Notice_Base,"Notice (Wanted)","OCI_Propaganda_PK_EdSubCat",Notice_PK_Wanted_CO.paa);
    PROP(OCI_Notice_PK_Rations,OCI_Notice_Base,"Notice (Food and Water)","OCI_Propaganda_PK_EdSubCat",Notice_PK_Rations_CO.paa);
    PROP(OCI_Notice_PK_Bombs,OCI_Notice_Base,"Notice (Roadside Bombs)","OCI_Propaganda_PK_EdSubCat",Notice_PK_Bombs_CO.paa);
    PROP(OCI_Notice_PK_Amnesty,OCI_Notice_Base,"Notice (Weapons Amnesty)","OCI_Propaganda_PK_EdSubCat",Notice_PK_Amnesty_CO.paa);
    PROP(OCI_Notice_PK_Wanted_Bomber,OCI_Notice_Base,"Notice (Wanted Bomb Maker)","OCI_Propaganda_PK_EdSubCat",Notice_PK_Wanted_Bomber_CO.paa);
    PROP(OCI_Notice_PK_Wanted_Captured,OCI_Notice_Base,"Notice (Wanted - Captured)","OCI_Propaganda_PK_EdSubCat",Notice_PK_Wanted_Captured_CO.paa);

    // Peacekeeper signs on posts
    class OCI_Sign_Posts_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\Sign_Posts_01.p3d";
    };
    PROP(OCI_Sign_PK_Ahead,OCI_Sign_Posts_Base,"Sign (Checkpoint Ahead)","OCI_Propaganda_PK_EdSubCat",Sign_PK_Ahead_CO.paa);
    PROP(OCI_Sign_PK_Stop,OCI_Sign_Posts_Base,"Sign (Stop)","OCI_Propaganda_PK_EdSubCat",Sign_PK_Stop_CO.paa);
    PROP(OCI_Sign_PK_Search,OCI_Sign_Posts_Base,"Sign (Vehicle Search)","OCI_Propaganda_PK_EdSubCat",Sign_PK_Search_CO.paa);
    PROP(OCI_Sign_PK_ID,OCI_Sign_Posts_Base,"Sign (ID Ready)","OCI_Propaganda_PK_EdSubCat",Sign_PK_ID_CO.paa);
    PROP(OCI_Sign_PK_NoWeapons,OCI_Sign_Posts_Base,"Sign (No Weapons)","OCI_Propaganda_PK_EdSubCat",Sign_PK_NoWeapons_CO.paa);
    PROP(OCI_Sign_PK_Restricted,OCI_Sign_Posts_Base,"Sign (Restricted Area)","OCI_Propaganda_PK_EdSubCat",Sign_PK_Restricted_CO.paa);
    PROP(OCI_Sign_OCLF_Outpost,OCI_Sign_Posts_Base,"Sign (OCLF Outpost)","OCI_Propaganda_OCLF_EdSubCat",Sign_OCLF_Outpost_CO.paa);
    PROP(OCI_Sign_AAC_LandingZone,OCI_Sign_Posts_Base,"Sign (Landing Zone)","OCI_Propaganda_OCLF_EdSubCat",Sign_AAC_LandingZone_CO.paa);
    PROP(OCI_Sign_Marines_Base,OCI_Sign_Posts_Base,"Sign (23rd Marine Battalion)","OCI_Propaganda_Marines_EdSubCat",Sign_Marines_Base_CO.paa);
    PROP(OCI_Sign_Marines_MotorPool,OCI_Sign_Posts_Base,"Sign (Motor Pool)","OCI_Propaganda_Marines_EdSubCat",Sign_Marines_MotorPool_CO.paa);
    PROP(OCI_Sign_BH_Private,OCI_Sign_Posts_Base,"Sign (Private Property)","OCI_Propaganda_Blackhorse_EdSubCat",Sign_BH_Private_CO.paa);
    PROP(OCI_Sign_BH_Gate,OCI_Sign_Posts_Base,"Sign (All Visitors)","OCI_Propaganda_Blackhorse_EdSubCat",Sign_BH_Gate_CO.paa);
    PROP(OCI_Sign_Colony_Welcome,OCI_Sign_Posts_Base,"Sign (Welcome)","OCI_Propaganda_Colony_EdSubCat",Sign_Colony_Welcome_CO.paa);
    PROP(OCI_Sign_Colony_Roads,OCI_Sign_Posts_Base,"Sign (Distances)","OCI_Propaganda_Colony_EdSubCat",Sign_Colony_Roads_CO.paa);

    // Peacekeeper signs without posts, for walls and fences
    class OCI_Sign_Wall_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\Sign_Wall_01.p3d";
    };
    PROP(OCI_Sign_PK_Ahead_Wall,OCI_Sign_Wall_Base,"Wall Sign (Checkpoint Ahead)","OCI_Propaganda_PK_EdSubCat",Sign_PK_Ahead_CO.paa);
    PROP(OCI_Sign_PK_Stop_Wall,OCI_Sign_Wall_Base,"Wall Sign (Stop)","OCI_Propaganda_PK_EdSubCat",Sign_PK_Stop_CO.paa);
    PROP(OCI_Sign_PK_Search_Wall,OCI_Sign_Wall_Base,"Wall Sign (Vehicle Search)","OCI_Propaganda_PK_EdSubCat",Sign_PK_Search_CO.paa);
    PROP(OCI_Sign_PK_ID_Wall,OCI_Sign_Wall_Base,"Wall Sign (ID Ready)","OCI_Propaganda_PK_EdSubCat",Sign_PK_ID_CO.paa);
    PROP(OCI_Sign_PK_NoWeapons_Wall,OCI_Sign_Wall_Base,"Wall Sign (No Weapons)","OCI_Propaganda_PK_EdSubCat",Sign_PK_NoWeapons_CO.paa);
    PROP(OCI_Sign_PK_Restricted_Wall,OCI_Sign_Wall_Base,"Wall Sign (Restricted Area)","OCI_Propaganda_PK_EdSubCat",Sign_PK_Restricted_CO.paa);
    PROP(OCI_Sign_OCLF_Outpost_Wall,OCI_Sign_Wall_Base,"Wall Sign (OCLF Outpost)","OCI_Propaganda_OCLF_EdSubCat",Sign_OCLF_Outpost_CO.paa);
    PROP(OCI_Sign_AAC_LandingZone_Wall,OCI_Sign_Wall_Base,"Wall Sign (Landing Zone)","OCI_Propaganda_OCLF_EdSubCat",Sign_AAC_LandingZone_CO.paa);
    PROP(OCI_Sign_Marines_Base_Wall,OCI_Sign_Wall_Base,"Wall Sign (23rd Marine Battalion)","OCI_Propaganda_Marines_EdSubCat",Sign_Marines_Base_CO.paa);
    PROP(OCI_Sign_Marines_MotorPool_Wall,OCI_Sign_Wall_Base,"Wall Sign (Motor Pool)","OCI_Propaganda_Marines_EdSubCat",Sign_Marines_MotorPool_CO.paa);
    PROP(OCI_Sign_BH_Private_Wall,OCI_Sign_Wall_Base,"Wall Sign (Private Property)","OCI_Propaganda_Blackhorse_EdSubCat",Sign_BH_Private_CO.paa);
    PROP(OCI_Sign_BH_Gate_Wall,OCI_Sign_Wall_Base,"Wall Sign (All Visitors)","OCI_Propaganda_Blackhorse_EdSubCat",Sign_BH_Gate_CO.paa);
    PROP(OCI_Sign_Colony_Welcome_Wall,OCI_Sign_Wall_Base,"Wall Sign (Welcome)","OCI_Propaganda_Colony_EdSubCat",Sign_Colony_Welcome_CO.paa);
    PROP(OCI_Sign_Colony_Roads_Wall,OCI_Sign_Wall_Base,"Wall Sign (Distances)","OCI_Propaganda_Colony_EdSubCat",Sign_Colony_Roads_CO.paa);
    PROP(OCI_Sign_PK_Ahead_Damaged_Wall,OCI_Sign_Wall_Base,"Wall Sign (Checkpoint Ahead) - Damaged","OCI_Propaganda_PK_EdSubCat",Sign_PK_Ahead_Damaged_CO.paa);
    PROP(OCI_Sign_PK_Stop_Damaged_Wall,OCI_Sign_Wall_Base,"Wall Sign (Stop) - Damaged","OCI_Propaganda_PK_EdSubCat",Sign_PK_Stop_Damaged_CO.paa);
    PROP(OCI_Sign_PK_Search_Damaged_Wall,OCI_Sign_Wall_Base,"Wall Sign (Vehicle Search) - Damaged","OCI_Propaganda_PK_EdSubCat",Sign_PK_Search_Damaged_CO.paa);
    PROP(OCI_Sign_PK_ID_Damaged_Wall,OCI_Sign_Wall_Base,"Wall Sign (ID Ready) - Damaged","OCI_Propaganda_PK_EdSubCat",Sign_PK_ID_Damaged_CO.paa);
    PROP(OCI_Sign_PK_NoWeapons_Damaged_Wall,OCI_Sign_Wall_Base,"Wall Sign (No Weapons) - Damaged","OCI_Propaganda_PK_EdSubCat",Sign_PK_NoWeapons_Damaged_CO.paa);
    PROP(OCI_Sign_PK_Restricted_Damaged_Wall,OCI_Sign_Wall_Base,"Wall Sign (Restricted Area) - Damaged","OCI_Propaganda_PK_EdSubCat",Sign_PK_Restricted_Damaged_CO.paa);
    PROP(OCI_Sign_OCLF_Outpost_Damaged_Wall,OCI_Sign_Wall_Base,"Wall Sign (OCLF Outpost) - Damaged","OCI_Propaganda_OCLF_EdSubCat",Sign_OCLF_Outpost_Damaged_CO.paa);
    PROP(OCI_Sign_AAC_LandingZone_Damaged_Wall,OCI_Sign_Wall_Base,"Wall Sign (Landing Zone) - Damaged","OCI_Propaganda_OCLF_EdSubCat",Sign_AAC_LandingZone_Damaged_CO.paa);
    PROP(OCI_Sign_Marines_Base_Damaged_Wall,OCI_Sign_Wall_Base,"Wall Sign (23rd Marine Battalion) - Damaged","OCI_Propaganda_Marines_EdSubCat",Sign_Marines_Base_Damaged_CO.paa);
    PROP(OCI_Sign_Marines_MotorPool_Damaged_Wall,OCI_Sign_Wall_Base,"Wall Sign (Motor Pool) - Damaged","OCI_Propaganda_Marines_EdSubCat",Sign_Marines_MotorPool_Damaged_CO.paa);
    PROP(OCI_Sign_BH_Private_Damaged_Wall,OCI_Sign_Wall_Base,"Wall Sign (Private Property) - Damaged","OCI_Propaganda_Blackhorse_EdSubCat",Sign_BH_Private_Damaged_CO.paa);
    PROP(OCI_Sign_BH_Gate_Damaged_Wall,OCI_Sign_Wall_Base,"Wall Sign (All Visitors) - Damaged","OCI_Propaganda_Blackhorse_EdSubCat",Sign_BH_Gate_Damaged_CO.paa);
    PROP(OCI_Sign_Colony_Welcome_Damaged_Wall,OCI_Sign_Wall_Base,"Wall Sign (Welcome) - Damaged","OCI_Propaganda_Colony_EdSubCat",Sign_Colony_Welcome_Damaged_CO.paa);
    PROP(OCI_Sign_Colony_Roads_Damaged_Wall,OCI_Sign_Wall_Base,"Wall Sign (Distances) - Damaged","OCI_Propaganda_Colony_EdSubCat",Sign_Colony_Roads_Damaged_CO.paa);

    // OCLF crate markings, 80 by 40 centimetres
    class OCI_Stencil_Small_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\Stencil_01.p3d";
    };
    PROP(OCI_Crate_OCLF_Ammo,OCI_Stencil_Small_Base,"Crate Marking (Ammo)","OCI_Propaganda_OCLF_EdSubCat",Crate_OCLF_Ammo_CA.paa);
    PROP(OCI_Crate_OCLF_Rations,OCI_Stencil_Small_Base,"Crate Marking (Rations)","OCI_Propaganda_OCLF_EdSubCat",Crate_OCLF_Rations_CA.paa);
    PROP(OCI_Crate_OCLF_Medical,OCI_Stencil_Small_Base,"Crate Marking (Medical)","OCI_Propaganda_OCLF_EdSubCat",Crate_OCLF_Medical_CA.paa);
    PROP(OCI_Crate_OCLF_Explosives,OCI_Stencil_Small_Base,"Crate Marking (Explosives)","OCI_Propaganda_OCLF_EdSubCat",Crate_OCLF_Explosives_CA.paa);
    PROP(OCI_Crate_OCLF_Rockets,OCI_Stencil_Small_Base,"Crate Marking (Rockets)","OCI_Propaganda_OCLF_EdSubCat",Crate_OCLF_Rockets_CA.paa);

    // Billboards
    class OCI_Billboard_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\Billboard_01.p3d";
    };
    PROP(OCI_Billboard_BH_Sleep,OCI_Billboard_Base,"Billboard (Sleep Well)","OCI_Propaganda_Blackhorse_EdSubCat",Billboard_BH_Sleep_CO.paa);
    PROP(OCI_Billboard_BH_Convoy,OCI_Billboard_Base,"Billboard (Your Convoy)","OCI_Propaganda_Blackhorse_EdSubCat",Billboard_BH_Convoy_CO.paa);
    PROP(OCI_Billboard_Ad_Seed,OCI_Billboard_Base,"Billboard (Seed Company)","OCI_Propaganda_Colony_EdSubCat",Billboard_Ad_Seed_CO.paa);
    PROP(OCI_Billboard_Ad_Freight,OCI_Billboard_Base,"Billboard (Freight Company)","OCI_Propaganda_Colony_EdSubCat",Billboard_Ad_Freight_CO.paa);
    PROP(OCI_Billboard_Ad_Soda,OCI_Billboard_Base,"Billboard (Dusk)","OCI_Propaganda_Colony_EdSubCat",Billboard_Ad_Soda_CO.paa);

    // Shop signs, three metres wide
    class OCI_ShopSign_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\ShopSign_01.p3d";
    };
    PROP(OCI_Shop_Store,OCI_ShopSign_Base,"Shop Sign (General Store)","OCI_Propaganda_Colony_EdSubCat",Shop_Store_CO.paa);
    PROP(OCI_Shop_Diner,OCI_ShopSign_Base,"Shop Sign (Diner)","OCI_Propaganda_Colony_EdSubCat",Shop_Diner_CO.paa);
    PROP(OCI_Shop_Garage,OCI_ShopSign_Base,"Shop Sign (Engine Repair)","OCI_Propaganda_Colony_EdSubCat",Shop_Garage_CO.paa);
    PROP(OCI_Shop_Clinic,OCI_ShopSign_Base,"Shop Sign (Clinic)","OCI_Propaganda_Colony_EdSubCat",Shop_Clinic_CO.paa);
    PROP(OCI_Shop_Feed,OCI_ShopSign_Base,"Shop Sign (Seed and Feed)","OCI_Propaganda_Colony_EdSubCat",Shop_Feed_CO.paa);
    PROP(OCI_Shop_Bakery,OCI_ShopSign_Base,"Shop Sign (Bakery)","OCI_Propaganda_Colony_EdSubCat",Shop_Bakery_CO.paa);
    PROP(OCI_Shop_School,OCI_ShopSign_Base,"Shop Sign (School)","OCI_Propaganda_Colony_EdSubCat",Shop_School_CO.paa);
    PROP(OCI_Shop_Hall,OCI_ShopSign_Base,"Shop Sign (Harvest Hall)","OCI_Propaganda_Colony_EdSubCat",Shop_Hall_CO.paa);

    // Street signs, two crossed plates
    class OCI_StreetSign_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\StreetSign_01.p3d";
    };
    PROP(OCI_Street_Market,OCI_StreetSign_Base,"Street Sign (Harvest Road and Market Street)","OCI_Propaganda_Colony_EdSubCat",Street_Market_CO.paa);
    PROP(OCI_Street_School,OCI_StreetSign_Base,"Street Sign (School Lane and Clinic Road)","OCI_Propaganda_Colony_EdSubCat",Street_School_CO.paa);
    PROP(OCI_Street_Port,OCI_StreetSign_Base,"Street Sign (Landing Road and Mill Street)","OCI_Propaganda_Colony_EdSubCat",Street_Port_CO.paa);

    // ORCS calling cards, lying on the ground
    class OCI_Card_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\Card_01.p3d";
    };
    PROP(OCI_Card_ORCS_Missed,OCI_Card_Base,"Calling Card (Sorry We Missed You)","OCI_Propaganda_ORCS_EdSubCat",Card_ORCS_Missed_CO.paa);
    PROP(OCI_Card_ORCS_Never,OCI_Card_Base,"Calling Card (We Were Never Here)","OCI_Propaganda_ORCS_EdSubCat",Card_ORCS_Never_CO.paa);

    // ORCS calling cards, a handful
    class OCI_Card_Pile_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\Cards_01.p3d";
    };
    PROP(OCI_Card_ORCS_Missed_Pile,OCI_Card_Pile_Base,"Calling Cards (Sorry We Missed You)","OCI_Propaganda_ORCS_EdSubCat",Card_ORCS_Missed_CO.paa);
    PROP(OCI_Card_ORCS_Never_Pile,OCI_Card_Pile_Base,"Calling Cards (We Were Never Here)","OCI_Propaganda_ORCS_EdSubCat",Card_ORCS_Never_CO.paa);

    // Damaged signs on bent posts
    class OCI_Sign_Posts_Bent_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\Sign_Posts_02.p3d";
    };
    PROP(OCI_Sign_PK_Ahead_Damaged,OCI_Sign_Posts_Bent_Base,"Sign (Checkpoint Ahead) - Damaged","OCI_Propaganda_PK_EdSubCat",Sign_PK_Ahead_Damaged_CO.paa);
    PROP(OCI_Sign_PK_Stop_Damaged,OCI_Sign_Posts_Bent_Base,"Sign (Stop) - Damaged","OCI_Propaganda_PK_EdSubCat",Sign_PK_Stop_Damaged_CO.paa);
    PROP(OCI_Sign_PK_Search_Damaged,OCI_Sign_Posts_Bent_Base,"Sign (Vehicle Search) - Damaged","OCI_Propaganda_PK_EdSubCat",Sign_PK_Search_Damaged_CO.paa);
    PROP(OCI_Sign_PK_ID_Damaged,OCI_Sign_Posts_Bent_Base,"Sign (ID Ready) - Damaged","OCI_Propaganda_PK_EdSubCat",Sign_PK_ID_Damaged_CO.paa);
    PROP(OCI_Sign_PK_NoWeapons_Damaged,OCI_Sign_Posts_Bent_Base,"Sign (No Weapons) - Damaged","OCI_Propaganda_PK_EdSubCat",Sign_PK_NoWeapons_Damaged_CO.paa);
    PROP(OCI_Sign_PK_Restricted_Damaged,OCI_Sign_Posts_Bent_Base,"Sign (Restricted Area) - Damaged","OCI_Propaganda_PK_EdSubCat",Sign_PK_Restricted_Damaged_CO.paa);
    PROP(OCI_Sign_OCLF_Outpost_Damaged,OCI_Sign_Posts_Bent_Base,"Sign (OCLF Outpost) - Damaged","OCI_Propaganda_OCLF_EdSubCat",Sign_OCLF_Outpost_Damaged_CO.paa);
    PROP(OCI_Sign_AAC_LandingZone_Damaged,OCI_Sign_Posts_Bent_Base,"Sign (Landing Zone) - Damaged","OCI_Propaganda_OCLF_EdSubCat",Sign_AAC_LandingZone_Damaged_CO.paa);
    PROP(OCI_Sign_Marines_Base_Damaged,OCI_Sign_Posts_Bent_Base,"Sign (23rd Marine Battalion) - Damaged","OCI_Propaganda_Marines_EdSubCat",Sign_Marines_Base_Damaged_CO.paa);
    PROP(OCI_Sign_Marines_MotorPool_Damaged,OCI_Sign_Posts_Bent_Base,"Sign (Motor Pool) - Damaged","OCI_Propaganda_Marines_EdSubCat",Sign_Marines_MotorPool_Damaged_CO.paa);
    PROP(OCI_Sign_BH_Private_Damaged,OCI_Sign_Posts_Bent_Base,"Sign (Private Property) - Damaged","OCI_Propaganda_Blackhorse_EdSubCat",Sign_BH_Private_Damaged_CO.paa);
    PROP(OCI_Sign_BH_Gate_Damaged,OCI_Sign_Posts_Bent_Base,"Sign (All Visitors) - Damaged","OCI_Propaganda_Blackhorse_EdSubCat",Sign_BH_Gate_Damaged_CO.paa);
    PROP(OCI_Sign_Colony_Welcome_Damaged,OCI_Sign_Posts_Bent_Base,"Sign (Welcome) - Damaged","OCI_Propaganda_Colony_EdSubCat",Sign_Colony_Welcome_Damaged_CO.paa);
    PROP(OCI_Sign_Colony_Roads_Damaged,OCI_Sign_Posts_Bent_Base,"Sign (Distances) - Damaged","OCI_Propaganda_Colony_EdSubCat",Sign_Colony_Roads_Damaged_CO.paa);

    class OCI_NoticeBoard_PK: OCI_Propaganda_Base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Notice Board";
        editorSubcategory = "OCI_Propaganda_PK_EdSubCat";
        editorPreview = PREVIEW(OCI_NoticeBoard_PK);
        model = "\z\OCI\addons\propaganda\data\NoticeBoard_01.p3d";
        hiddenSelections[] = {"camo1", "camo2", "camo3"};
        hiddenSelectionsTextures[] =
        {
            DATA_PATH(Notice_PK_Curfew_CO.paa),
            DATA_PATH(Notice_PK_Rations_CO.paa),
            DATA_PATH(Notice_PK_Wanted_CO.paa)
        };
    };

    // Flags on the mod's own flagpole
    class Land_OCI_FlagPole_01_OCI;
    class Land_OCI_FlagPole_Marines: Land_OCI_FlagPole_01_OCI
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Flag (23rd Marine Battalion)";
        editorSubcategory = "OCI_Propaganda_Marines_EdSubCat";
        class EventHandlers
        {
            init = "(_this select 0) setFlagTexture '\z\OCI\addons\propaganda\data\Flag_Marines_CO.paa'";
        };
    };
    class Land_OCI_FlagPole_AAC: Land_OCI_FlagPole_01_OCI
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Flag (Air Assault Corps)";
        editorSubcategory = "OCI_Propaganda_OCLF_EdSubCat";
        class EventHandlers
        {
            init = "(_this select 0) setFlagTexture '\z\OCI\addons\propaganda\data\Flag_AAC_CO.paa'";
        };
    };
    class Land_OCI_FlagPole_Blackhorse: Land_OCI_FlagPole_01_OCI
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Flag (Blackhorse)";
        editorSubcategory = "OCI_Propaganda_Blackhorse_EdSubCat";
        class EventHandlers
        {
            init = "(_this select 0) setFlagTexture '\z\OCI\addons\propaganda\data\Flag_Blackhorse_CO.paa'";
        };
    };
    class Land_OCI_FlagPole_ORCS: Land_OCI_FlagPole_01_OCI
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Flag (ORCS)";
        editorSubcategory = "OCI_Propaganda_ORCS_EdSubCat";
        class EventHandlers
        {
            init = "(_this select 0) setFlagTexture '\z\OCI\addons\propaganda\data\Flag_ORCS_CO.paa'";
        };
    };
};
