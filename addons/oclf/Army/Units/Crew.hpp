//--- Crewman, for armored vehicles
class DOUBLES(PFACTION,Soldier_Crew): DOUBLES(PFACTION,Soldier_Base)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S

	cost = 120000;

	displayName = "Crewman";
	role = "Crewman";

	uniformClass = Q(UNIFORM_Q_G_K);
	uniformList[] = {};

	weapons[] =
	{
		QUOTE(SMG_CREW),
		QUOTE(PISTOL),
		"Throw",
		"Put"
	};
	respawnWeapons[] =
	{
		QUOTE(SMG_CREW),
		QUOTE(PISTOL),
		"Throw",
		"Put"
	};
	magazines[] =
	{
		MAG_4(SMG_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
	respawnMagazines[] =
	{
		MAG_4(SMG_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};

	linkedItems[] =
	{
		QUOTE(VEST_PILOT),
		QUOTE(HELMET_PILOT),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};
	respawnLinkedItems[] =
	{
		QUOTE(VEST_PILOT),
		QUOTE(HELMET_PILOT),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};
};

//--- Pilot, for aircraft
class DOUBLES(PFACTION,Soldier_Pilot): DOUBLES(PFACTION,Soldier_Base)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S

	cost = 190000;

	displayName = "Pilot";
	role = "Crewman";

	uniformClass = Q(UNIFORM_Q_G_K);
	uniformList[] = {};

	weapons[] =
	{
		QUOTE(SMG_CREW),
		QUOTE(PISTOL),
		"Throw",
		"Put"
	};
	respawnWeapons[] =
	{
		QUOTE(SMG_CREW),
		QUOTE(PISTOL),
		"Throw",
		"Put"
	};
	magazines[] =
	{
		MAG_4(SMG_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
	respawnMagazines[] =
	{
		MAG_4(SMG_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};

	linkedItems[] =
	{
		QUOTE(VEST_PILOT),
		QUOTE(HELMET_PILOT),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};
	respawnLinkedItems[] =
	{
		QUOTE(VEST_PILOT),
		QUOTE(HELMET_PILOT),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};
};
