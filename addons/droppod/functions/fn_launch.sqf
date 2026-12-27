/*
    Starts the drop picked in the menu (fn_menu.sqf), or stops the countdown. Server only.

    0: OBJECT - the console
    1: OBJECT - the player who pressed the button
    2: ARRAY  - the pods that go. Nothing: stop the countdown
    3: ARRAY  - where the first pod lands
    4: ARRAY  - what was picked, as [name, value] pairs: "ship", "height", "spread", "countdown". A script can also set "fire" to false for a drop without reentry flames

    From a script: [myConsole, objNull, [pod_1, pod_2], getMarkerPos "lz", [["ship", "None"], ["height", 5000]]] call OCI_DropPod_fnc_launch
*/
#define DARK 5   // seconds from the move up to the launch

params ["_console", "_player", ["_pods", []], ["_spot", []], ["_picked", []]];
if (!isServer || {isNull _console}) exitWith {};

if ((_console getVariable ["OCI_DropPod_countdown", []]) isNotEqualTo []) exitWith {
    if (_pods isEqualTo []) then {_console setVariable ["OCI_DropPod_stop", true]};
};

private _settings = createHashMapFromArray (_console getVariable ["OCI_DropPod_console", []]);
private _all = createHashMapFromArray [["ship", "None"], ["height", 5000], ["spread", 20], ["countdown", 10], ["fire", true]];
{_all set _x} forEach _picked;
private _areas = _settings getOrDefault ["areas", []];

_pods = _pods select {
    !isNull _x && {_x in (_console getVariable ["OCI_DropPod_pods", []])} && {!(_x getVariable ["OCI_DropPod_falling", false])}
};
if (
    _pods isEqualTo [] || {_spot isEqualTo []} || {surfaceIsWater _spot}
    || {_areas isNotEqualTo [] && {_areas findIf {_spot inArea _x} < 0}}
) exitWith {};

private _ship = configFile >> "OCI_DropPod_Ships" >> (_all get "ship");
private _hasShip = isClass _ship && {isClass (configFile >> "CfgVehicles" >> (getArray (_ship >> "parts") select 0 select 0))};
private _countdown = _all get "countdown";
_console setVariable ["OCI_DropPod_stop", false];
_console setVariable ["OCI_DropPod_lastSpot", _spot, true];
_console setVariable ["OCI_DropPod_countdown", [CBA_missionTime + _countdown + 1], true];

