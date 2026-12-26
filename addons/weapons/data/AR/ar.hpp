class TCP_arifle_MA40;
class TCP_arifle_MA37;
class TCP_arifle_MA40_GL;
class TCP_arifle_MA37_GL;
class OPTRE_MA37K;

class OCI_MA40: TCP_arifle_MA40
{
    author= AUTHOR;
    displayName = "[OCI] MA40 ICWS Assault Rifle";
    baseWeapon = "OCI_MA40";
    scope = 2;
    scopeArsenal = 2;
    magazines[] = {"OCI_32Rnd_762x51_Mag"}; // Requires a magazine to be defined so that the "Impact" slider in the arsenal will have a value. This also defines the standard magazine when the weapon is spawned.
    magazineWell[]={"OCI_32Rnd_762x51_MagWell","OCI_15Rnd_762x51_MagWell"};
};
class OCI_MA40GL: TCP_arifle_MA40_GL
{
    author= AUTHOR;
    displayName = "[OCI] MA40 + M301 GL Assault Rifle";
    baseWeapon 	= "OCI_MA40GL";
    scope = 2;
    scopeArsenal = 2;
    magazines[] = {
        "OCI_32Rnd_762x51_Mag"
    };
    magazineWell[]  = {"OCI_32Rnd_762x51_MagWell","OCI_15Rnd_762x51_MagWell"};
    class M301:OCI_launch_M301
    {
        useModelOptics=0;
        useExternalOptic=0;
        cameraDir="op_look";
        discreteDistance[]={50,75,100,150,200,300,400};
        discreteDistanceCameraPoint[]=
        {
            "op_eye_50",
            "op_eye_75",
            "op_eye_100",
            "op_eye_150",
            "op_eye_200",
            "op_eye_300",
            "op_eye_400"
        };
        discreteDistanceInitIndex=3;
        reloadAction="GestureReloadMSBS_UGL";
        reloadMagazineSound[]=
        {
            "A3\Sounds_F_Exp\arsenal\weapons\Rifles\SPAR01\SPAR01_UGL_reload",
            1,
            1,
            10
        };
        magazineReloadSwitchPhase=1;
    };
};
class OCI_MA37: TCP_arifle_MA37
{
    author= AUTHOR;
    displayName = "[OCI] MA37 ICWS Assault Rifle";
    baseWeapon = "OCI_MA37";
    scope = 2;
    scopeArsenal = 2;
    magazines[] = {"OCI_32Rnd_762x51_Mag"}; // Requires a magazine to be defined so that the "Impact" slider in the arsenal will have a value. This also defines the standard magazine when the weapon is spawned.
    magazineWell[]={"OCI_32Rnd_762x51_MagWell","OCI_15Rnd_762x51_MagWell"};
};
class OCI_MA37_NoLight: OCI_MA37
{
    scope = 2;
    scopeArsenal = 2;
    class Flashlight{};
};
class OCI_MA37GL: TCP_arifle_MA37_GL
{
    author= AUTHOR;
    displayName = "[OCI] MA37 + M301 GL Assault Rifle";
    baseWeapon 	= "OCI_MA37GL";
    magazines[] = {
        "OCI_32Rnd_762x51_Mag"
    };
    scope = 2;
    scopeArsenal = 2;
    magazineWell[]  = {"OCI_32Rnd_762x51_MagWell","OCI_15Rnd_762x51_MagWell"};
    class M301:OCI_launch_M301
    {
        useModelOptics=0;
        useExternalOptic=0;
        cameraDir="op_look";
        discreteDistance[]={50,75,100,150,200,300,400};
        discreteDistanceCameraPoint[]=
        {
            "op_eye_50",
            "op_eye_75",
            "op_eye_100",
            "op_eye_150",
            "op_eye_200",
            "op_eye_300",
            "op_eye_400"
        };
        discreteDistanceInitIndex=3;
        reloadAction="GestureReloadMSBS_UGL";
        reloadMagazineSound[]=
        {
            "A3\Sounds_F_Exp\arsenal\weapons\Rifles\SPAR01\SPAR01_UGL_reload",
            1,
            1,
            10
        };
        magazineReloadSwitchPhase=1;
    };
};
class OCI_MA37K: OPTRE_MA37K
{
    baseWeapon = "OCI_MA37K";
    author= AUTHOR;
    displayName = "[OCI] MA37K Carbine";
    scope = 2;
    scopeArsenal = 2;
    magazines[] = {"OCI_32Rnd_762x51_Mag"};
    magazineWell[]={"OCI_32Rnd_762x51_MagWell","OCI_15Rnd_762x51_MagWell"};
    HUD_BulletInARows = 2;
    HUD_TotalPosibleBullet = 32;
};

