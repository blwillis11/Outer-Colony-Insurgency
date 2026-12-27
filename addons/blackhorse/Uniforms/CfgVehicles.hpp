UNIFORM_VEH_CLASS_DEFS

NEW_UNIFORM_VEH_CLASS_DEFS(FieldTop,Full,M81)
NEW_UNIFORM_VEH_CLASS_DEFS(FieldTop,HalfRoll,M81)
NEW_UNIFORM_VEH_CLASS_DEFS(FieldTop,QuarterRoll,M81)

class TCP_B_CBUU_TShirt_Tucked_Base;

TCP_TSHIRT_TUCKED_VEH_CLASS_DEFS(M81)

// Black polo and khakis for the VIP protection team
class B_RangeMaster_F;
class BH_B_Polo: B_RangeMaster_F
{
	author = AUTHOR;
	displayName = "[OCI] Blackhorse Polo";
	scope = 1;
	scopeCurator = 0;
	modelSides[] = {0,1,2,3};
	uniformClass = "BH_U_Polo";
	hiddenSelectionsTextures[] = {"\z\OCI\addons\blackhorse\Uniforms\data\polo\polo_CO.paa"};
};
