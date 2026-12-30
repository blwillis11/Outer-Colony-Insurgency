#include "script_component.hpp"

// Only active with Hannibal Weapon Systems loaded: OCLF and ORCS medics, OCLF crewmen and pilots, and the OCLF crates
// get its HVAP-1 instead of the M7. The squad drops look for its drop pods themselves, see functions\support\fn_dropPods.sqf.
class CfgPatches
{
    class SUBADDON
    {
        addonRootClass = QUOTE(ADDON);

        name = QUOTE(SUBCOMPONENT_NAME);
        // Arma wants the entry. It stays empty, see the second patch below
        units[] = {};
        weapons[] = {};

        // Used for forcing load order
        requiredAddons[] = {
            QUOTE(ADDON),
            "OCI_Weapons",
            "OCI_OCLF_Army_Units_O_OCLF_A_W",
            "OCI_OCLF_Army_Units_O_OCLF_A_D",
            "OCI_OCLF_Army_Units_O_OCLF_A_A",
            "OCI_OCLF_Army_Units_O_OCLF_A_T",
            "OCI_OCLF_Army_Units_O_OCLF_A_O",
            "OCI_fieldgear",
            "HWS_Weapons"
        };
        skipWhenMissingDependencies = 1;
    };
    // Keep this second patch. With only one, HEMTT fills its empty units[] with the changed soldiers below, and
    // missions with them would then ask for Hannibal
    class DOUBLES(SUBADDON,NoAutoUnits)
    {
        addonRootClass = QUOTE(ADDON);

        name = QUOTE(SUBCOMPONENT_NAME);
        units[] = {};
        weapons[] = {};
        requiredAddons[] = {QUOTE(ADDON), "HWS_Weapons"};
        skipWhenMissingDependencies = 1;
    };
};

class CfgAmmo
{
    // .45 ACP
    class B_45ACP_Ball;
    class OCI_B_45ACP_Ball: B_45ACP_Ball
    {
        hit = 4.75;
    };
};

class CfgMagazines
{
    // For Hannibal's HVAP-1, with our damage: about 5% under vanilla like our other guns
    class HWS_32Rnd_45ACP_Mag;
    class OCI_32Rnd_45ACP_Mag: HWS_32Rnd_45ACP_Mag
    {
        author = AUTHOR;
        displayName = "[OCI] 32Rnd .45 ACP Magazine";
        ammo = "OCI_B_45ACP_Ball";
    };
};

// Hannibal's guns also take our magazines
class CfgMagazineWells
{
    class HWS_32Rnd_45ACP_MagWell
    {
        OCI_Magazines[] = {"OCI_32Rnd_45ACP_Mag"};
    };
    class HWS_40mm_M301_MagWell
    {
        OCI_Magazines[] = {"OCI_1Rnd_40mm_Shell_HE", "OCI_1Rnd_40mm_Shell_Smoke_White"};
    };
    class HWS_12Gauge_SCQS_MagWell
    {
        OCI_Magazines[] = {"OCI_6Rnd_12Gauge_Pellets", "OCI_6Rnd_12Gauge_Slugs", "OCI_6Rnd_12Gauge_Smoke"};
    };
};

// The same gear as in Soldier.hpp, SpecOps.hpp and Crew.hpp in oclf\Army\Units, apart from the gun and its magazines
#define HVAP_WEAPONS(GUN) {Q(GUN), Q(PISTOL), "Throw", "Put"}
#define HVAP_MAGAZINES_MEDIC {MAG_6(OCI_32Rnd_45ACP_Mag), MAG_2(PISTOL_MAG), MAG_1(FRAG), MAG_1(SMOKE), MAG_2(LIGHT)}
#define HVAP_MAGAZINES_CREW {MAG_4(OCI_32Rnd_45ACP_Mag), MAG_2(PISTOL_MAG), MAG_1(SMOKE), MAG_2(LIGHT)}

#define HVAP_MEDIC(REGION) \
    class OCI_O_OCLF_A_##REGION##_Soldier_Base_04; \
    class OCI_O_OCLF_A_##REGION##_Soldier_Medic: OCI_O_OCLF_A_##REGION##_Soldier_Base_04 \
    { \
        weapons[] = HVAP_WEAPONS(HWS_HVAP1); \
        respawnWeapons[] = HVAP_WEAPONS(HWS_HVAP1); \
        magazines[] = HVAP_MAGAZINES_MEDIC; \
        respawnMagazines[] = HVAP_MAGAZINES_MEDIC; \
    };
#define HVAP_CREW(REGION,ROLE) \
    class OCI_O_OCLF_A_##REGION##_Soldier_##ROLE: OCI_O_OCLF_A_##REGION##_Soldier_Base \
    { \
        weapons[] = HVAP_WEAPONS(HWS_HVAP1_NoStock); \
        respawnWeapons[] = HVAP_WEAPONS(HWS_HVAP1_NoStock); \
        magazines[] = HVAP_MAGAZINES_CREW; \
        respawnMagazines[] = HVAP_MAGAZINES_CREW; \
    };
#define HVAP_REGION(REGION) \
    HVAP_MEDIC(REGION) \
    class OCI_O_OCLF_A_##REGION##_Soldier_Base; \
    HVAP_CREW(REGION,Crew) \
    HVAP_CREW(REGION,Pilot)

class CfgVehicles
{
    HVAP_REGION(W)
    HVAP_REGION(D)
    HVAP_REGION(A)
    HVAP_REGION(T)
    HVAP_MEDIC(O)

    // The entries of the crates are named after the M7 and its magazine, and keep their counts
    class Land_TCP_Crate_01_Base;
    class OCI_OCLF_Crate_Ammo_Base: Land_TCP_Crate_01_Base
    {
        class TransportMagazines
        {
            class _xx_OCI_48Rnd_5x23Caseless_FMJ_Mag
            {
                magazine = "OCI_32Rnd_45ACP_Mag";
            };
        };
    };
    class Land_TCP_Crate_Long_01_Base;
    class OCI_OCLF_Crate_Weapons_Base: Land_TCP_Crate_Long_01_Base
    {
        class TransportMagazines
        {
            class _xx_OCI_48Rnd_5x23Caseless_FMJ_Mag
            {
                magazine = "OCI_32Rnd_45ACP_Mag";
            };
        };
        class TransportWeapons
        {
            class _xx_OCI_M7_SMG
            {
                weapon = "HWS_HVAP1";
            };
        };
    };
};
