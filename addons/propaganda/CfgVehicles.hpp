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

    // Militia stencils, two by two metres, on the same model as the OCLF spray logos
    class OCI_Graffiti_Square_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\objects\data\graffiti\Graffiti_01.p3d";
    };
    PROP(OCI_Graffiti_Militia_Crossed,OCI_Graffiti_Square_Base,"Graffiti (UNSC Crossed Out)","OCI_Propaganda_Militia_EdSubCat",Graffiti_Militia_Crossed_CA.paa);
    PROP(OCI_Graffiti_Militia_Fist,OCI_Graffiti_Square_Base,"Graffiti (Fist)","OCI_Propaganda_Militia_OPFOR_EdSubCat",Graffiti_Militia_Fist_CA.paa);

    // Militia banners on a wall
    class OCI_Banner_Wall_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\Banner_Wall_01.p3d";
    };
    PROP(OCI_Banner_Militia_Land,OCI_Banner_Wall_Base,"Banner (Our Land Our Roads)","OCI_Propaganda_Militia_EdSubCat",Banner_Militia_Land_CO.paa);
    PROP(OCI_Banner_Militia_Sheet,OCI_Banner_Wall_Base,"Banner (Let The Trucks Stop Here)","OCI_Propaganda_Militia_EdSubCat",Banner_Militia_Sheet_CO.paa);
    PROP(OCI_Banner_Militia_OCLF,OCI_Banner_Wall_Base,"Banner (Stand With The OCLF)","OCI_Propaganda_Militia_OPFOR_EdSubCat",Banner_Militia_OCLF_CO.paa);

    // Militia banners between two poles
    class OCI_Banner_Poles_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\Banner_Poles_01.p3d";
    };
    PROP(OCI_Banner_Militia_Land_Poles,OCI_Banner_Poles_Base,"Banner on Poles (Our Land Our Roads)","OCI_Propaganda_Militia_EdSubCat",Banner_Militia_Land_CO.paa);
    PROP(OCI_Banner_Militia_Sheet_Poles,OCI_Banner_Poles_Base,"Banner on Poles (Let The Trucks Stop Here)","OCI_Propaganda_Militia_EdSubCat",Banner_Militia_Sheet_CO.paa);
    PROP(OCI_Banner_Militia_OCLF_Poles,OCI_Banner_Poles_Base,"Banner on Poles (Stand With The OCLF)","OCI_Propaganda_Militia_OPFOR_EdSubCat",Banner_Militia_OCLF_CO.paa);

    // Militia hanging banners
    class OCI_Banner_Tall_Base: OCI_Propaganda_Base
    {
        model = "\z\OCI\addons\propaganda\data\Banner_Tall_01.p3d";
    };
    PROP(OCI_Banner_Militia_Sun_Tall,OCI_Banner_Tall_Base,"Hanging Banner (Militia Sun)","OCI_Propaganda_Militia_EdSubCat",Banner_Militia_Sun_Tall_CO.paa);
    PROP(OCI_Banner_Militia_Fist_Tall,OCI_Banner_Tall_Base,"Hanging Banner (Every Colony)","OCI_Propaganda_Militia_OPFOR_EdSubCat",Banner_Militia_Fist_Tall_CO.paa);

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
};
