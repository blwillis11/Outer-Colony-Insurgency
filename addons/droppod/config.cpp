// Drop pod modeled by Yngvar. This folder works on its own: it needs only the game, CBA and Operation TREBUCHET (for the seated pose).
class CfgPatches
{
	class OCI_DropPod
	{
		name = "OCI Drop Pod";
		author = "Yngvar, OCI Dev Team";
		authors[] = {"Yngvar", "Salmon"};
		units[] = {"OCI_DropPod", "OCI_DropPod_Console"};
		weapons[] = {};
		requiredVersion = 2.10;
		requiredAddons[] = {"A3_Static_F", "cba_common"};
	};
};

#include "CfgFunctions.hpp"
#include "CfgSounds.hpp"
#include "CfgVehicles.hpp"
#include "Ships.hpp"
#include "Menu.hpp"
