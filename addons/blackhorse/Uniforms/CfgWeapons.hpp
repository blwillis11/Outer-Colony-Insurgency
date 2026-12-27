class Uniform_Base;
UNIFORM_WEP_CLASS_DEFS

NEW_UNIFORM_WEP_CLASS_DEFS(FieldTop,Full,M81)
NEW_UNIFORM_WEP_CLASS_DEFS(FieldTop,HalfRoll,M81)
NEW_UNIFORM_WEP_CLASS_DEFS(FieldTop,QuarterRoll,M81)

class TCP_U_B_CBUU_TShirt_Tucked_Base : Uniform_Base {class ItemInfo;};

TCP_TSHIRT_TUCKED_WEP_CLASS_DEFS(M81)

class U_Rangemaster: Uniform_Base {class ItemInfo;};
class BH_U_Polo: U_Rangemaster
{
	author = AUTHOR;
	displayName = "[OCI] Blackhorse Polo";
	picture = "\z\OCI\addons\blackhorse\Uniforms\data\polo\icon_polo_CA.paa";
	SCOPE_S
	SCOPEA_S
	hiddenSelectionsTextures[] = {"\z\OCI\addons\blackhorse\Uniforms\data\polo\polo_CO.paa"};
	class ItemInfo: ItemInfo
	{
		uniformClass = "BH_B_Polo";
	};
};
