class CfgVehicles
{
	class ThingX;
	class LandVehicle;
	class StaticWeapon: LandVehicle
	{
		class Turrets
		{
			class MainTurret;
		};
	};
	class StaticMGWeapon: StaticWeapon
	{
		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				class ViewOptics;
			};
		};
	};

	class OCI_DropPod: StaticMGWeapon
	{
		scope = 2;
		scopeCurator = 2;
		scopeArsenal = 0;
		side = 3;
		faction = "CIV_F";
		crew = "C_man_1";
		author = "Yngvar, OCI Dev Team";
		displayName = "Drop Pod (SOEIV)";
		descriptionShort = "One-man drop pod";
		editorCategory = "EdCat_Things";
		editorSubcategory = "EdSubcat_Military";
		model = "\z\OCI\addons\droppod\data\droppod.p3d";
		icon = "iconObject_1x1";
		picture = "";
		mapSize = 2.5;
		armor = 400;
		cost = 100000;
		threat[] = {0, 0, 0};
		getInRadius = 3;
		hiddenSelections[] = {"camo1", "screen_l", "screen_r"};	// the screens show live cameras, see fn_cameras.sqf
		hiddenSelectionsTextures[] =
		{
			"\z\OCI\addons\droppod\data\droppod_co.paa",
			"\z\OCI\addons\droppod\data\droppod_standby_co.paa",
			"\z\OCI\addons\droppod\data\droppod_standby_co.paa"
		};
		hiddenSelectionsMaterials[] =
		{
			"\z\OCI\addons\droppod\data\droppod.rvmat",
			"\z\OCI\addons\droppod\data\droppod_camera.rvmat",
			"\z\OCI\addons\droppod\data\droppod_camera.rvmat"
		};
		extCameraPosition[] = {0, 1.5, -8};
		ace_dragging_canCarry = 0;
		ace_dragging_canDrag = 0;
		ace_cargo_canLoad = 0;

		// The assemble and disassemble of the machine gun this is based on
		class assembleInfo
		{
			primary = 0;
			base = "";
			assembleTo = "";
			dissasembleTo[] = {};
			displayName = "";
		};

		class Turrets: Turrets
		{
			class MainTurret: MainTurret
			{
				gunnerName = "Trooper";
				body = "";
				gun = "";
				weapons[] = {};
				magazines[] = {};
				gunnerAction = "OPTRE_Driver_HEV";
				gunnerInAction = "OPTRE_Driver_HEV";
				gunnerGetInAction = "GetInLow";
				gunnerGetOutAction = "GetOutLow";
				memoryPointsGetInGunner = "pos gunner";
				memoryPointsGetInGunnerDir = "pos gunner dir";
				memoryPointGunnerOptics = "gunnerview";
				gunnerOpticsModel = "";
				gunnerForceOptics = 0;
				optics = 0;
				outGunnerMayFire = 1;
				viewGunnerInExternal = 1;
				ejectDeadGunner = 0;
				hideWeaponsGunner = 1;
				proxyType = "CPGunner";
				proxyIndex = 1;
				minElev = -20;
				maxElev = 30;
				initElev = 0;
				minTurn = -60;
				maxTurn = 60;
				initTurn = 0;
				class ViewOptics: ViewOptics
				{
					visionMode[] = {"Normal"};
				};
			};
		};

		class AnimationSources
		{
			class main_door_rotation
			{
				source = "user";
				animPeriod = 1.5;
				initPhase = 0;
			};
			class left_door_rotation: main_door_rotation {};
			class right_door_rotation: main_door_rotation {};
			class main_door_hide
			{
				source = "user";
				animPeriod = 0.001;
				initPhase = 0;
			};
		};

		class UserActions
		{
			class BlowDoor
			{
				displayName = "Blow the door";
				displayNameDefault = "Blow the door";
				position = "door_action";
				radius = 3;
				priority = 10;
				onlyForPlayer = 0;
				showWindow = 1;
				hideOnUse = 1;
				condition = "player in this && {this getVariable ['OCI_DropPod_landed', false]} && {this animationSourcePhase 'main_door_hide' < 0.5} && {this animationSourcePhase 'main_door_rotation' < 0.5}";
				statement = "[this, 'blow'] remoteExecCall ['OCI_DropPod_fnc_door', 2]";
			};
			class NextCamera: BlowDoor
			{
				displayName = "Next outside camera";
				displayNameDefault = "";
				priority = 4;
				showWindow = 0;
				condition = "player in this && {isPiPEnabled} && {this animationSourcePhase 'main_door_hide' < 0.5}";
				statement = "OCI_DropPod_nextCamera = true";
			};
			class OpenDoors: BlowDoor
			{
				displayName = "Open the doors";
				displayNameDefault = "";
				priority = 5;
				showWindow = 0;
				condition = "!(this getVariable ['OCI_DropPod_falling', false]) && {this animationSourcePhase 'left_door_rotation' < 0.5}";
				statement = "[this, 'open'] remoteExecCall ['OCI_DropPod_fnc_door', 2]";
			};
			class CloseDoors: OpenDoors
			{
				displayName = "Close the doors";
				condition = "!(this getVariable ['OCI_DropPod_falling', false]) && {this animationSourcePhase 'left_door_rotation' >= 0.5}";
				statement = "[this, 'close'] remoteExecCall ['OCI_DropPod_fnc_door', 2]";
			};
		};
	};

	// The air brake: four flaps on a rod that fold out above the falling pod
	class OCI_DropPod_Brake: ThingX
	{
		scope = 1;
		scopeCurator = 0;
		author = "Yngvar, OCI Dev Team";
		displayName = "Drop Pod Air Brake";
		model = "\z\OCI\addons\droppod\data\droppod_brake.p3d";
		icon = "iconObject_1x1";
		armor = 200;
		destrType = "DestructNo";
		class AnimationSources
		{
			class brake_deploy
			{
				source = "user";
				animPeriod = 0.7;
				initPhase = 0;
			};
		};
	};

	class OCI_DropPod_Door: ThingX
	{
		scope = 1;
		scopeCurator = 0;
		author = "Yngvar, OCI Dev Team";
		displayName = "Drop Pod Door";
		model = "\z\OCI\addons\droppod\data\droppod_door.p3d";
		icon = "iconObject_1x1";
		armor = 200;
		destrType = "DestructNo";
	};
};
