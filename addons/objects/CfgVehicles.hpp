// Settings of the roadside bombs in Eden, see addons\functions\gear\fn_roadsideBomb.sqf
#define BOMB_ATTRIBUTES \
        class Attributes \
        { \
            class OCI_bomb_radius \
            { \
                displayName = "Trigger distance (m)"; \
                tooltip = "Goes off when a target comes this close."; \
                property = "OCI_bomb_radius"; \
                control = "Edit"; \
                expression = "_this setVariable ['%s', _value, true]"; \
                defaultValue = "6"; \
                typeName = "NUMBER"; \
                validate = "number"; \
            }; \
            class OCI_bomb_vehiclesOnly \
            { \
                displayName = "Only for vehicles"; \
                tooltip = "Off: people on foot set it off too, unless they move slowly enough to defuse it."; \
                property = "OCI_bomb_vehiclesOnly"; \
                control = "Checkbox"; \
                expression = "_this setVariable ['%s', _value, true]"; \
                defaultValue = "true"; \
                typeName = "BOOL"; \
            }; \
            class OCI_bomb_safeSide \
            { \
                displayName = "Safe side"; \
                tooltip = "This side never sets it off. The Militia and civilians never do."; \
                property = "OCI_bomb_safeSide"; \
                control = "Combo"; \
                expression = "_this setVariable ['%s', _value, true]"; \
                defaultValue = "0"; \
                typeName = "NUMBER"; \
                class Values \
                { \
                    class None {name = "None"; value = 0;}; \
                    class West {name = "BLUFOR"; value = 1;}; \
                    class East {name = "OPFOR"; value = 2;}; \
                    class Independent {name = "Independent"; value = 3;}; \
                }; \
            }; \
        }

class CfgVehicles
{
	class NonStrategic;
	class OCLF_SpraySymbol: NonStrategic
	{
		author = AUTHOR;
		displayName = "Spray Logo (OCLF)";
		vehicleClass = "OPTRE_City_Building_Class";
		scope = 2;
		scopeCurator = 2;
		faction = "OCI_Assets";
		editorCategory = "OCI_Objects_EdCat";
		editorSubcategory = "OCI_Misc_EdSubCat";
		model = "z\OCI\addons\objects\data\graffiti\Graffiti_01.p3d";
		destrType = "DestructNo";
		hiddenSelections[] = {
			"camo"
		};
		hiddenSelectionsTextures[] = {
			"z\OCI\addons\objects\data\graffiti\logo\OCLFSpraySymbol_ca.paa"
		};
	};
	class OCLF_SprayLogo: OCLF_SpraySymbol
	{
		displayName = "Spray Symbol (OCLF)";
		hiddenSelectionsTextures[] = {
			"z\OCI\addons\objects\data\graffiti\logo\OCLFSprayLogo_ca.paa"
		};
	};
	
	class Land_TCP_PortableMast_01_Flag_Olive_TCP;
	class Land_TCP_PortableMast_01_Flag_Olive_TCP_dmg;

	class Land_OCI_FlagPole_01_OCI : Land_TCP_PortableMast_01_Flag_Olive_TCP
	{
		author = AUTHOR;
		displayName = "Flag (OCI)";
		scope = 2;
		scopeCurator = 2;
		faction = "OCI_Assets";
		editorCategory = "OCI_Objects_EdCat";
		editorSubcategory = "OCI_Misc_EdSubCat";
		class EventHandlers
		{
			init = "(_this select 0) setFlagTexture 'z\OCI\addons\objects\data\flags\OCIFlag_co.paa'";
		};
	};

	class Land_OCI_FlagPole_02_OCI : Land_TCP_PortableMast_01_Flag_Olive_TCP_dmg
	{
		author = AUTHOR;
		displayName = "Flag (OCI) (Damaged)";
		scope = 2;
		scopeCurator = 2;
		faction = "OCI_Assets";
		editorCategory = "OCI_Objects_EdCat";
		editorSubcategory = "OCI_Misc_EdSubCat";
		class EventHandlers
		{
			init = "(_this select 0) setFlagTexture 'z\OCI\addons\objects\data\flags\OCIDmgFlag_co.paa'";
		};
	};

	class Land_OCI_FlagPole_Militia_OPFOR : Land_OCI_FlagPole_02_OCI
	{
		displayName = "Flag (Militia, OPFOR)";
		class EventHandlers
		{
			init = "(_this select 0) setFlagTexture 'z\OCI\addons\oclf\data\OCLFFlag.paa'";
		};
	};

	class Land_OCI_FlagPole_PK : Land_OCI_FlagPole_01_OCI
	{
		displayName = "Flag (Peacekeepers)";
		hiddenSelections[] = {
			"camo"
		};
		hiddenSelectionsTextures[] = {
			"\tcp\props\Military\Equipment\PortableMast_01\data\camo\white\PortableMast_01_CO.paa"
		};
		class EventHandlers
		{
			init = "(_this select 0) setFlagTexture 'z\OCI\addons\objects\data\flags\PeacekeeperFlag_co.paa'";
		};
	};

	class Land_GarbageBags_F;
	class OCI_RoadsideBomb_Garbage: Land_GarbageBags_F
	{
		author = AUTHOR;
		displayName = "Roadside Bomb (Garbage Bags)";
		scope = 2;
		scopeCurator = 2;
		editorCategory = "OCI_Objects_EdCat";
		editorSubcategory = "OCI_Bombs_EdSubCat";
		oci_bombMine = "IEDUrbanBig_F";
		class SimpleObject
		{
			eden = 0;
		};
		class EventHandlers
		{
			init = "_this call OCI_fnc_roadsideBomb";
		};
		BOMB_ATTRIBUTES;
	};

	class Land_JunkPile_F;
	class OCI_RoadsideBomb_Junk: Land_JunkPile_F
	{
		author = AUTHOR;
		displayName = "Roadside Bomb (Junk Pile)";
		scope = 2;
		scopeCurator = 2;
		editorCategory = "OCI_Objects_EdCat";
		editorSubcategory = "OCI_Bombs_EdSubCat";
		oci_bombMine = "IEDUrbanSmall_F";
		class SimpleObject
		{
			eden = 0;
		};
		class EventHandlers
		{
			init = "_this call OCI_fnc_roadsideBomb";
		};
		BOMB_ATTRIBUTES;
	};

	class Land_Tyres_F;
	class OCI_RoadsideBomb_Tires: Land_Tyres_F
	{
		author = AUTHOR;
		displayName = "Roadside Bomb (Tires)";
		scope = 2;
		scopeCurator = 2;
		editorCategory = "OCI_Objects_EdCat";
		editorSubcategory = "OCI_Bombs_EdSubCat";
		oci_bombMine = "IEDLandBig_F";
		class SimpleObject
		{
			eden = 0;
		};
		class EventHandlers
		{
			init = "_this call OCI_fnc_roadsideBomb";
		};
		BOMB_ATTRIBUTES;
	};
};
