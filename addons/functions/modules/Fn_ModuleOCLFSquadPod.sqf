/*
    The "OCLF Squad Drop" module, in Eden and for Zeus. Runs on the server.
*/
params ["_logic", ["_units", []], ["_activated", true]];

if (!isServer || {!_activated}) exitWith {};
if (!canSuspend) exitWith {_this spawn OCI_fnc_ModuleOCLFSquadPod};
if !([_logic] call OCI_fnc_moduleReady) exitWith {};

// Missions from before the squad could be picked got Tropic soldiers
private _squad = _logic getVariable ["squad", "OCLF_Tropic"];
private _group = [
    getPosATL _logic,
    (_logic getVariable ["waypoints", ""]) call OPTRE_fnc_StringToArrayOfString,
    _logic getVariable ["finalWaypoint", ""],
    [_logic getVariable ["side", "EAST"]] call OCI_fnc_moduleSide,
    _squad
] call OCI_fnc_CS_OCLFSquadPod;

if (isNull _group) then {
    [_logic, "there is no land to drop on here."] call OCI_fnc_moduleMessage;
};

// Zeus modules are used up. Eden modules stay for repeatable triggers.
if (!isNil {_logic getVariable "OCI_zeusSettings"}) then {
    deleteVehicle _logic;
};
