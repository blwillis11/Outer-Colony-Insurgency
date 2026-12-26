#include "script_component.hpp"

class CfgPatches {
    class OCI_Weapons {
        name = Q(COMPONENT_NAME);
		units[] = 
        {
        }; 
        weapons[] = {
            "OCI_M392_DMR",
            "OCI_M45",
            "OCI_M6C",
            "OCI_M6J",
            "OCI_M7_SMG",
			"OCI_LMG_M731",
            "OCI_MA37GL",
            "OCI_MA37",
            "OCI_MA40GL",
            "OCI_MA40",
            "OCI_MA37K",
            "OCI_HVAP1",
            "OCI_HVAP1_NoStock",
            "OCI_M41_SSR",
            "OCI_Fang2",
			"OCI_HMG_M250",
			"OCI_GMG_M247A1"
        };
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {
            "OCI_Main"
        };
        authors[] = {"Salmon"}; // sub array of authors, considered for the specific addon, can be removed or left empty {}
        author = AUTHOR; // primary author name, either yours or your team's, considered for the whole mod
        VERSION_CONFIG;
    };
};
class Single;
class Mode_SemiAuto;
class Mode_FullAuto;
// configs go here
#include "data\AR\hvap1_sounds.hpp"
#include "CfgWeapons.hpp"
#include "CfgVehicles.hpp"

class cfgAmmo {

    #include "data\ammo\ammo.hpp"

};

class cfgMagazines
{
    #include "data\ammo\magazines.hpp"

};

class cfgMagazineWells{
	class OCI_rockets{
		OCI_Magazines[] = {
			"OCI_M41_Twin_HEAT",
			"OCI_M41_Twin_HEAP",
			"OCI_M41_Twin_HEAA"
		};
	};
	class OCI_15Rnd_762x51_MagWell{
		OCI_Magazines[] = {
			"OCI_15Rnd_762x51_Mag"
		};
	};
	class OCI_32Rnd_762x51_MagWell{
		OCI_Magazines[] = {
			"OCI_32Rnd_762x51_Mag"
		};
	};
	class OCI_1Rnd_40mm_MagWell{
		OCI_Magazines[] = {
			"OCI_1Rnd_40mm_Shell_HE",
			"OCI_1Rnd_40mm_Shell_Smoke_White"
		};
	};
	class OCI_100Rnd_762x51_MagWell{
		OCI_Magazines[] = {
			"OCI_100rnd_762x51_Mag"
		};
	};
	class OCI_200Rnd_762x51_MagWell{
		OCI_Magazines[] = {
			"OCI_200rnd_762x51_Mag"
		};
	};
	class OCI_15Rnd_762x51_DMR_MagWell{
		OCI_Magazines[] = {
			"OCI_15Rnd_762x51_Mag",
			"OCI_15Rnd_762x51_HVAP_Mag",
			"OCI_15Rnd_762x51_BTHP_Mag"
		};
	};
	class OCI_36Rnd_95x40_MagWell{
		OCI_Magazines[] = {
            "OCI_95x40_36Rnd_Mag"
		};
	};
	class OCI_48Rnd_5x23Caseless_MagWell{
		OCI_Magazines[] = {
			"OCI_48Rnd_5x23Caseless_FMJ_Mag"
		};
	};
	class OCI_60Rnd_5x23Caseless_MagWell{
		OCI_Magazines[] = {
			"OCI_60Rnd_5x23Caseless_FMJ_Mag"
		};
	};
	class OCI_6Rnd_12Gauge_MagWell
	{
		OCI_Magazines[] = {
			"OCI_6Rnd_12Gauge_Pellets",
			"OCI_6Rnd_12Gauge_Slugs",
			"OCI_6Rnd_12Gauge_Smoke"
		};
	};
	class OCI_12Rnd_127x30_MagWell{
		OCI_Magazines[] = {
			"OCI_12Rnd_127x30_SAP_Mag"
		};
	};
	class OCI_24Rnd_127x30_MagWell{
		OCI_Magazines[] = {
			"OCI_24Rnd_127x30_SAP_Mag"
		};
	};
	class OCI_36Rnd_127x30_MagWell{
		OCI_Magazines[] = {
			"OCI_36Rnd_127x30_SAP_Mag"
		};
	};
	class OCI_32Rnd_45ACP_MagWell{
		OCI_Magazines[] = {
			"OCI_32Rnd_45ACP_Mag"
		};
	};
	class OCI_4Rnd_127x99_MagWell{
		OCI_Magazines[] = {
			"OCI_4Rnd_127x99_Mag_APFSDS"
		};
	};
};

class CfgMovesBasic
{
	class ManActions
	{
		// empty, the stances below set the gesture
		GestureReloadHVAP1="";
	};
	class Actions
	{
		class RifleBaseStandActions;
		class NoActions: ManActions
		{
			GestureReloadHVAP1[]={"GestureReloadHVAP1","Gesture"};
		};
		class RifleProneActions: RifleBaseStandActions
		{
			GestureReloadHVAP1[]={"GestureReloadHVAP1_Prone","Gesture"};
		};
		class RifleAdjustProneBaseActions;
		class RifleAdjustRProneActions: RifleAdjustProneBaseActions
		{
			GestureReloadHVAP1[]={"GestureReloadHVAP1_Prone","Gesture"};
		};
		class RifleAdjustLProneActions: RifleAdjustProneBaseActions
		{
			GestureReloadHVAP1[]={"GestureReloadHVAP1_Context","Gesture"};
		};
		class RifleAdjustFProneActions: RifleAdjustProneBaseActions
		{
			GestureReloadHVAP1[]={"GestureReloadHVAP1_Context","Gesture"};
		};
	};
};
class CfgGesturesMale
{
	class States
	{
		class GestureReloadBase;
		class GestureReloadHVAP1: GestureReloadBase
		{
			file="\z\OCI\addons\weapons\anims\hvap1reload.rtm";
			looped=0;
			speed=0.41667; // 2.4 s
			mask="handsWeapon";
			weaponIK=1;
			headBobStrength=0.1;
			headBobMode=2;
			// 1 = hand stays where handAnim puts it on the gun, 0 = hand follows this animation
			leftHandIKBeg=1;
			leftHandIKEnd=1;
			leftHandIKCurve[]={0,1, 0.02,1, 0.06,0, 0.96,0, 1,1};
			rightHandIKBeg=1;
			rightHandIKEnd=1;
			rightHandIKCurve[]={1};
		};
		class GestureReloadHVAP1_Context: GestureReloadHVAP1
		{
			mask="handsWeapon_context";
		};
		class GestureReloadHVAP1_Prone: GestureReloadHVAP1
		{
			file="\z\OCI\addons\weapons\anims\hvap1reload_prone.rtm";
		};
	};
};
