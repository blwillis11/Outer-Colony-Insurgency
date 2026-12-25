/*
    Server: someone took an intel item. Shares what it says with their side and finishes the objective.
    [item, unit] call OCI_fnc_intelTaken;
*/
params ["_object", "_unit"];

if (!isServer || {isNull _object} || {_object getVariable ["OCI_intel_taken", false]}) exitWith {};
_object setVariable ["OCI_intel_taken", true, true];

private _config = configOf _object;
private _class = typeOf _object;
private _title = _object getVariable ["OCI_intel_title", ""];
private _text = _object getVariable ["OCI_intel_text", ""];

if (_text == "") then {
    // A ready-made record, a different one each time until all have been found
    private _usedVariable = "OCI_intelUsed_" + _class;
    private _used = missionNamespace getVariable [_usedVariable, []];
    private _all = "true" configClasses (configFile >> "OCI_IntelRecords" >> _class);
    private _left = _all select {!(configName _x in _used)};
    if (_left isEqualTo []) then {
        _left = _all;
        _used = [];
    };
    private _record = selectRandom _left;
    missionNamespace setVariable [_usedVariable, _used + [configName _record]];
    _text = getText (_record >> "text");
    if (_title == "") then {
        _title = getText (_record >> "title");
    };
} else {
    // Line breaks typed in Eden
    _text = (_text splitString toString [13, 10]) joinString "<br/>";
    if (_title == "") then {
        _title = "Militia intel";
    };
};

// Players who join later get it as well
["OCI_intelFound", [side group _unit, _title, _text, name _unit, getPosATL _object, _class]] call CBA_fnc_globalEventJIP;

// For triggers, such as: OCI_intelCount >= 3
OCI_intelCount = (missionNamespace getVariable ["OCI_intelCount", 0]) + 1;
publicVariable "OCI_intelCount";

private _task = _object getVariable ["OCI_intel_task", ""];
if (_task != "") then {
    [_task, "SUCCEEDED"] call BIS_fnc_taskSetState;
};

if (getNumber (_config >> "oci_intelStays") == 0) then {
    deleteVehicle _object;
};
