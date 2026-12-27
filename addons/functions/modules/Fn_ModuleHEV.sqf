/*
    The "HEV Drop" module in Eden: drops the synced units in pods. Runs on the server.
*/
params ["_logic", ["_units", [], [[]]], ["_activated", true]];

if (!isServer || {!_activated}) exitWith {};
if (!canSuspend) exitWith {_this spawn OCI_fnc_ModuleHEV};
if !([_logic] call OCI_fnc_moduleReady) exitWith {};

_units = _units select {_x isKindOf "CAManBase" && {alive _x}};
if (_units isEqualTo []) exitWith {
    [_logic, "sync the units that should drop to this module."] call OCI_fnc_moduleMessage;
};

// Eden saves yes and no as true and false or as 1 and 0
private _fnc_yes = {
    params ["_name"];
    (_logic getVariable [_name, true]) in [true, 1]
};

private _settings = [
    getPosATL _logic,
    _units,
    _logic getVariable ["shipDeployment", "Frigate"],
    _logic getVariable ["LaunchDelay", 30],
    _logic getVariable ["randomXYVelocity", 2],
    _logic getVariable ["launchSpeed", -1],
    _logic getVariable ["startHeight", 5000],
    _logic getVariable ["hevDropArmtmosphereStartHeight", 3000],
    _logic getVariable ["hevDropArmtmosphereEndHeight", 2000],
    _logic getVariable ["chuteDeployHeightHeight", 1000],
    _logic getVariable ["chuteDetachHeight", 500],
    ["deleteFrigate"] call _fnc_yes,
    ["deleteChutes"] call _fnc_yes,
    _logic getVariable ["deleteHEVafter", 600],
    true // use the countdown set here
];
[{_this call OPTRE_fnc_HEV}, _settings] call CBA_fnc_directCall;
