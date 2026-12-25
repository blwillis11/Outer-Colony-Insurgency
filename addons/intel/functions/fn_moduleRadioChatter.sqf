/*
    The "Militia Radio Chatter" module, in Eden and for Zeus. Runs on the server.
*/
params [
    ["_logic", objNull, [objNull]],
    ["_units", [], [[]]],
    ["_activated", true, [true]]
];

// Each activation gets a number, so a trigger that turns off and on again doesn't leave two loops running
private _run = (_logic getVariable ["OCI_chatter_run", 0]) + 1;
_logic setVariable ["OCI_chatter_run", _run];
if (!_activated) exitWith {true};

private _synced = synchronizedObjects _logic select {!(_x isKindOf "Logic") && {!(_x isKindOf "EmptyDetector")}};

// Own messages: "Speaker: text", one per line
private _ownLines = [];
{
    private _colon = _x find ":";
    if (_colon > 0) then {
        _ownLines pushBack [trim (_x select [0, _colon]), trim (_x select [_colon + 1])];
    } else {
        _ownLines pushBack ["Militia radio", trim _x];
    };
} forEach (((_logic getVariable ["OCI_chatter_lines", ""]) splitString toString [13, 10]) select {trim _x != ""});

[
    _logic, _run, _synced,
    _logic getVariable ["OCI_chatter_side", 0],
    _logic getVariable ["OCI_chatter_range", 0],
    _logic getVariable ["OCI_chatter_pause", 60],
    _logic getVariable ["OCI_chatter_repeat", true],
    _ownLines
] spawn {
    params ["_logic", "_run", "_synced", "_side", "_range", "_pause", "_repeat", "_ownLines"];
    waitUntil {
        sleep 0.1;
        time > 0
    };

    // Zeus can drop the module on something
    if (_logic getVariable ["bis_fnc_moduleInit_isCuratorPlaced", false]) then {
        sleep 1;
    };
    private _attached = _logic getVariable ["bis_fnc_curatorAttachObject_object", objNull];
    if (!isNull _attached) then {
        _synced pushBackUnique _attached;
    };

    private _senders = {
        if (isNull _logic || {_logic getVariable ["OCI_chatter_run", 0] != _run}) exitWith {[]};
        if (_synced isEqualTo []) exitWith {[_logic]};
        _synced select {alive _x && {!(_x getVariable ["OCI_intel_taken", false])}}
    };
    [_senders, _side, _range, _pause, _repeat, _ownLines] call OCI_fnc_radioBroadcast;
};

true