//"HVAP-1" (https://skfb.ly/ouIYY) by valterjherson1 is licensed under Creative Commons Attribution (http://creativecommons.org/licenses/by/4.0/).
//Changed for Arma 3: new stock, handguard, rail, sights, magazine and textures; distance versions, shadow and collision shapes, memory points.

class OCI_HVAP1: OCI_MA37K
{
    author= AUTHOR;
    displayName="[OCI] HVAP-1";
    baseWeapon="OCI_HVAP1";
    descriptionShort="A High Velocity Assault Platform submachine gun by Hannibal Weapon Systems, chambered in .45 ACP.";
    model = "\z\OCI\addons\weapons\data\AR\HVAP1.p3d";
    magazines[] = {"OCI_32Rnd_45ACP_Mag"};
    magazineWell[]={"OCI_32Rnd_45ACP_MagWell"};
    picture = "\z\OCI\addons\weapons\data\AR\ui\icon_hvap1_ca.paa";
    pictureWire = "\z\OCI\addons\weapons\data\AR\ui\icon_hvap1_w_ca.paa"; // white icon on the weapon HUD
    initSpeed = -1; // use the magazine's bullet speed
    dexterity = 1.7;
    inertia = 0.4;
    ACE_barrelLength = 275; // 11 inches
    ACE_barrelTwist = 406.4;
    scope = 2;
    scopeArsenal = 2;
    ace_Overheating_mrbs=200000;
    ace_Overheating_slowdownFactor=0;
    ace_Overheating_dispersion=0;
    ace_Overheating_allowSwapBarrel=1;
    ace_recoilCoefficient=1.0;
    ace_clearJamAction="GestureReloadHVAP1";
    reloadAction="GestureReloadHVAP1";
    magazineReloadSwitchPhase = 0.36; // the old magazine is out of sight, the new one not in yet
    drySound[] = {"z\OCI\addons\weapons\sounds\hvap1\dry.ogg",0.5,1,10};
    reloadMagazineSound[] = {"z\OCI\addons\weapons\sounds\hvap1\reload.ogg",1.4,1,10}; // timed to GestureReloadHVAP1
    // Own fire modes, so the player and the AI both use the .45 sounds. Fire rate, spread and recoil are the MA37K's.
    // The order matters: the fire selector in the model turns with the mode's number (0 single, 1 full auto).
    modes[] = {"Single","FullAuto","fullauto_medium","single_medium_optics1","single_far_optics2"};
    class Single: Mode_SemiAuto
    {
        sounds[] = {"StandardSound","SilencedSound"};
        class BaseSoundModeType
        {
            weaponSoundEffect = "DefaultRifle";
            closure1[] = {};
            closure2[] = {};
            soundClosure[] = {"closure1",0.5,"closure2",0.5};
        };
        class StandardSound: BaseSoundModeType
        {
            soundSetShot[] = {"OCI_HVAP1_Shot_SoundSet","OCI_HVAP1_Tail_SoundSet"};
        };
        class SilencedSound: BaseSoundModeType
        {
            soundSetShot[] = {"OCI_HVAP1_SilencerShot_SoundSet","OCI_HVAP1_SilencerTail_SoundSet"};
        };
        reloadTime = 0.042;
        dispersion = 0.001;
        recoil = "recoil_single_mk20";
        recoilProne = "recoil_single_prone_mk20";
        // AI only: single shots start where the automatic modes run out, or AI never uses those
        minRange = 80;
        minRangeProbab = 0.3;
        midRange = 150;
        midRangeProbab = 0.7;
        maxRange = 250;
        maxRangeProbab = 0.3;
    };
    class FullAuto: Mode_FullAuto
    {
        sounds[] = {"StandardSound","SilencedSound"};
        class BaseSoundModeType
        {
            weaponSoundEffect = "DefaultRifle";
            closure1[] = {};
            closure2[] = {};
            soundClosure[] = {"closure1",0.5,"closure2",0.5};
        };
        class StandardSound: BaseSoundModeType
        {
            soundSetShot[] = {"OCI_HVAP1_Shot_SoundSet","OCI_HVAP1_Tail_SoundSet"};
        };
        class SilencedSound: BaseSoundModeType
        {
            soundSetShot[] = {"OCI_HVAP1_SilencerShot_SoundSet","OCI_HVAP1_SilencerTail_SoundSet"};
        };
        reloadTime = 0.07;
        dispersion = 0.00116;
        recoil = "recoil_auto_mk20";
        recoilProne = "recoil_auto_prone_mk20";
        aiRateOfFire = 0.000001; // AI holds the trigger up close, like with the MA37K
        aiRateOfFireDistance = 50;
        minRange = 0;
        minRangeProbab = 0.9;
        midRange = 15;
        midRangeProbab = 0.7;
        maxRange = 30;
        maxRangeProbab = 0.1;
    };
    // AI only
    class fullauto_medium: FullAuto
    {
        showToPlayer = 0;
        burst = 3;
        burstRangeMax = 8; // 3 to 8 rounds, like the MA37K with ACE
        aiBurstTerminable = 1;
        aiRateOfFire = 2;
        aiRateOfFireDistance = 150;
        minRange = 2;
        minRangeProbab = 0.5;
        midRange = 60;
        midRangeProbab = 0.7;
        maxRange = 140;
        maxRangeProbab = 0.05;
    };
    class single_medium_optics1: Single
    {
        showToPlayer = 0;
        requiredOpticType = 1;
        reloadTime = 0.07;
        dispersion = 0.00116;
        aiRateOfFire = 3;
        aiRateOfFireDistance = 300;
        minRange = 100;
        minRangeProbab = 0.2;
        midRange = 200;
        midRangeProbab = 0.7;
        maxRange = 300;
        maxRangeProbab = 0.2;
    };
    class single_far_optics2: single_medium_optics1
    {
        requiredOpticType = 2;
        aiRateOfFire = 5;
        aiRateOfFireDistance = 400;
        minRange = 150;
        minRangeProbab = 0.1;
        midRange = 300;
        midRangeProbab = 0.6;
        maxRange = 400;
        maxRangeProbab = 0.05;
    };
    handAnim[] = {"OFP2_ManSkeleton","\z\OCI\addons\weapons\anims\hvap1aim.rtm"};
    class GunParticles
    {
        class FirstEffect
        { 
            directionName="Konec hlavne";
            effectName="RifleAssaultCloud";
            positionName="Usti hlavne";
        };
    };
    hiddenSelections[]=
    {
        "camo",
        "decals"
    };
    hiddenSelectionsTextures[]=
    {
        "\z\OCI\addons\weapons\data\AR\hvap1_co.paa",
        "\z\OCI\addons\weapons\data\AR\hvap1_decals_ca.paa"
    };
    hiddenSelectionsMaterials[]=
    {
        "\z\OCI\addons\weapons\data\AR\hvap1.rvmat",
        "\z\OCI\addons\weapons\data\AR\hvap1_decals.rvmat"
    };
};

class OCI_HVAP1_NoStock: OCI_HVAP1
{
    author= AUTHOR;
    displayName="[OCI] HVAP-1 (No Stock)";
    baseWeapon="OCI_HVAP1_NoStock";
    model = "\z\OCI\addons\weapons\data\AR\HVAP1_NS.p3d";
    picture = "\z\OCI\addons\weapons\data\AR\ui\icon_hvap1_ns_ca.paa";
    pictureWire = "\z\OCI\addons\weapons\data\AR\ui\icon_hvap1_ns_w_ca.paa"; // white icon on the weapon HUD
    dexterity = 1.8;
    inertia = 0.3;
};
