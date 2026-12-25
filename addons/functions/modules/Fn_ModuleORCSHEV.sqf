/*
	OPTRE_fnc_
	
	Author: Big_Wilk
	
	Description: 
	
	Command: spawn
	Return: true 
	Syntax: 
	
	Parameters: 
	
	Demo Mission: none 
	Media: none
	
	Example 1:
	
	Example 2:
	
	MP: Server Only
	
*/

if !isServer exitWith {};

_logic = _this select 0;
_units = [];

// Names that missions saved before the ORCS soldiers were renamed
private _oldNames = createHashMapFromArray [
	["OCLF_ORCS_Rifleman", "OCI_O_OCLF_A_O_Soldier"],
	["OCLF_ORCS_Rifleman_BR", "OCI_O_OCLF_A_O_Soldier"],
	["OCLF_ORCS_Rifleman_AT", "OCI_O_OCLF_A_O_Soldier_AT"],
	["OCLF_ORCS_Autorifleman", "OCI_O_OCLF_A_O_Soldier_AR"],
	["OCLF_ORCS_Marksman", "OCI_O_OCLF_A_O_Soldier_M"],
	["OCLF_ORCS_Grenadier", "OCI_O_OCLF_A_O_Soldier_GL"],
	["OCLF_ORCS_Sniper", "OCI_O_OCLF_A_O_Soldier_Sniper"],
	["OCLF_ORCS_Spotter", "OCI_O_OCLF_A_O_Soldier_Spotter"],
	["OCLF_ORCS_TeamLead", "OCI_O_OCLF_A_O_Soldier_TL"],
	["OCLF_ORCS_Medic", "OCI_O_OCLF_A_O_Soldier_Medic"]
];

waitUntil {
	!isNil {
		_logic getVariable "ORCS_Man_8"
	} || isNull _logic
}; // pelican colour set or module deleted
if (isNull _logic) exitWith {}; // exit if module is deleted

{
	_unit = _logic getVariable [_x, "none"];
	if (_unit != "" AND _unit != "none") then {
		if (_unit == "random") then {
			_units pushBack (
			[
				"OCI_O_OCLF_A_O_Soldier",
				"OCI_O_OCLF_A_O_Soldier_AT",
				"OCI_O_OCLF_A_O_Soldier_AR",
				"OCI_O_OCLF_A_O_Soldier_M",
				"OCI_O_OCLF_A_O_Soldier_GL",
				"OCI_O_OCLF_A_O_Soldier_Sniper",
				"OCI_O_OCLF_A_O_Soldier_Spotter",
				"OCI_O_OCLF_A_O_Soldier_TL",
				"OCI_O_OCLF_A_O_Soldier_Medic"
			] call BIS_fnc_selectRandom
			);
		} else {
			_units pushBack (_oldNames getOrDefault [_unit, _unit]);
		};
	};
} forEach ["ORCS_Man_1", "ORCS_Man_2", "ORCS_Man_3", "ORCS_Man_4", "ORCS_Man_5", "ORCS_Man_6", "ORCS_Man_7", "ORCS_Man_8"];

// Capture required data before deleting the module object
private _bjDropPos = getPos _logic;
private _bjWaypoints = ((_logic getVariable ["waypoints", ""]) call OPTRE_fnc_StringToArrayOfString);
private _bjFinalWP = (_logic getVariable ["finalWaypoint", ""]);

// Debug: log inputs to RPT so we can trace module calls
diag_log format ["ModuleORCSHEV: calling CS_ORCSHEV with units=%1 pos=%2 waypoints=%3 finalWP=%4 side=%5", _units, _bjDropPos, _bjWaypoints, _bjFinalWP, east];

private _bj_ret = [
	_units,
	_bjDropPos,
	_bjWaypoints,
	_bjFinalWP,
	east
] call OCI_fnc_CS_ORCSHEV;

diag_log format ["ModuleORCSHEV: CS_ORCSHEV returned %1", _bj_ret];

if (!isNull _logic) then {
	deleteVehicle _logic
};