// OCLF ammo crates on the game's own boxes, one set for each region
#include "CrateContents.hpp"

#define CRATE_BASE(TYPE,PARENT,CONTENTS) \
    class OCI_OCLF_Crate_##TYPE##_Base: PARENT \
    { \
        author = AUTHOR; \
        scope = 0; \
        scopeCurator = 0; \
        editorCategory = "OCI_Objects_EdCat"; \
        editorSubcategory = "OCI_FieldGear_OCLF_EdSubCat"; \
        maximumLoad = 4000; \
        CONTENTS; \
    }

#define CRATE(TYPE,REGION,NAME) \
    class OCI_OCLF_Crate_##TYPE##_##REGION: OCI_OCLF_Crate_##TYPE##_Base \
    { \
        scope = 2; \
        scopeCurator = 2; \
        displayName = NAME; \
    }

class CfgVehicles
{
    class Box_East_Ammo_F;
    class Box_East_Wps_F;
    class Box_East_WpsLaunch_F;
    class Box_East_Grenades_F;
    class Box_East_AmmoOrd_F;
    class Box_East_Support_F;

    CRATE_BASE(Ammo,Box_East_Ammo_F,CONTENTS_AMMO);
    CRATE(Ammo,Woodland,"OCLF Ammo Crate (Woodland)");
    CRATE(Ammo,Desert,"OCLF Ammo Crate (Desert)");
    CRATE(Ammo,Arctic,"OCLF Ammo Crate (Arctic)");
    CRATE(Ammo,Tropic,"OCLF Ammo Crate (Tropic)");

    CRATE_BASE(Weapons,Box_East_Wps_F,CONTENTS_WEAPONS);
    CRATE(Weapons,Woodland,"OCLF Weapons Crate (Woodland)");
    CRATE(Weapons,Desert,"OCLF Weapons Crate (Desert)");
    CRATE(Weapons,Arctic,"OCLF Weapons Crate (Arctic)");
    CRATE(Weapons,Tropic,"OCLF Weapons Crate (Tropic)");

    CRATE_BASE(Launchers,Box_East_WpsLaunch_F,CONTENTS_LAUNCHERS);
    CRATE(Launchers,Woodland,"OCLF Launcher Crate (Woodland)");
    CRATE(Launchers,Desert,"OCLF Launcher Crate (Desert)");
    CRATE(Launchers,Arctic,"OCLF Launcher Crate (Arctic)");
    CRATE(Launchers,Tropic,"OCLF Launcher Crate (Tropic)");

    CRATE_BASE(Grenades,Box_East_Grenades_F,CONTENTS_GRENADES);
    CRATE(Grenades,Woodland,"OCLF Grenade Crate (Woodland)");
    CRATE(Grenades,Desert,"OCLF Grenade Crate (Desert)");
    CRATE(Grenades,Arctic,"OCLF Grenade Crate (Arctic)");
    CRATE(Grenades,Tropic,"OCLF Grenade Crate (Tropic)");

    CRATE_BASE(Explosives,Box_East_AmmoOrd_F,CONTENTS_EXPLOSIVES);
    CRATE(Explosives,Woodland,"OCLF Explosives Crate (Woodland)");
    CRATE(Explosives,Desert,"OCLF Explosives Crate (Desert)");
    CRATE(Explosives,Arctic,"OCLF Explosives Crate (Arctic)");
    CRATE(Explosives,Tropic,"OCLF Explosives Crate (Tropic)");

    CRATE_BASE(Medical,Box_East_Support_F,CONTENTS_MEDICAL);
    CRATE(Medical,Woodland,"OCLF Medical Crate (Woodland)");
    CRATE(Medical,Desert,"OCLF Medical Crate (Desert)");
    CRATE(Medical,Arctic,"OCLF Medical Crate (Arctic)");
    CRATE(Medical,Tropic,"OCLF Medical Crate (Tropic)");
};
