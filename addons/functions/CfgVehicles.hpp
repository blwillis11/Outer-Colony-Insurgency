class CfgVehicles
{
	class Logic;
	class Module_F: Logic
	{
		class ModuleDescription;
	};
	class Sign_Sphere10cm_F;
	class OCI_Stand_In: Sign_Sphere10cm_F
	{
		displayName= "DO NOT DELETE!";
	};

	// Eden modules. Missions save the names and values of the arguments, so never rename them.
	class Module_OPTRE_HEV;
	class OCI_Module_HEV: Module_OPTRE_HEV
	{
		displayName="HEV Drop (Synced Units)";
		category="OCI_Modules";
		function="OCI_fnc_ModuleHEV";
		author=AUTHOR;
		class Arguments
		{
			class shipDeployment
			{
				displayName="Drop from";
				description="Where the pods hang before the drop. They drop straight above the module.";
				typeName="STRING";
				defaultValue="Frigate";
				class values
				{
					class n1 {name="Frigate"; value="Frigate"; default=1;};
					class n2 {name="Corvette"; value="Corvette";};
					class n3 {name="No ship"; value="No Ship";};
				};
			};
			class LaunchDelay
			{
				displayName="Countdown (s)";
				description="How long the pods hang before they drop. Use more than 30 to hear the engine start.";
				typeName="NUMBER";
				defaultValue="30";
			};
			class randomXYVelocity
			{
				displayName="Sideways drift";
				description="How far the pods spread. At least 2, so that they do not hit each other.";
				typeName="NUMBER";
				defaultValue="2";
			};
			class launchSpeed
			{
				displayName="Launch speed";
				description="Speed of the pods at launch. Negative is down. -1 works best.";
				typeName="NUMBER";
				defaultValue="-1";
			};
			class startHeight
			{
				displayName="Start height (m)";
				description="Height the pods drop from. 5000 or more is best.";
				typeName="NUMBER";
				defaultValue="5000";
			};
			class hevDropArmtmosphereStartHeight
			{
				displayName="Entry fire starts at (m)";
				description="Height at which the pods start to burn. Within 2000 m of the start height is best.";
				typeName="NUMBER";
				defaultValue="3000";
			};
			class hevDropArmtmosphereEndHeight
			{
				displayName="Entry fire ends at (m)";
				description="Height at which the fire goes out.";
				typeName="NUMBER";
				defaultValue="2000";
			};
			class chuteDeployHeightHeight
			{
				displayName="Chute opens at (m)";
				description="Height at which the chutes open.";
				typeName="NUMBER";
				defaultValue="1000";
			};
			class chuteDetachHeight
			{
				displayName="Chute detaches at (m)";
				description="Height at which the chutes come off.";
				typeName="NUMBER";
				defaultValue="500";
			};
			class deleteFrigate
			{
				displayName="Remove the ship";
				description="Remove the ship after the drop.";
				typeName="BOOL";
				defaultValue=1;
				class values
				{
					class n1 {name="Yes"; value=1; default=1;};
					class n2 {name="No"; value=0;};
				};
			};
			class deleteChutes
			{
				displayName="Remove the chutes";
				description="Remove the chutes as soon as they come off, or later together with the pods.";
				typeName="BOOL";
				defaultValue=1;
				class values
				{
					class n1 {name="As soon as they come off"; value=1; default=1;};
					class n2 {name="Later"; value=0;};
				};
			};
			class deleteHEVafter
			{
				displayName="Pods can be removed after (s)";
				description="How long the landed pods stay, at the least.";
				typeName="NUMBER";
				defaultValue="600";
			};
		};
		class ModuleDescription
		{
			description[]={"Drops the units synced to this module in HEV pods, one pod each. Sync the players or AI soldiers to it. Sync a trigger to start it later; without one it starts with the mission. A repeatable trigger repeats it."};
			sync[]={"AnyPerson","EmptyDetector"};
			position=1;
			direction=0;
			class AnyPerson
			{
				duplicate=1;
				position=0;
				direction=0;
				optional=0;
			};
			class EmptyDetector
			{
				duplicate=1;
				position=0;
				direction=0;
				optional=1;
			};
		};
	};

	class Module_OPTRE_ODSTDrop;
	class OCI_Module_ORCSDrop: Module_OPTRE_ODSTDrop
	{
		scope=2;
		displayName="ORCS Drop";
		icon="\OPTRE_Modules\data\picture\Icon_OPTRE.paa";
		category="OCI_Modules";
		function="OCI_fnc_ModuleORCSHEV";
		author=AUTHOR;
		class Arguments
		{
			class ORCS_Man_1
			{
				displayName="Soldier 1";
				description="A soldier who drops in their own pod. The first one leads the squad.";
				typeName="STRING";
				defaultValue="OCI_O_OCLF_A_O_Soldier_TL";
				class values
				{
					class n1 {name="Nobody"; value="none";};
					class n2 {name="Random"; value="random";};
					class n3 {name="Rifleman"; value="OCI_O_OCLF_A_O_Soldier";};
					class n4 {name="Squad Lead"; value="OCI_O_OCLF_A_O_Soldier_SL";};
					class n5 {name="Team Lead"; value="OCI_O_OCLF_A_O_Soldier_TL"; default=1;};
					class n6 {name="Medic"; value="OCI_O_OCLF_A_O_Soldier_Medic";};
					class n7 {name="Autorifleman"; value="OCI_O_OCLF_A_O_Soldier_AR";};
					class n8 {name="Grenadier"; value="OCI_O_OCLF_A_O_Soldier_GL";};
					class n9 {name="AT Specialist"; value="OCI_O_OCLF_A_O_Soldier_AT";};
					class n10 {name="Rifleman (AT)"; value="OCI_O_OCLF_A_O_Soldier_LAT";};
					class n11 {name="AA Specialist"; value="OCI_O_OCLF_A_O_Soldier_AA";};
					class n12 {name="Marksman"; value="OCI_O_OCLF_A_O_Soldier_M";};
					class n13 {name="Sniper"; value="OCI_O_OCLF_A_O_Soldier_Sniper";};
					class n14 {name="Spotter"; value="OCI_O_OCLF_A_O_Soldier_Spotter";};
					class n15 {name="Heavy Breacher"; value="OCI_O_OCLF_A_O_Soldier_Breacher";};
					class n16 {name="Ammo Bearer"; value="OCI_O_OCLF_A_O_Soldier_A";};
					class n17 {name="UAV Operator"; value="OCI_O_OCLF_A_O_Soldier_UAV";};
				};
			};
			class ORCS_Man_2
			{
				displayName="Soldier 2";
				description="A soldier who drops in their own pod. The first one leads the squad.";
				typeName="STRING";
				defaultValue="OCI_O_OCLF_A_O_Soldier_Medic";
				class values
				{
					class n1 {name="Nobody"; value="none";};
					class n2 {name="Random"; value="random";};
					class n3 {name="Rifleman"; value="OCI_O_OCLF_A_O_Soldier";};
					class n4 {name="Squad Lead"; value="OCI_O_OCLF_A_O_Soldier_SL";};
					class n5 {name="Team Lead"; value="OCI_O_OCLF_A_O_Soldier_TL";};
					class n6 {name="Medic"; value="OCI_O_OCLF_A_O_Soldier_Medic"; default=1;};
					class n7 {name="Autorifleman"; value="OCI_O_OCLF_A_O_Soldier_AR";};
					class n8 {name="Grenadier"; value="OCI_O_OCLF_A_O_Soldier_GL";};
					class n9 {name="AT Specialist"; value="OCI_O_OCLF_A_O_Soldier_AT";};
					class n10 {name="Rifleman (AT)"; value="OCI_O_OCLF_A_O_Soldier_LAT";};
					class n11 {name="AA Specialist"; value="OCI_O_OCLF_A_O_Soldier_AA";};
					class n12 {name="Marksman"; value="OCI_O_OCLF_A_O_Soldier_M";};
					class n13 {name="Sniper"; value="OCI_O_OCLF_A_O_Soldier_Sniper";};
					class n14 {name="Spotter"; value="OCI_O_OCLF_A_O_Soldier_Spotter";};
					class n15 {name="Heavy Breacher"; value="OCI_O_OCLF_A_O_Soldier_Breacher";};
					class n16 {name="Ammo Bearer"; value="OCI_O_OCLF_A_O_Soldier_A";};
					class n17 {name="UAV Operator"; value="OCI_O_OCLF_A_O_Soldier_UAV";};
				};
			};
			class ORCS_Man_3
			{
				displayName="Soldier 3";
				description="A soldier who drops in their own pod. The first one leads the squad.";
				typeName="STRING";
				defaultValue="OCI_O_OCLF_A_O_Soldier_AR";
				class values
				{
					class n1 {name="Nobody"; value="none";};
					class n2 {name="Random"; value="random";};
					class n3 {name="Rifleman"; value="OCI_O_OCLF_A_O_Soldier";};
					class n4 {name="Squad Lead"; value="OCI_O_OCLF_A_O_Soldier_SL";};
					class n5 {name="Team Lead"; value="OCI_O_OCLF_A_O_Soldier_TL";};
					class n6 {name="Medic"; value="OCI_O_OCLF_A_O_Soldier_Medic";};
					class n7 {name="Autorifleman"; value="OCI_O_OCLF_A_O_Soldier_AR"; default=1;};
					class n8 {name="Grenadier"; value="OCI_O_OCLF_A_O_Soldier_GL";};
					class n9 {name="AT Specialist"; value="OCI_O_OCLF_A_O_Soldier_AT";};
					class n10 {name="Rifleman (AT)"; value="OCI_O_OCLF_A_O_Soldier_LAT";};
					class n11 {name="AA Specialist"; value="OCI_O_OCLF_A_O_Soldier_AA";};
					class n12 {name="Marksman"; value="OCI_O_OCLF_A_O_Soldier_M";};
					class n13 {name="Sniper"; value="OCI_O_OCLF_A_O_Soldier_Sniper";};
					class n14 {name="Spotter"; value="OCI_O_OCLF_A_O_Soldier_Spotter";};
					class n15 {name="Heavy Breacher"; value="OCI_O_OCLF_A_O_Soldier_Breacher";};
					class n16 {name="Ammo Bearer"; value="OCI_O_OCLF_A_O_Soldier_A";};
					class n17 {name="UAV Operator"; value="OCI_O_OCLF_A_O_Soldier_UAV";};
				};
			};
			class ORCS_Man_4
			{
				displayName="Soldier 4";
				description="A soldier who drops in their own pod. The first one leads the squad.";
				typeName="STRING";
				defaultValue="OCI_O_OCLF_A_O_Soldier_AT";
				class values
				{
					class n1 {name="Nobody"; value="none";};
					class n2 {name="Random"; value="random";};
					class n3 {name="Rifleman"; value="OCI_O_OCLF_A_O_Soldier";};
					class n4 {name="Squad Lead"; value="OCI_O_OCLF_A_O_Soldier_SL";};
					class n5 {name="Team Lead"; value="OCI_O_OCLF_A_O_Soldier_TL";};
					class n6 {name="Medic"; value="OCI_O_OCLF_A_O_Soldier_Medic";};
					class n7 {name="Autorifleman"; value="OCI_O_OCLF_A_O_Soldier_AR";};
					class n8 {name="Grenadier"; value="OCI_O_OCLF_A_O_Soldier_GL";};
					class n9 {name="AT Specialist"; value="OCI_O_OCLF_A_O_Soldier_AT"; default=1;};
					class n10 {name="Rifleman (AT)"; value="OCI_O_OCLF_A_O_Soldier_LAT";};
					class n11 {name="AA Specialist"; value="OCI_O_OCLF_A_O_Soldier_AA";};
					class n12 {name="Marksman"; value="OCI_O_OCLF_A_O_Soldier_M";};
					class n13 {name="Sniper"; value="OCI_O_OCLF_A_O_Soldier_Sniper";};
					class n14 {name="Spotter"; value="OCI_O_OCLF_A_O_Soldier_Spotter";};
					class n15 {name="Heavy Breacher"; value="OCI_O_OCLF_A_O_Soldier_Breacher";};
					class n16 {name="Ammo Bearer"; value="OCI_O_OCLF_A_O_Soldier_A";};
					class n17 {name="UAV Operator"; value="OCI_O_OCLF_A_O_Soldier_UAV";};
				};
			};
			class ORCS_Man_5
			{
				displayName="Soldier 5";
				description="A soldier who drops in their own pod. The first one leads the squad.";
				typeName="STRING";
				defaultValue="OCI_O_OCLF_A_O_Soldier_TL";
				class values
				{
					class n1 {name="Nobody"; value="none";};
					class n2 {name="Random"; value="random";};
					class n3 {name="Rifleman"; value="OCI_O_OCLF_A_O_Soldier";};
					class n4 {name="Squad Lead"; value="OCI_O_OCLF_A_O_Soldier_SL";};
					class n5 {name="Team Lead"; value="OCI_O_OCLF_A_O_Soldier_TL"; default=1;};
					class n6 {name="Medic"; value="OCI_O_OCLF_A_O_Soldier_Medic";};
					class n7 {name="Autorifleman"; value="OCI_O_OCLF_A_O_Soldier_AR";};
					class n8 {name="Grenadier"; value="OCI_O_OCLF_A_O_Soldier_GL";};
					class n9 {name="AT Specialist"; value="OCI_O_OCLF_A_O_Soldier_AT";};
					class n10 {name="Rifleman (AT)"; value="OCI_O_OCLF_A_O_Soldier_LAT";};
					class n11 {name="AA Specialist"; value="OCI_O_OCLF_A_O_Soldier_AA";};
					class n12 {name="Marksman"; value="OCI_O_OCLF_A_O_Soldier_M";};
					class n13 {name="Sniper"; value="OCI_O_OCLF_A_O_Soldier_Sniper";};
					class n14 {name="Spotter"; value="OCI_O_OCLF_A_O_Soldier_Spotter";};
					class n15 {name="Heavy Breacher"; value="OCI_O_OCLF_A_O_Soldier_Breacher";};
					class n16 {name="Ammo Bearer"; value="OCI_O_OCLF_A_O_Soldier_A";};
					class n17 {name="UAV Operator"; value="OCI_O_OCLF_A_O_Soldier_UAV";};
				};
			};
			class ORCS_Man_6
			{
				displayName="Soldier 6";
				description="A soldier who drops in their own pod. The first one leads the squad.";
				typeName="STRING";
				defaultValue="OCI_O_OCLF_A_O_Soldier_Breacher";
				class values
				{
					class n1 {name="Nobody"; value="none";};
					class n2 {name="Random"; value="random";};
					class n3 {name="Rifleman"; value="OCI_O_OCLF_A_O_Soldier";};
					class n4 {name="Squad Lead"; value="OCI_O_OCLF_A_O_Soldier_SL";};
					class n5 {name="Team Lead"; value="OCI_O_OCLF_A_O_Soldier_TL";};
					class n6 {name="Medic"; value="OCI_O_OCLF_A_O_Soldier_Medic";};
					class n7 {name="Autorifleman"; value="OCI_O_OCLF_A_O_Soldier_AR";};
					class n8 {name="Grenadier"; value="OCI_O_OCLF_A_O_Soldier_GL";};
					class n9 {name="AT Specialist"; value="OCI_O_OCLF_A_O_Soldier_AT";};
					class n10 {name="Rifleman (AT)"; value="OCI_O_OCLF_A_O_Soldier_LAT";};
					class n11 {name="AA Specialist"; value="OCI_O_OCLF_A_O_Soldier_AA";};
					class n12 {name="Marksman"; value="OCI_O_OCLF_A_O_Soldier_M";};
					class n13 {name="Sniper"; value="OCI_O_OCLF_A_O_Soldier_Sniper";};
					class n14 {name="Spotter"; value="OCI_O_OCLF_A_O_Soldier_Spotter";};
					class n15 {name="Heavy Breacher"; value="OCI_O_OCLF_A_O_Soldier_Breacher"; default=1;};
					class n16 {name="Ammo Bearer"; value="OCI_O_OCLF_A_O_Soldier_A";};
					class n17 {name="UAV Operator"; value="OCI_O_OCLF_A_O_Soldier_UAV";};
				};
			};
			class ORCS_Man_7
			{
				displayName="Soldier 7";
				description="A soldier who drops in their own pod. The first one leads the squad.";
				typeName="STRING";
				defaultValue="OCI_O_OCLF_A_O_Soldier_GL";
				class values
				{
					class n1 {name="Nobody"; value="none";};
					class n2 {name="Random"; value="random";};
					class n3 {name="Rifleman"; value="OCI_O_OCLF_A_O_Soldier";};
					class n4 {name="Squad Lead"; value="OCI_O_OCLF_A_O_Soldier_SL";};
					class n5 {name="Team Lead"; value="OCI_O_OCLF_A_O_Soldier_TL";};
					class n6 {name="Medic"; value="OCI_O_OCLF_A_O_Soldier_Medic";};
					class n7 {name="Autorifleman"; value="OCI_O_OCLF_A_O_Soldier_AR";};
					class n8 {name="Grenadier"; value="OCI_O_OCLF_A_O_Soldier_GL"; default=1;};
					class n9 {name="AT Specialist"; value="OCI_O_OCLF_A_O_Soldier_AT";};
					class n10 {name="Rifleman (AT)"; value="OCI_O_OCLF_A_O_Soldier_LAT";};
					class n11 {name="AA Specialist"; value="OCI_O_OCLF_A_O_Soldier_AA";};
					class n12 {name="Marksman"; value="OCI_O_OCLF_A_O_Soldier_M";};
					class n13 {name="Sniper"; value="OCI_O_OCLF_A_O_Soldier_Sniper";};
					class n14 {name="Spotter"; value="OCI_O_OCLF_A_O_Soldier_Spotter";};
					class n15 {name="Heavy Breacher"; value="OCI_O_OCLF_A_O_Soldier_Breacher";};
					class n16 {name="Ammo Bearer"; value="OCI_O_OCLF_A_O_Soldier_A";};
					class n17 {name="UAV Operator"; value="OCI_O_OCLF_A_O_Soldier_UAV";};
				};
			};
			class ORCS_Man_8
			{
				displayName="Soldier 8";
				description="A soldier who drops in their own pod. The first one leads the squad.";
				typeName="STRING";
				defaultValue="OCI_O_OCLF_A_O_Soldier_M";
				class values
				{
					class n1 {name="Nobody"; value="none";};
					class n2 {name="Random"; value="random";};
					class n3 {name="Rifleman"; value="OCI_O_OCLF_A_O_Soldier";};
					class n4 {name="Squad Lead"; value="OCI_O_OCLF_A_O_Soldier_SL";};
					class n5 {name="Team Lead"; value="OCI_O_OCLF_A_O_Soldier_TL";};
					class n6 {name="Medic"; value="OCI_O_OCLF_A_O_Soldier_Medic";};
					class n7 {name="Autorifleman"; value="OCI_O_OCLF_A_O_Soldier_AR";};
					class n8 {name="Grenadier"; value="OCI_O_OCLF_A_O_Soldier_GL";};
					class n9 {name="AT Specialist"; value="OCI_O_OCLF_A_O_Soldier_AT";};
					class n10 {name="Rifleman (AT)"; value="OCI_O_OCLF_A_O_Soldier_LAT";};
					class n11 {name="AA Specialist"; value="OCI_O_OCLF_A_O_Soldier_AA";};
					class n12 {name="Marksman"; value="OCI_O_OCLF_A_O_Soldier_M"; default=1;};
					class n13 {name="Sniper"; value="OCI_O_OCLF_A_O_Soldier_Sniper";};
					class n14 {name="Spotter"; value="OCI_O_OCLF_A_O_Soldier_Spotter";};
					class n15 {name="Heavy Breacher"; value="OCI_O_OCLF_A_O_Soldier_Breacher";};
					class n16 {name="Ammo Bearer"; value="OCI_O_OCLF_A_O_Soldier_A";};
					class n17 {name="UAV Operator"; value="OCI_O_OCLF_A_O_Soldier_UAV";};
				};
			};
			class side
			{
				displayName="Side";
				description="Side of the soldiers.";
				typeName="STRING";
				defaultValue="EAST";
				class values
				{
					class n1 {name="OPFOR"; value="EAST"; default=1;};
					class n2 {name="BLUFOR"; value="WEST";};
					class n3 {name="Independent"; value="INDEPENDENT";};
				};
			};
			class waypoints
			{
				displayName="Map markers to follow";
				description="Names of map markers to walk to, in order, separated by commas. For example: M1,M2,Town. Leave it empty to stay at the landing zone.";
				typeName="STRING";
				defaultValue="";
			};
			class finalWaypoint
			{
				displayName="At the end";
				description="What the soldiers do at the last marker, or at the landing zone if there are no markers. Repeating needs at least one marker.";
				typeName="STRING";
				defaultValue="";
				class values
				{
					class n1 {name="Hold there"; value=""; default=1;};
					class n2 {name="Garrison nearby buildings"; value="garrison";};
					class n3 {name="Patrol the area"; value="patrol";};
					class n4 {name="Go back to the start and repeat"; value="cycle";};
				};
			};
		};
		class ModuleDescription
		{
			description[]={"Drops a squad of up to eight ORCS in HEV pods around this module. They need about a minute to land. Sync a trigger to start it later; without one it starts with the mission. A repeatable trigger repeats it."};
			sync[]={"EmptyDetector"};
			position=1;
			direction=0;
			class EmptyDetector
			{
				duplicate=1;
				position=0;
				direction=0;
				optional=1;
			};
		};
	};

	class OCI_Module_OCLFSquadDrop: Module_F
	{
		scope=2;
		displayName="OCLF Squad Drop";
		icon="\OPTRE_Modules\data\picture\Icon_OPTRE.paa";
		category="OCI_Modules";
		function="OCI_fnc_ModuleOCLFSquadPod";
		functionPriority=99;
		isGlobal=0;
		isTriggerActivated=1;
		author=AUTHOR;
		is3DEN=0;
		class Arguments
		{
			class squad
			{
				displayName="Squad";
				description="Which OCLF soldiers land.";
				typeName="STRING";
				defaultValue="OCLF";
				class values
				{
					class n1 {name="OCLF Woodland"; value="OCLF"; default=1;};
					class n2 {name="OCLF Desert"; value="OCLF_Desert";};
					class n3 {name="OCLF Arctic"; value="OCLF_Arctic";};
					class n4 {name="OCLF Tropic"; value="OCLF_Tropic";};
				};
			};
			class side
			{
				displayName="Side";
				description="Side of the soldiers.";
				typeName="STRING";
				defaultValue="EAST";
				class values
				{
					class n1 {name="OPFOR"; value="EAST"; default=1;};
					class n2 {name="BLUFOR"; value="WEST";};
					class n3 {name="Independent"; value="INDEPENDENT";};
				};
			};
			class waypoints
			{
				displayName="Map markers to follow";
				description="Names of map markers to walk to, in order, separated by commas. For example: M1,M2,Town. Leave it empty to stay at the landing zone.";
				typeName="STRING";
				defaultValue="";
			};
			class finalWaypoint
			{
				displayName="At the end";
				description="What the soldiers do at the last marker, or at the landing zone if there are no markers. Repeating needs at least one marker.";
				typeName="STRING";
				defaultValue="";
				class values
				{
					class n1 {name="Hold there"; value=""; default=1;};
					class n2 {name="Garrison nearby buildings"; value="garrison";};
					class n3 {name="Patrol the area"; value="patrol";};
					class n4 {name="Go back to the start and repeat"; value="cycle";};
				};
			};
		};
		class ModuleDescription
		{
			description[]={"Drops an OCLF squad of eight close to this module. With Sci-fi Support Plus loaded they land in one drop bunker, otherwise in HEV pods. Sync a trigger to start it later; without one it starts with the mission. A repeatable trigger repeats it."};
			sync[]={"EmptyDetector"};
			position=1;
			direction=0;
			class EmptyDetector
			{
				duplicate=1;
				position=0;
				direction=0;
				optional=1;
			};
		};
	};

	class Module_OPTRE_PelicanAirAssault;
	class OCI_Module_PelicanAirAssault: Module_OPTRE_PelicanAirAssault
	{
		scope=2;
		displayName="Pelican Air Assault";
		icon="\OPTRE_Modules\data\picture\Icon_OPTRE.paa";
		category="OCI_Modules";
		function="OCI_fnc_ModulePelicanAirAssault";
		author=AUTHOR;
		is3DEN=0;
		class Arguments
		{
			class box1
			{
				displayName="First squad";
				description="Five soldiers.";
				typeName="STRING";
				defaultValue="OCLF";
				class values
				{
					class n1 {name="OCLF Woodland"; value="OCLF"; default=1;};
					class n2 {name="ORCS"; value="ORCS";};
					class n3 {name="23rd Marines"; value="10th MEB";};
					class n4 {name="Peacekeepers"; value="Peacekeepers";};
					class n5 {name="Blackhorse"; value="Blackhorse";};
					class n6 {name="OCLF Desert"; value="OCLF_Desert";};
					class n7 {name="OCLF Arctic"; value="OCLF_Arctic";};
					class n8 {name="OCLF Tropic"; value="OCLF_Tropic";};
				};
			};
			class squad2
			{
				displayName="Second squad";
				description="Five more soldiers.";
				typeName="STRING";
				defaultValue="SAME";
				class values
				{
					class n1 {name="Same as the first"; value="SAME"; default=1;};
					class n2 {name="None"; value="NONE";};
					class n3 {name="OCLF Woodland"; value="OCLF";};
					class n4 {name="ORCS"; value="ORCS";};
					class n5 {name="23rd Marines"; value="10th MEB";};
					class n6 {name="Peacekeepers"; value="Peacekeepers";};
					class n7 {name="Blackhorse"; value="Blackhorse";};
					class n8 {name="OCLF Desert"; value="OCLF_Desert";};
					class n9 {name="OCLF Arctic"; value="OCLF_Arctic";};
					class n10 {name="OCLF Tropic"; value="OCLF_Tropic";};
				};
			};
			class Pelican_Unarmed_Colour
			{
				displayName="Pelican";
				description="Whose Pelican brings them.";
				typeName="STRING";
				defaultValue="AUTO";
				class values
				{
					class n1 {name="Same as the first squad"; value="AUTO"; default=1;};
					class n2 {name="OCLF"; value="OCLF";};
					class n3 {name="ORCS"; value="ORCS";};
					class n4 {name="23rd Marines"; value="10th";};
					class n5 {name="Peacekeepers"; value="Peacekeepers";};
					class n6 {name="Blackhorse"; value="Blackhorse";};
				};
			};
			class side
			{
				displayName="Side";
				description="Side of the Pelican and everyone in it.";
				typeName="STRING";
				defaultValue="AUTO";
				class values
				{
					class n1 {name="The first squad's own side"; value="AUTO"; default=1;};
					class n2 {name="OPFOR"; value="EAST";};
					class n3 {name="BLUFOR"; value="WEST";};
					class n4 {name="Independent"; value="INDEPENDENT";};
					class n5 {name="Civilian"; value="CIVILIAN";};
				};
			};
			class vehicle
			{
				displayName="Vehicle";
				description="Carried under the tail, with a driver and a gunner.";
				typeName="STRING";
				defaultValue="";
				class values
				{
					class n1 {name="None"; value=""; default=1;};
					class n2 {name="OCLF Woodland: M12A Warthog"; value="OCI_M12A_Innie";};
					class n3 {name="OCLF Woodland: M12A LAAG Warthog"; value="OCI_M12A_LAAG_Innie";};
					class n4 {name="OCLF Woodland: M12AG2 LAAV Warthog"; value="OCI_M12A_ALIM_Innie";};
					class n5 {name="OCLF Woodland: M831A Transport Warthog"; value="OCI_M831A_Innie";};
					class n6 {name="OCLF Desert: M12A Warthog"; value="OCI_O_OCLF_A_D_M12A_Innie";};
					class n7 {name="OCLF Desert: M12A LAAG Warthog"; value="OCI_O_OCLF_A_D_M12A_LAAG_Innie";};
					class n8 {name="OCLF Desert: M12AG2 LAAV Warthog"; value="OCI_O_OCLF_A_D_M12A_ALIM_Innie";};
					class n9 {name="OCLF Desert: M831A Transport Warthog"; value="OCI_O_OCLF_A_D_M831A_Innie";};
					class n10 {name="OCLF Arctic: M12A Warthog"; value="OCI_O_OCLF_A_A_M12A_Innie";};
					class n11 {name="OCLF Arctic: M12A LAAG Warthog"; value="OCI_O_OCLF_A_A_M12A_LAAG_Innie";};
					class n12 {name="OCLF Arctic: M12AG2 LAAV Warthog"; value="OCI_O_OCLF_A_A_M12A_ALIM_Innie";};
					class n13 {name="OCLF Arctic: M831A Transport Warthog"; value="OCI_O_OCLF_A_A_M831A_Innie";};
					class n14 {name="OCLF Tropic: M12A Warthog"; value="OCI_O_OCLF_A_T_M12A_Innie";};
					class n15 {name="OCLF Tropic: M12A LAAG Warthog"; value="OCI_O_OCLF_A_T_M12A_LAAG_Innie";};
					class n16 {name="OCLF Tropic: M12AG2 LAAV Warthog"; value="OCI_O_OCLF_A_T_M12A_ALIM_Innie";};
					class n17 {name="OCLF Tropic: M831A Transport Warthog"; value="OCI_O_OCLF_A_T_M831A_Innie";};
					class n18 {name="23rd Marines: M12A Warthog"; value="OCI_Marine_M12A";};
					class n19 {name="23rd Marines: M12A LAAG Warthog"; value="OCI_Marine_M12A_LAAG_M41";};
					class n20 {name="23rd Marines: M831A Transport Warthog"; value="OCI_Marine_M831A";};
					class n21 {name="Peacekeepers: M12A Warthog"; value="PK_B_UNSC_A_M12A";};
					class n22 {name="Peacekeepers: M12A LAAG Warthog"; value="PK_B_UNSC_A_M12A_LAAG_M41";};
					class n23 {name="Peacekeepers: M831A Transport Warthog"; value="PK_B_UNSC_A_M831A";};
					class n24 {name="Blackhorse: MRAP"; value="OCI_Blackhorse_MRAP_01";};
					class n25 {name="Blackhorse: LSV (Armed)"; value="OCI_Blackhorse_LSV_01_armed";};
					class n26 {name="Blackhorse: LSV (Unarmed)"; value="OCI_Blackhorse_LSV_01_unarmed";};
				};
			};
			class spawnDir
			{
				displayName="Comes from (degrees)";
				description="Direction from the module that the Pelican comes from. 0 is north, 90 is east. -1 is random.";
				typeName="NUMBER";
				defaultValue="0";
			};
			class exitDir
			{
				displayName="Leaves to (degrees)";
				description="Direction from the module that the Pelican leaves to. -1 is straight on.";
				typeName="NUMBER";
				defaultValue="-1";
			};
			class distance
			{
				displayName="Start distance (m)";
				description="How far away the Pelican appears, and disappears again.";
				typeName="NUMBER";
				defaultValue="3000";
			};
			class flyInHeight
			{
				displayName="Flying height (m)";
				description="Height above the ground on the way in and out.";
				typeName="NUMBER";
				defaultValue="100";
			};
			class box3
			{
				displayName="Map markers to follow";
				description="Names of map markers to walk to, in order, separated by commas. For example: M1,M2,Town. Leave it empty to stay at the landing zone.";
				typeName="STRING";
				defaultValue="";
			};
			class finalWaypoint
			{
				displayName="At the end";
				description="What the soldiers do at the last marker, or at the landing zone if there are no markers. Repeating needs at least one marker.";
				typeName="STRING";
				defaultValue="";
				class values
				{
					class n1 {name="Hold there"; value=""; default=1;};
					class n2 {name="Garrison nearby buildings"; value="garrison";};
					class n3 {name="Patrol the area"; value="patrol";};
					class n4 {name="Go back to the start and repeat"; value="cycle";};
				};
			};
			class code
			{
				displayName="Code for the vehicle";
				description="Script that runs on the server for the carried vehicle. _this is the vehicle. For example: clearItemCargoGlobal _this;";
				typeName="STRING";
				defaultValue="";
			};
		};
		class ModuleDescription
		{
			description[]={"A Pelican lands close to this module, drops off one or two squads and a vehicle if you pick one, and leaves. It looks for flat, open ground within 150 m, or uses a helipad within 30 m. Sync a trigger to start it later; without one it starts with the mission. A repeatable trigger repeats it."};
			sync[]={"EmptyDetector"};
			position=1;
			direction=0;
			class EmptyDetector
			{
				duplicate=1;
				position=0;
				direction=0;
				optional=1;
			};
		};
	};

	// Zeus modules
	class OPTRE_PelicanSupplyDrop;
	class OPTRE_ODSTDrop;
	class OPTRE_PelicanAirAssault;
	class OCI_ORCSDrop: OPTRE_ODSTDrop
	{
		displayName="ORCS Drop";
		category="OCI_Modules";
		scopeCurator=2;
		curatorInfoType="OCI_ZeusDisplay_ORCSDrop";
		function="OCI_fnc_ModuleORCSHEV";
		author=AUTHOR;
	};
	class OCI_OCLFSquadDrop: OPTRE_PelicanSupplyDrop
	{
		displayName="OCLF Squad Drop";
		category="OCI_Modules";
		scopeCurator=2;
		curatorInfoType="OCI_ZeusDisplay_OCLFSquadDrop";
		function="OCI_fnc_ModuleOCLFSquadPod";
		author=AUTHOR;
	};
	class OCI_PelicanAirAssault: OPTRE_PelicanAirAssault
	{
		displayName="Pelican Air Assault";
		category="OCI_Modules";
		scopeCurator=2;
		curatorInfoType="OCI_ZeusDisplay_PelicanAirAssault";
		function="OCI_fnc_ModulePelicanAirAssault";
		portrait="OPTRE_Vehicles\Pelican\Data\icon2.paa";
		author=AUTHOR;
	};
};
