class CfgWeapons
{
    class Uniform_Base;
    class U_C_FormalSuit_01_tshirt_black_F: Uniform_Base {class ItemInfo;};
    class OCI_U_Priest_Black: U_C_FormalSuit_01_tshirt_black_F
    {
        author = AUTHOR;
        displayName = "[OCI] Priest Suit (Black)";
        picture = "\z\OCI\addons\colonists\data\uniforms\icon_priest_black_CA.paa";
        SCOPE_S
        SCOPEA_S
        class ItemInfo: ItemInfo
        {
            uniformClass = "OCI_C_Priest_Black";
        };
    };
    class OCI_U_Priest_Gray: U_C_FormalSuit_01_tshirt_black_F
    {
        author = AUTHOR;
        displayName = "[OCI] Priest Suit (Gray)";
        picture = "\z\OCI\addons\colonists\data\uniforms\icon_priest_gray_CA.paa";
        SCOPE_S
        SCOPEA_S
        class ItemInfo: ItemInfo
        {
            uniformClass = "OCI_C_Priest_Gray";
        };
    };
};
