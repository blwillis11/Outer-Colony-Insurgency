class DOUBLES(PCLASSTYPE,Soldier): DOUBLES(PCLASSTYPE,Soldier_Base_04)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S
	displayName = "$STR_A3_CfgVehicles_B_Soldier_F0";
};

//Autorifleman
class DOUBLES(PCLASSTYPE,Soldier_AR): DOUBLES(PCLASSTYPE,Soldier_Base_04)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S
	displayName = "$STR_B_soldier_AR_F0";
	
	armor = 2;
	armorStructural = 4;
	explosionShielding = 0.4;

	icon = "iconManMG";
	role = "MachineGunner";

	weapons[] =
	{
		QUOTE(MACHINEGUN),
		QUOTE(PISTOL),
		"Throw",
		"Put"
	};
	respawnWeapons[] =
	{
		QUOTE(MACHINEGUN),
		QUOTE(PISTOL),
		"Throw",
		"Put"
	};

	magazines[] =
	{
		MAG_1(MACHINEGUN_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
	respawnMagazines[] =
	{
		MAG_1(MACHINEGUN_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};

	linkedItems[] =
	{
		QUOTE(VEST_HEAVY),
		QUOTE(HELMET),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};
	respawnLinkedItems[] =
	{
		QUOTE(VEST_HEAVY),
		QUOTE(HELMET),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};

	class SpeechVariants
	{
		class Default
		{
			speechSingular[] = {"veh_infantry_MG_s"};
			speechPlural[] = {"veh_infantry_MG_p"};
		};
	};

	textSingular = "$STR_A3_nameSound_veh_infantry_MG_s";
	textPlural = "$STR_A3_nameSound_veh_infantry_MG_p";
	nameSound = "veh_infantry_MG_s";
};

//--- Medic
class DOUBLES(PCLASSTYPE,Soldier_Medic): DOUBLES(PCLASSTYPE,Soldier_Base_04)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S

	attendant = 1;
	displayName = "$STR_B_medic_F0";

	armor = 2;
	armorStructural = 4;
	explosionShielding = 0.4;
	camouflage = 1.6;

	icon = "iconManMedic";
	role = "CombatLifeSaver";

	weapons[] =
	{
		QUOTE(SMG),
		QUOTE(PISTOL),
		"Throw",
		"Put"
	};
	respawnWeapons[] =
	{
		QUOTE(SMG),
		QUOTE(PISTOL),
		"Throw",
		"Put"
	};

	magazines[] =
	{
		MAG_6(SMG_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
	respawnMagazines[] =
	{
		MAG_6(SMG_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};

	linkedItems[] =
	{
		QUOTE(VEST_SUPPORT),
		QUOTE(HELMET_MEDIC),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};
	respawnLinkedItems[] =
	{
		QUOTE(VEST_SUPPORT),
		QUOTE(HELMET_MEDIC),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};

	class SpeechVariants
	{
		class Default
		{
			speechSingular[] = {"veh_infantry_medic_s"};
			speechPlural[] = {"veh_infantry_medic_p"};
		};
	};

	textSingular = "$STR_A3_nameSound_veh_infantry_medic_s";
	textPlural = "$STR_A3_nameSound_veh_infantry_medic_p";
	nameSound = "veh_infantry_medic_s";
};

//--- Engineer
class DOUBLES(PCLASSTYPE,Soldier_Engineer): DOUBLES(PCLASSTYPE,Soldier_Base_04)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S
	camouflage = 1.6;
	canDeactivateMines = 1;
	engineer = 1;
	detectSkill = 31;

	displayName = "$STR_B_engineer_F0";

	icon = "iconManEngineer";
	role = "Sapper";

	backpack = QUOTE(TRIPLES(BACKPACK,SUBCOMPONENT2,ENG));

	linkedItems[] =
	{
		QUOTE(VEST_HEAVY_ARMCOLLAR),
		QUOTE(HELMET),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};
	respawnLinkedItems[] =
	{
		QUOTE(VEST_HEAVY_ARMCOLLAR),
		QUOTE(HELMET),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};
};

//--- Explosive Specialist
class DOUBLES(PCLASSTYPE,Soldier_Exp): DOUBLES(PCLASSTYPE,Soldier_Base_04)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S
	camouflage = 1.6;
	canDeactivateMines = 1;
	detectSkill = 38;

	displayName = "$STR_B_soldier_exp_F0";
	
	icon = "iconManExplosive";
	role = "Sapper";
	
	linkedItems[] =
	{
		QUOTE(VEST_HEAVY_ARMCOLLAR),
		QUOTE(HELMET),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};
	respawnLinkedItems[] =
	{
		QUOTE(VEST_HEAVY_ARMCOLLAR),
		QUOTE(HELMET),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};
};

//--- Grenadier
class DOUBLES(PCLASSTYPE,Soldier_GL): DOUBLES(PCLASSTYPE,Soldier_Base_04)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S
	displayName = "$STR_B_Soldier_GL_F0";
	role = "Grenadier";
	linkedItems[] =
	{
		QUOTE(VEST_HEAVY_ARMCOLLAR),
		QUOTE(HELMET),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};
	respawnLinkedItems[] =
	{
		QUOTE(VEST_HEAVY_ARMCOLLAR),
		QUOTE(HELMET),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};

	weapons[] = 
	{
		QUOTE(RIFLE_GL),
		QUOTE(PISTOL),
		"Throw",
		"Put"
	};
	respawnWeapons[] =
	{
		QUOTE(RIFLE_GL),
		QUOTE(PISTOL),
		"Throw",
		"Put"
	};
	
	magazines[] = 
	{
		MAG_6(RIFLE_MAG),
		MAG_3(RIFLE_GL_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
	respawnMagazines[] = 
	{
		MAG_6(RIFLE_MAG),
		MAG_3(RIFLE_GL_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
};

//--- Marksman
class DOUBLES(PCLASSTYPE,Soldier_M): DOUBLES(PCLASSTYPE,Soldier_Base_04)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S
	role = "Marksman";
	displayName = "$STR_B_soldier_M_F0";
	weapons[] = 
	{
		QUOTE(MARKSMAN),
		QUOTE(PISTOL),
		"Throw",
		"Put",
		QUOTE(BINO)
	};
	respawnWeapons[] = 
	{
		QUOTE(MARKSMAN),
		QUOTE(PISTOL),
		"Throw",
		"Put",
		QUOTE(BINO)
	};
	
	magazines[] = 
	{
		MAG_6(MARKSMAN_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
	respawnMagazines[] = 
	{
		MAG_6(MARKSMAN_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
};

//--- Missile Specialist (AA)
class DOUBLES(PCLASSTYPE,Soldier_AA): DOUBLES(PCLASSTYPE,Soldier_Base_04)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S
	cost = 130000;
	threat[] = {0.8,0.1,1.0};
	camouflage = 1.5;
	icon = "iconManAT";
	role = "MissileSpecialist";
	secondaryAmmoCoef = 0.5;
	class SpeechVariants
	{
		class Default
		{
			speechSingular[] = {"veh_infantry_AT_s"};
			speechPlural[] = {"veh_infantry_AT_p"};
		};
	};
	textSingular = "$STR_A3_nameSound_veh_infantry_AT_s";
	textPlural = "$STR_A3_nameSound_veh_infantry_AT_p";
	nameSound = "veh_infantry_AT_s";
	displayName = "$STR_B_Soldier_AA_F0";
	weapons[] = 
	{
		QUOTE(RIFLE),
		QUOTE(PISTOL),
		QUOTE(LAUNCHER_AA),
		"Throw",
		"Put"
	};
	respawnWeapons[] = 
	{
		QUOTE(RIFLE),
		QUOTE(PISTOL),
		QUOTE(LAUNCHER_AA),
		"Throw",
		"Put"
	};

	magazines[] = 
	{
		MAG_6(RIFLE_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(LAUNCHER_AA_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
	respawnMagazines[] = 
	{
		MAG_6(RIFLE_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(LAUNCHER_AA_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
	
	linkedItems[] =
	{
		QUOTE(VEST_HEAVY),
		QUOTE(HELMET),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};
	respawnLinkedItems[] =
	{
		QUOTE(VEST_HEAVY),
		QUOTE(HELMET),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};
};

//--- Missile Specialist (AT)
class DOUBLES(PCLASSTYPE,Soldier_AT): DOUBLES(PCLASSTYPE,Soldier_AA)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S
	icon = "iconManAT";
	displayName = "$STR_B_Soldier_AT_F0";
	weapons[] = 
	{
		QUOTE(RIFLE),
		QUOTE(PISTOL),
		QUOTE(LAUNCHER),
		"Throw",
		"Put"
	};
	respawnWeapons[] = 
	{
		QUOTE(RIFLE),
		QUOTE(PISTOL),
		QUOTE(LAUNCHER),
		"Throw",
		"Put"
	};
	magazines[] = 
	{
		MAG_6(RIFLE_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(LAUNCHER_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
	respawnMagazines[] = 
	{
		MAG_6(RIFLE_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(LAUNCHER_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
};

//--- Officer
class DOUBLES(PCLASSTYPE,Officer): DOUBLES(PCLASSTYPE,Soldier_Base_04)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S

	cost = 250000;
	camouflage = 1.6;

	class SpeechVariants
	{
		class Default
		{
			speechSingular[] = {"veh_infantry_officer_s"};
			speechPlural[] = {"veh_infantry_officer_p"};
		};
	};

	textSingular = "$STR_A3_nameSound_veh_infantry_officer_s";
	textPlural = "$STR_A3_nameSound_veh_infantry_officer_p";

	nameSound = "veh_infantry_officer_s";

	displayName = "$STR_B_officer_F0";

	identityTypes[]=
	{
		"LanguageENG_F",
		"Head_NATO",
		QUOTE(FACEWEARCAS)
	};

	icon = "iconManOfficer";

	magazines[] = 
	{
		MAG_3(RIFLE_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
	respawnMagazines[] = 
	{
		MAG_3(RIFLE_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};

	linkedItems[] = 
	{
		QUOTE(VEST_LIGHT),
		QUOTE(HAT),
		QUOTE(ITEM_GPS),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO)
	};
	respawnLinkedItems[] = 
	{
		QUOTE(VEST_LIGHT),
		QUOTE(HAT),
		QUOTE(ITEM_GPS),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO)
	};
};

//--- Radio Operator (RTO)
class DOUBLES(PCLASSTYPE,Soldier_RTO): DOUBLES(PCLASSTYPE,Soldier_Base_04)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S
	camouflage = 1.6;

	displayName = "Radio Operator";
	role = "Rifleman";

	backpack = QUOTE(TRIPLES(BACKPACK_JTAC,SUBCOMPONENT2,RADIO));

	linkedItems[] =
	{
		QUOTE(VEST_SUPPORT),
		QUOTE(HELMET),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};
	respawnLinkedItems[] =
	{
		QUOTE(VEST_SUPPORT),
		QUOTE(HELMET),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};
};

//--- Squad Leader
class DOUBLES(PCLASSTYPE,Soldier_SL): DOUBLES(PCLASSTYPE,Soldier_Base_04)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S

	cost = 250000;
	camouflage = 1.4;

	icon = "iconManLeader";
	role = "Rifleman";

	armor = 2;
	armorStructural = 4;
	explosionShielding = 0.4;

	displayName = "$STR_B_Soldier_SL_F0";

	linkedItems[] =
	{
		QUOTE(VEST_HEAVY_ARMCOLLAR),
		QUOTE(HELMET),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};
	respawnLinkedItems[] =
	{
		QUOTE(VEST_HEAVY_ARMCOLLAR),
		QUOTE(HELMET),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO),
		QUOTE(ITEM_GPS)
	};

	weapons[] = 
	{
		QUOTE(RIFLE),
		QUOTE(PISTOL),
		"Throw",
		"Put",
		QUOTE(BINO)
	};
	respawnWeapons[] =
	{
		QUOTE(RIFLE),
		QUOTE(PISTOL),
		"Throw",
		"Put",
		QUOTE(BINO)
	};

	magazines[] = 
	{
		MAG_5(RIFLE_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_1(SMOKE_BLUE),
		MAG_1(SMOKE_GREEN),
		MAG_1(SMOKE_ORANGE),
		MAG_1(IR),
		MAG_2(LIGHT)
	};
	respawnMagazines[] = 
	{
		MAG_5(RIFLE_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_1(SMOKE_BLUE),
		MAG_1(SMOKE_GREEN),
		MAG_1(SMOKE_ORANGE),
		MAG_1(IR),
		MAG_2(LIGHT)
	};
};

//--- Team Leader
class DOUBLES(PCLASSTYPE,Soldier_TL): DOUBLES(PCLASSTYPE,Soldier_SL)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S

	cost = 250000;
	camouflage = 1.4;

	icon = "iconManLeader";
	role = "Grenadier";

	armor = 2;
	armorStructural = 4;
	explosionShielding = 0.4;

	displayName = "$STR_B_Soldier_TL_F0";

	weapons[] = 
	{
		QUOTE(RIFLE_GL),
		QUOTE(PISTOL),
		"Throw",
		"Put"
	};
	respawnWeapons[] =
	{
		QUOTE(RIFLE_GL),
		QUOTE(PISTOL),
		"Throw",
		"Put"
	};
	
	magazines[] = 
	{
		MAG_6(RIFLE_MAG),
		MAG_3(RIFLE_GL_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
	respawnMagazines[] = 
	{
		MAG_6(RIFLE_MAG),
		MAG_3(RIFLE_GL_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
};

//--- Sniper
class DOUBLES(PCLASSTYPE,Soldier_Sniper): DOUBLES(PCLASSTYPE,Soldier_Base_04)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S
	
	displayName = "$STR_B_Soldier_sniper_base_F0";

	vehicleClass = "MenSniper";
	
	uniformClass = QUOTE(UNIFORM_F_G_U_K);

	role = "Marksman";
	
	weapons[] = 
	{
		QUOTE(SNIPER),
		QUOTE(PISTOL),
		"Throw",
		"Put",
		QUOTE(BINO)
	};
	respawnWeapons[] = 
	{
		QUOTE(SNIPER),
		QUOTE(PISTOL),
		"Throw",
		"Put",
		QUOTE(BINO)
	};

	magazines[] = 
	{
		MAG_6(SNIPER_MAG),
		MAG_3(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(LIGHT)
	};
	respawnMagazines[] = 
	{
		MAG_6(SNIPER_MAG),
		MAG_3(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(LIGHT)
	};

	linkedItems[] = 
	{
		QUOTE(VEST_SNIPER),
		QUOTE(HELMET),
		QUOTE(ITEM_GPS),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO)
	};
	respawnLinkedItems[] = 
	{
		QUOTE(VEST_SNIPER),
		QUOTE(HELMET),
		QUOTE(ITEM_GPS),
		QUOTE(ITEM_MAP),
		QUOTE(ITEM_COMPASS),
		QUOTE(ITEM_WATCH),
		QUOTE(ITEM_RADIO)
	};
	
	primaryAmmoCoef = 0.2;
	secondaryAmmoCoef = 0.05;
	handgunAmmoCoef = 0.1;
};

//--- Spotter
class DOUBLES(PCLASSTYPE,Soldier_Spotter): DOUBLES(PCLASSTYPE,Soldier_Sniper)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S

	class SpeechVariants
	{
		class Default
		{
			speechSingular[] = {"veh_infantry_SF_s"};
			speechPlural[] = {"veh_infantry_SF_p"};
		};
	};

	textSingular = "$STR_A3_nameSound_veh_infantry_SF_s";
	textPlural = "$STR_A3_nameSound_veh_infantry_SF_p";
	nameSound = "veh_infantry_SF_s";
	
	displayName = "$STR_B_spotter_F0";

	cost = 250000;

	threat[] = {0.8,0.3,0.3};
	camouflage = 0.6;	

	weapons[] = 
	{
		QUOTE(MARKSMAN_SPECOPS),
		QUOTE(PISTOL),
		"Throw",
		"Put",
		QUOTE(BINO)
	};
	respawnWeapons[] = 
	{
		QUOTE(MARKSMAN_SPECOPS),
		QUOTE(PISTOL),
		"Throw",
		"Put",
		QUOTE(BINO)
	};
	
	magazines[] = 
	{
		MAG_6(MARKSMAN_SPECOPS_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
	respawnMagazines[] = 
	{
		MAG_6(MARKSMAN_SPECOPS_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(FRAG),
		MAG_1(SMOKE),
		MAG_2(LIGHT)
	};
};

//--- Crewman, for armored vehicles
class DOUBLES(PCLASSTYPE,Soldier_Crew): DOUBLES(PCLASSTYPE,Soldier_Base)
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
		QUOTE(SMG),
		QUOTE(PISTOL),
		"Throw",
		"Put"
	};
	respawnWeapons[] =
	{
		QUOTE(SMG),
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
class DOUBLES(PCLASSTYPE,Soldier_Pilot): DOUBLES(PCLASSTYPE,Soldier_Base)
{
	dlc = Q(PREFIX);
    author = AUTHOR;
	SCOPE_S
	SCOPEC_S

	cost = 190000;

	displayName = "Pilot";
	role = "Crewman";

	uniformClass = Q(UNIFORM_PILOT);
	uniformList[] = {};

	weapons[] =
	{
		QUOTE(SMG),
		QUOTE(PISTOL),
		"Throw",
		"Put"
	};
	respawnWeapons[] =
	{
		QUOTE(SMG),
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

// VIP protection: plain clothes, light armor and a client to guard
class DOUBLES(PCLASSTYPE,VIP_Lead): DOUBLES(PCLASSTYPE,Soldier_Base)
{
	dlc = Q(PREFIX);
	author = AUTHOR;
	SCOPE_S
	SCOPEC_S
	displayName = "Protection Team Leader";
	editorSubcategory = "EdSubCat_O_BH_PMG_S_VIP";
	uniformClass = "U_Rangemaster";
	uniformList[] = {};
	identityTypes[] = {"LanguageENG_F", "Head_NATO", "G_NATO_default"};
	backpack = "";
	icon = "iconManLeader";
	cost = 250000;
	weapons[] =
	{
		MAG_1(RIFLE_SPECOPS),
		MAG_1(PISTOL),
		MAG_1(BINO),
		MAG_1(Throw),
		MAG_1(Put)
	};
	respawnWeapons[] =
	{
		MAG_1(RIFLE_SPECOPS),
		MAG_1(PISTOL),
		MAG_1(BINO),
		MAG_1(Throw),
		MAG_1(Put)
	};
	magazines[] =
	{
		MAG_4(RIFLE_SPECOPS_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(SMOKE)
	};
	respawnMagazines[] =
	{
		MAG_4(RIFLE_SPECOPS_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(SMOKE)
	};
	linkedItems[] =
	{
		MAG_1(V_PlateCarrier1_blk),
		MAG_1(G_Shades_Black),
		MAG_1(ITEM_MAP),
		MAG_1(ITEM_RADIO),
		MAG_1(ITEM_COMPASS),
		MAG_1(ITEM_WATCH)
	};
	respawnLinkedItems[] =
	{
		MAG_1(V_PlateCarrier1_blk),
		MAG_1(G_Shades_Black),
		MAG_1(ITEM_MAP),
		MAG_1(ITEM_RADIO),
		MAG_1(ITEM_COMPASS),
		MAG_1(ITEM_WATCH)
	};
	items[] =
	{
		MAG_2(MEDKIT)
	};
	respawnItems[] =
	{
		MAG_2(MEDKIT)
	};
};

class DOUBLES(PCLASSTYPE,VIP_Bodyguard): DOUBLES(PCLASSTYPE,Soldier_Base)
{
	dlc = Q(PREFIX);
	author = AUTHOR;
	SCOPE_S
	SCOPEC_S
	displayName = "Bodyguard";
	editorSubcategory = "EdSubCat_O_BH_PMG_S_VIP";
	uniformClass = "U_C_Poloshirt_blue";
	uniformList[] = {};
	identityTypes[] = {"LanguageENG_F", "Head_NATO", "G_NATO_default"};
	backpack = "";
	weapons[] =
	{
		MAG_1(SMG),
		MAG_1(PISTOL),
		MAG_1(Throw),
		MAG_1(Put)
	};
	respawnWeapons[] =
	{
		MAG_1(SMG),
		MAG_1(PISTOL),
		MAG_1(Throw),
		MAG_1(Put)
	};
	magazines[] =
	{
		MAG_4(SMG_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(SMOKE)
	};
	respawnMagazines[] =
	{
		MAG_4(SMG_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(SMOKE)
	};
	linkedItems[] =
	{
		MAG_1(V_PlateCarrier1_blk),
		MAG_1(G_Shades_Black),
		MAG_1(ITEM_MAP),
		MAG_1(ITEM_RADIO),
		MAG_1(ITEM_COMPASS),
		MAG_1(ITEM_WATCH)
	};
	respawnLinkedItems[] =
	{
		MAG_1(V_PlateCarrier1_blk),
		MAG_1(G_Shades_Black),
		MAG_1(ITEM_MAP),
		MAG_1(ITEM_RADIO),
		MAG_1(ITEM_COMPASS),
		MAG_1(ITEM_WATCH)
	};
	items[] =
	{
		MAG_2(MEDKIT)
	};
	respawnItems[] =
	{
		MAG_2(MEDKIT)
	};
};

class DOUBLES(PCLASSTYPE,VIP_Bodyguard_Close): DOUBLES(PCLASSTYPE,Soldier_Base)
{
	dlc = Q(PREFIX);
	author = AUTHOR;
	SCOPE_S
	SCOPEC_S
	displayName = "Bodyguard (Close Protection)";
	editorSubcategory = "EdSubCat_O_BH_PMG_S_VIP";
	uniformClass = "U_Rangemaster";
	uniformList[] = {};
	identityTypes[] = {"LanguageENG_F", "Head_NATO", "G_NATO_default"};
	backpack = "";
	weapons[] =
	{
		MAG_1(SMG_SPECOPS),
		MAG_1(PISTOL),
		MAG_1(Throw),
		MAG_1(Put)
	};
	respawnWeapons[] =
	{
		MAG_1(SMG_SPECOPS),
		MAG_1(PISTOL),
		MAG_1(Throw),
		MAG_1(Put)
	};
	magazines[] =
	{
		MAG_2(SMG_SPECOPS_MAG),
		MAG_2(PISTOL_MAG)
	};
	respawnMagazines[] =
	{
		MAG_2(SMG_SPECOPS_MAG),
		MAG_2(PISTOL_MAG)
	};
	linkedItems[] =
	{
		MAG_1(V_Rangemaster_belt),
		MAG_1(G_Shades_Black),
		MAG_1(ITEM_MAP),
		MAG_1(ITEM_RADIO),
		MAG_1(ITEM_COMPASS),
		MAG_1(ITEM_WATCH)
	};
	respawnLinkedItems[] =
	{
		MAG_1(V_Rangemaster_belt),
		MAG_1(G_Shades_Black),
		MAG_1(ITEM_MAP),
		MAG_1(ITEM_RADIO),
		MAG_1(ITEM_COMPASS),
		MAG_1(ITEM_WATCH)
	};
	items[] =
	{
		MAG_1(MEDKIT)
	};
	respawnItems[] =
	{
		MAG_1(MEDKIT)
	};
};

class DOUBLES(PCLASSTYPE,VIP_Medic): DOUBLES(PCLASSTYPE,Soldier_Base)
{
	dlc = Q(PREFIX);
	author = AUTHOR;
	SCOPE_S
	SCOPEC_S
	displayName = "Protection Medic";
	editorSubcategory = "EdSubCat_O_BH_PMG_S_VIP";
	uniformClass = "U_C_Poloshirt_blue";
	uniformList[] = {};
	identityTypes[] = {"LanguageENG_F", "Head_NATO", "G_NATO_default"};
	backpack = "";
	icon = "iconManMedic";
	picture = "pictureHeal";
	role = "CombatLifeSaver";
	attendant = 1;
	weapons[] =
	{
		MAG_1(SMG),
		MAG_1(PISTOL),
		MAG_1(Throw),
		MAG_1(Put)
	};
	respawnWeapons[] =
	{
		MAG_1(SMG),
		MAG_1(PISTOL),
		MAG_1(Throw),
		MAG_1(Put)
	};
	magazines[] =
	{
		MAG_3(SMG_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(SMOKE)
	};
	respawnMagazines[] =
	{
		MAG_3(SMG_MAG),
		MAG_2(PISTOL_MAG),
		MAG_1(SMOKE)
	};
	linkedItems[] =
	{
		MAG_1(V_PlateCarrier1_blk),
		MAG_1(ITEM_MAP),
		MAG_1(ITEM_RADIO),
		MAG_1(ITEM_COMPASS),
		MAG_1(ITEM_WATCH)
	};
	respawnLinkedItems[] =
	{
		MAG_1(V_PlateCarrier1_blk),
		MAG_1(ITEM_MAP),
		MAG_1(ITEM_RADIO),
		MAG_1(ITEM_COMPASS),
		MAG_1(ITEM_WATCH)
	};
	items[] =
	{
		MAG_8(BANDAGE),
		MAG_1(SPLINT),
		MAG_2(MEDKIT)
	};
	respawnItems[] =
	{
		MAG_8(BANDAGE),
		MAG_1(SPLINT),
		MAG_2(MEDKIT)
	};
};

class DOUBLES(PCLASSTYPE,VIP_Client): DOUBLES(PCLASSTYPE,Soldier_Base)
{
	dlc = Q(PREFIX);
	author = AUTHOR;
	SCOPE_S
	SCOPEC_S
	displayName = "Client (Unarmed)";
	editorSubcategory = "EdSubCat_O_BH_PMG_S_VIP";
	uniformClass = "U_NikosAgedBody";
	uniformList[] = {};
	identityTypes[] = {"LanguageENG_F", "Head_NATO", "G_NATO_default"};
	backpack = "";
	role = "Unarmed";
	icon = "iconMan";
	cost = 500000;
	weapons[] =
	{
		MAG_1(Throw),
		MAG_1(Put)
	};
	respawnWeapons[] =
	{
		MAG_1(Throw),
		MAG_1(Put)
	};
	magazines[] = {};
	respawnMagazines[] = {};
	linkedItems[] =
	{
		MAG_1(ITEM_MAP),
		MAG_1(ITEM_RADIO),
		MAG_1(ITEM_COMPASS),
		MAG_1(ITEM_WATCH)
	};
	respawnLinkedItems[] =
	{
		MAG_1(ITEM_MAP),
		MAG_1(ITEM_RADIO),
		MAG_1(ITEM_COMPASS),
		MAG_1(ITEM_WATCH)
	};
	items[] = {};
	respawnItems[] = {};
};
