/*
    The "Pelican Air Assault" module, in Eden and for Zeus. Runs on the server.
*/
params ["_logic", ["_units", []], ["_activated", true]];

if (!isServer || {!_activated}) exitWith {};
if (!canSuspend) exitWith {_this spawn OCI_fnc_ModulePelicanAirAssault};
if !([_logic] call OCI_fnc_moduleReady) exitWith {};

private _squad1 = _logic getVariable ["box1", "OCLF"];
private _style = _logic getVariable ["Pelican_Unarmed_Colour", "AUTO"];
if (_style == "AUTO") then {
    _style = _squad1;
};
private _soldier = getArray (([_squad1] call OCI_fnc_moduleFaction) >> "squad") select 0;
private _direction = _logic getVariable ["spawnDir", 0];
if (_direction < 0) then {
    _direction = random 360;
};
private _exitDirection = _logic getVariable ["exitDir", -1];
if (_exitDirection < 0) then {
    _exitDirection = _direction + 180;
};

private _groups = [
    getPosATL _logic,
    [
        _logic getVariable ["vehicle", ""],
        _squad1,
        (_logic getVariable ["box3", ""]) call OPTRE_fnc_StringToArrayOfString,
        _logic getVariable ["squad2", "SAME"]
    ],
    _direction,
    (_logic getVariable ["distance", 3000]) max 500,
    _style,
    (_logic getVariable ["flyInHeight", 100]) max 20,
    [_logic getVariable ["side", "AUTO"], _soldier] call OCI_fnc_moduleSide,
    _exitDirection,
    _logic getVariable ["code", ""],
    _logic getVariable ["finalWaypoint", ""]
] call OCI_fnc_CS_PelicanAirAssault;

if (_groups isEqualTo []) then {
    [_logic, "a Pelican can't land here. Place it on land."] call OCI_fnc_moduleMessage;
};

// Zeus modules are used up. Eden modules stay for repeatable triggers.
if (!isNil {_logic getVariable "OCI_zeusSettings"}) then {
    deleteVehicle _logic;
};
