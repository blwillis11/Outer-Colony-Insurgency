/*
    The "ORCS Drop" module, in Eden and for Zeus. Runs on the server.
*/
params ["_logic", ["_units", []], ["_activated", true]];

if (!isServer || {!_activated}) exitWith {};
if (!canSuspend) exitWith {_this spawn OCI_fnc_ModuleORCSHEV};
if !([_logic] call OCI_fnc_moduleReady) exitWith {};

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
private _all = ("true" configClasses (configFile >> "OCI_ModuleORCS")) apply {configName _x};

private _soldiers = [];
for "_i" from 1 to 8 do {
    private _soldier = _logic getVariable [format ["ORCS_Man_%1", _i], "none"];
    if !(_soldier in ["", "none"]) then {
        _soldiers pushBack (if (_soldier == "random") then {selectRandom _all} else {_oldNames getOrDefault [_soldier, _soldier]});
    };
};

if (_soldiers isEqualTo []) then {
    [_logic, "every soldier is set to Nobody."] call OCI_fnc_moduleMessage;
} else {
    private _group = [
        _soldiers,
        getPosATL _logic,
        (_logic getVariable ["waypoints", ""]) call OPTRE_fnc_StringToArrayOfString,
        _logic getVariable ["finalWaypoint", ""],
        [_logic getVariable ["side", "EAST"], _soldiers select 0] call OCI_fnc_moduleSide
    ] call OCI_fnc_CS_ORCSHEV;
    if (isNull _group) then {
        [_logic, "there is no land to drop on here."] call OCI_fnc_moduleMessage;
    };
};

// Zeus modules are used up. Eden modules stay for repeatable triggers.
if (!isNil {_logic getVariable "OCI_zeusSettings"}) then {
    deleteVehicle _logic;
};
