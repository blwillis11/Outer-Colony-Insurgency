/*
    Sets up an intel item. Called by its init event handler on every machine.
*/
params ["_object"];

if (is3DEN) exitWith {};

private _config = configOf _object;

if (hasInterface) then {
    private _icon = getText (_config >> "oci_intelIcon");
    [
        _object,
        getText (_config >> "oci_intelAction"),
        _icon,
        _icon,
        "_this distance _target < 3 && {!(_target getVariable ['OCI_intel_taken', false])} && {(_target getVariable ['OCI_intel_objective', 0]) in [0, ([west, east, independent] find side group _this) + 1]}",
        "_caller distance _target < 3.5 && {!(_target getVariable ['OCI_intel_taken', false])}",
        {},
        {},
        {
            params ["_target", "_caller"];
            _caller playActionNow "PutDown";
            ["OCI_intelTaken", [_target, _caller]] call CBA_fnc_serverEvent;
        },
        {},
        [],
        getNumber (_config >> "oci_intelTime"),
        10,
        false
    ] call BIS_fnc_holdActionAdd;
};

if (!isServer) exitWith {};

// Wait for the start of the mission, when the settings from Eden are in
[_object] spawn {
    params ["_object"];
    waitUntil {
        sleep 0.1;
        time > 0
    };
    if (isNull _object) exitWith {};

    private _config = configOf _object;
    private _objective = _object getVariable ["OCI_intel_objective", 0];
    if (_objective > 0) then {
        OCI_intelTasks = (missionNamespace getVariable ["OCI_intelTasks", 0]) + 1;
        private _task = format ["OCI_intelTask_%1", OCI_intelTasks];
        _object setVariable ["OCI_intel_task", _task];
        getArray (_config >> "oci_intelTask") params ["_description", "_title", "_type"];
        [
            [west, east, independent] select (_objective - 1),
            _task,
            [_description, _title, ""],
            getPosATL _object,
            "CREATED",
            0,
            false,
            _type
        ] call BIS_fnc_taskCreate;
    };

    private _range = getNumber (_config >> "oci_intelChatterRange");
    if (_range > 0 && {_object getVariable ["OCI_intel_chatter", true]}) then {
        [
            {[_object] select {!isNull _x && {!(_x getVariable ["OCI_intel_taken", false])}}},
            0, _range, 20, true
        ] call OCI_fnc_radioBroadcast;
    };
};