[_console, _pods, _spot, _all, _settings, _ship, _hasShip] spawn {
    params ["_console", "_pods", "_spot", "_all", "_settings", "_ship", "_hasShip"];
    private _height = _all get "height";
    private _countdown = _all get "countdown";

    // Whoever sits in the pods, asked again every time: they can still get in until the doors are shut
    private _fnc_tell = {
        private _players = (_pods apply {gunner _x}) select {!isNull _x && {isPlayer _x}};
        if (_players isNotEqualTo []) then {_this remoteExecCall ["OCI_DropPod_fnc_seat", _players]};
    };
    // Where each pod stands: a fresh one takes its place later
    private _homes = _pods apply {
        private _parent = attachedTo _x;
        [getPosASL _x, vectorDir _x, vectorUp _x, _parent, if (isNull _parent) then {[]} else {_parent worldToModel ASLToAGL getPosWorld _x}]
    };
    private _fnc_putInPlace = {
        params ["_pod", "_home"];
        _home params ["_position", "_dir", "_up", "_parent", "_offset"];
        detach _pod;
        if (isNull _parent) then {
            [_pod, [_dir, _up]] remoteExecCall ["setVectorDirAndUp", _pod];
            _pod setPosASL _position;
        } else {
            _pod attachTo [_parent, _offset];
            [_pod, [_parent vectorWorldToModel _dir, _parent vectorWorldToModel _up]] remoteExecCall ["setVectorDirAndUp", _pod];
        };
    };

    {
        [_x, "close"] call OCI_DropPod_fnc_door;
        _x lock 2;
    } forEach _pods;
    sleep 1;

    private _stopped = false;
    for "_left" from _countdown to 1 step -1 do {
        _stopped = _console getVariable ["OCI_DropPod_stop", false];
        if (_stopped) exitWith {};
        // 24 seconds long, and OPTRE has it run about 20 seconds before the launch
        if (_left == (_countdown min 14)) then {["engine"] call _fnc_tell};
        ["tick", _left] call _fnc_tell;
        sleep 1;
    };
    if (_stopped || {_console getVariable ["OCI_DropPod_stop", false]}) exitWith {
        {_x lock 0} forEach _pods;
        ["stop"] call _fnc_tell;
        _console setVariable ["OCI_DropPod_countdown", [], true];
    };

    private _places = [];
    private _others = (count _pods - 1) max 1;
    {
        private _wanted = _spot;
        if (_forEachIndex > 0) then {
            _wanted = _spot getPos [(_all get "spread") * (0.8 + random 0.4), 360 / _others * _forEachIndex + random 15];
        };
        _places pushBack ([_wanted, _places] call OCI_DropPod_fnc_placeFor);
    } forEach _pods;

    // Black while they are moved up. They hang there in the dark, and see the ship and the ground once they are let go
    ["dark"] call _fnc_tell;
    if (_countdown < 1) then {["engine"] call _fnc_tell};
    sleep 0.6;
    private _vessel = [];
    if (_hasShip) then {
        _vessel = [_ship, [_spot select 0, _spot select 1, (getTerrainHeightASL _spot max 0) + _height], _pods] call OCI_DropPod_fnc_ship;
    };
    private _hooks = [];
    {
        // No ship, or no free bay in it: hung up in the air
        if (!_hasShip || {attachedTo _x != _vessel select 0}) then {
            private _hook = createVehicle ["Land_HelipadEmpty_F", [0, 0, 0], [], 0, "CAN_COLLIDE"];
            _hook setPosASL ((_places select _forEachIndex) vectorAdd [0, 0, _height + 15 * _forEachIndex]);
            _x attachTo [_hook, [0, 0, 0]];
            _hooks pushBack _hook;
        };
    } forEach _pods;
    sleep (DARK - 2);
    ["tone"] call _fnc_tell;
    sleep 2;

    {
        private _pod = _x;
        private _soldier = gunner _pod;
        private _from = getPosASL _pod;
        detach _pod;
        [_pod, [0, 0, 1]] remoteExecCall ["setVectorUp", _pod];
        [_pod, _soldier, _places select _forEachIndex, _from, _all get "fire"] call OCI_DropPod_fnc_start;
        playSound3D ["OPTRE_FunctionsLibrary\sound\PodDetach.ogg", _pod, false, _from, 2, 1, 500];
        if (isPlayer _soldier) then {["launch"] remoteExecCall ["OCI_DropPod_fnc_seat", _soldier]};
        sleep 0.35;
    } forEach _pods;
    {deleteVehicle _x} forEach _hooks;

    // Fresh pods in the bay, with the same names and the same things in them
    private _linked = _console getVariable ["OCI_DropPod_pods", []];
    {
        private _old = _x;
        private _index = _linked find _old;
        private _name = vehicleVarName _old;
        _old setVariable ["OCI_DropPod_main", objNull, true];   // no longer this console's
        if (_settings getOrDefault ["refill", true]) then {
            private _fresh = createVehicle ["OCI_DropPod", [0, 0, 1000 + 20 * _forEachIndex], [], 0, "CAN_COLLIDE"];
            [_fresh, _homes select _forEachIndex] call _fnc_putInPlace;
            [_fresh, _old getVariable ["OCI_DropPod_stock", []]] call OCI_DropPod_fnc_stock;
            if (_name != "") then {
                missionNamespace setVariable [_name, _fresh, true];
            };
            _fresh setVariable ["OCI_DropPod_stock", _old getVariable ["OCI_DropPod_stock", []]];
            _fresh setVariable ["OCI_DropPod_main", _console, true];
            // The name goes along, so that players who join later get both
            ["action", _fresh, _name] remoteExecCall ["OCI_DropPod_fnc_menu", 0, _fresh];
            _linked set [_index, _fresh];
        } else {
            _linked set [_index, objNull];
        };
    } forEach _pods;
    _console setVariable ["OCI_DropPod_pods", _linked select {!isNull _x}, true];
    {
        _x addCuratorEditableObjects [_linked select {!isNull _x}, true];
    } forEach allCurators;

    sleep 3;
    _console setVariable ["OCI_DropPod_countdown", [], true];
    sleep 25;
    {deleteVehicle _x} forEach _vessel;

    // Used pods go away when nobody needs them any more
    private _minutes = _settings getOrDefault ["cleanUp", 10];
    if (_minutes <= 0) exitWith {};
    sleep (60 * _minutes);
    while {_pods = _pods select {!isNull _x}; _pods isNotEqualTo []} do {
        {
            private _pod = _x;
            if (isNull gunner _pod && {allPlayers findIf {_x distance _pod < 50} < 0}) then {deleteVehicle _pod};
        } forEach _pods;
        sleep 30;
    };
};
