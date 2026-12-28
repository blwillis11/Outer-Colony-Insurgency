// Drop pod modeled by Yngvar. This folder works on its own: it needs only the game, CBA and Operation TREBUCHET (for the sounds of its HEV pods and the ships).
class CfgPatches
{
	class OCI_DropPod
	{
		name = "OCI Drop Pod";
		author = "Yngvar, OCI Dev Team";
		authors[] = {"Yngvar", "Salmon"};
		units[] = {"OCI_DropPod", "OCI_DropPod_Console"};
		weapons[] = {};
		requiredVersion = 2.12;
		requiredAddons[] = {"A3_Static_F", "A3_Anims_F_Config_Sdr", "cba_common", "OPTRE_Vehicles_HEV", "OPTRE_MJOLNIR_data_anims_Anims_F_Config_Sdr"};
	};
};

#include "CfgFunctions.hpp"
#include "CfgMoves.hpp"
#include "CfgSounds.hpp"
#include "CfgVehicles.hpp"
#include "Ships.hpp"
#include "Menu.hpp"
#include "Live.hpp"

// Getting out opens the doors
class Extended_GetOut_EventHandlers
{
	class OCI_DropPod
	{
		class OCI_DropPod
		{
			getOut = "if (isServer && {(_this select 0) animationSourcePhase 'main_door_hide' < 0.5} && {!((_this select 0) getVariable ['OCI_DropPod_sealed', false])} && {!((_this select 0) getVariable ['OCI_DropPod_falling', false])}) then {[_this select 0, 'open'] call OCI_DropPod_fnc_door}";
		};
	};
};
