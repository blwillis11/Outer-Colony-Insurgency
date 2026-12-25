// What each OCLF crate holds, enough for about two squads. The same in every region.

#define CONTENTS_AMMO \
    class TransportMagazines \
    { \
        MAG_XX(RIFLE_MAG,48) \
        MAG_XX(MACHINEGUN_MAG,12) \
        MAG_XX(MARKSMAN_MAG,16) \
        MAG_XX(MARKSMAN_SPECOPS_MAG,12) \
        MAG_XX(SMG_MAG,16) \
        MAG_XX(PISTOL_MAG,16) \
        MAG_XX(SHOTGUN_MAG,12) \
        MAG_XX(SNIPER_MAG,8) \
    }; \
    class TransportWeapons {}; \
    class TransportItems {}; \
    class TransportBackpacks {}

#define CONTENTS_WEAPONS \
    class TransportMagazines \
    { \
        MAG_XX(RIFLE_MAG,24) \
        MAG_XX(MACHINEGUN_MAG,4) \
        MAG_XX(MARKSMAN_MAG,6) \
        MAG_XX(SMG_MAG,8) \
        MAG_XX(PISTOL_MAG,8) \
    }; \
    class TransportWeapons \
    { \
        WEAP_XX(RIFLE,6) \
        WEAP_XX(RIFLE_GL,2) \
        WEAP_XX(MACHINEGUN,1) \
        WEAP_XX(MARKSMAN,1) \
        WEAP_XX(SMG,2) \
        WEAP_XX(PISTOL,4) \
    }; \
    class TransportItems {}; \
    class TransportBackpacks {}

#define CONTENTS_LAUNCHERS \
    class TransportMagazines \
    { \
        MAG_XX(LAUNCHER_MAG,6) \
        MAG_XX(LAUNCHER_AA_MAG,4) \
    }; \
    class TransportWeapons \
    { \
        WEAP_XX(LAUNCHER,2) \
        WEAP_XX(LAUNCHER_AA,1) \
    }; \
    class TransportItems {}; \
    class TransportBackpacks {}

#define CONTENTS_GRENADES \
    class TransportMagazines \
    { \
        MAG_XX(FRAG,24) \
        MAG_XX(RIFLE_GL_40,24) \
        MAG_XX(SMOKE,16) \
        MAG_XX(SMOKE_BLUE,4) \
        MAG_XX(SMOKE_GREEN,4) \
        MAG_XX(SMOKE_ORANGE,4) \
        MAG_XX(SMOKE_RED,4) \
        MAG_XX(LIGHT,16) \
    }; \
    class TransportWeapons {}; \
    class TransportItems {}; \
    class TransportBackpacks {}

#define CONTENTS_EXPLOSIVES \
    class TransportMagazines \
    { \
        MAG_XX(DemoCharge_Remote_Mag,12) \
        MAG_XX(SatchelCharge_Remote_Mag,6) \
        MAG_XX(ClaymoreDirectionalMine_Remote_Mag,8) \
        MAG_XX(APERSBoundingMine_Range_Mag,8) \
        MAG_XX(SLAMDirectionalMine_Wire_Mag,6) \
    }; \
    class TransportWeapons {}; \
    class TransportItems \
    { \
        ITEM_XX(ToolKit,1) \
        ITEM_XX(MineDetector,2) \
    }; \
    class TransportBackpacks {}

#define CONTENTS_MEDICAL \
    class TransportMagazines {}; \
    class TransportWeapons {}; \
    class TransportItems \
    { \
        ITEM_XX(MediKit,2) \
        ITEM_XX(FirstAidKit,40) \
    }; \
    class TransportBackpacks {}
