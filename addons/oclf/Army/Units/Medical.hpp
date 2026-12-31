// Field hospital staff, unarmed apart from a sidearm. The Field Medic is Soldier_Medic in Soldier.hpp

//--- Surgeon. No FACEWEAR in identityTypes: random facewear would replace the mask
class DOUBLES(PFACTION,Soldier_Surgeon): DOUBLES(PFACTION,Soldier_Base)
{
	dlc = Q(PREFIX);
	author = AUTHOR;
	SCOPE_S
	SCOPEC_S

	displayName = "Surgeon";

	attendant = 1;

	cost = 250000;
	camouflage = 1.6;

	icon = "iconManMedic";
	role = "CombatLifeSaver";

	uniformClass = Q(UNIFORM_TSHIRT_G);
	uniformList[] = {};
	identityTypes[] = {"LanguageENG_F", "Head_NATO"};

	weapons[] =
	{
		Q(PISTOL),
		"Throw",
		"Put"
	};
	respawnWeapons[] =
	{
		Q(PISTOL),
		"Throw",
		"Put"
	};
	magazines[] =
	{
		MAG_2(PISTOL_MAG)
	};
	respawnMagazines[] =
	{
		MAG_2(PISTOL_MAG)
	};
	items[] = {MAG_4(MEDKIT)};
	respawnItems[] = {MAG_4(MEDKIT)};
	linkedItems[] =
	{
		Q(HAT),
		"G_Respirator_white_F",
		Q(ITEM_MAP),
		Q(ITEM_COMPASS),
		Q(ITEM_WATCH),
		Q(ITEM_RADIO)
	};
	respawnLinkedItems[] =
	{
		Q(HAT),
		"G_Respirator_white_F",
		Q(ITEM_MAP),
		Q(ITEM_COMPASS),
		Q(ITEM_WATCH),
		Q(ITEM_RADIO)
	};
};

//--- Stretcher Bearer
class DOUBLES(PFACTION,Soldier_Stretcher): DOUBLES(PFACTION,Soldier_Base)
{
	dlc = Q(PREFIX);
	author = AUTHOR;
	SCOPE_S
	SCOPEC_S

	displayName = "Stretcher Bearer";

	attendant = 1;

	icon = "iconManMedic";
	role = "CombatLifeSaver";

	uniformClass = Q(UNIFORM_H_G);
	uniformList[] = {};
	identityTypes[] = {"LanguageENG_F", "Head_NATO", Q(FACEWEARCAS)};

	weapons[] =
	{
		Q(PISTOL),
		"Throw",
		"Put"
	};
	respawnWeapons[] =
	{
		Q(PISTOL),
		"Throw",
		"Put"
	};
	magazines[] =
	{
		MAG_3(PISTOL_MAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
	respawnMagazines[] =
	{
		MAG_3(PISTOL_MAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
	items[] = {MAG_4(MEDKIT)};
	respawnItems[] = {MAG_4(MEDKIT)};
	linkedItems[] =
	{
		Q(VEST_LIGHT),
		Q(BOONIEHAT),
		Q(ITEM_MAP),
		Q(ITEM_COMPASS),
		Q(ITEM_WATCH),
		Q(ITEM_RADIO)
	};
	respawnLinkedItems[] =
	{
		Q(VEST_LIGHT),
		Q(BOONIEHAT),
		Q(ITEM_MAP),
		Q(ITEM_COMPASS),
		Q(ITEM_WATCH),
		Q(ITEM_RADIO)
	};
};
