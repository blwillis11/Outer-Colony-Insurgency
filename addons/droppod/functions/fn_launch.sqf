/*
    Starts the countdown of the drop menu (fn_menu.sqf), or stops it. At zero whoever sits in the linked pods is taken along.
    Until then the pods stay open: people can still get in and out. Server only.

    0: OBJECT - the console
    1: OBJECT - the player who pressed the button
    2: ARRAY  - pods that go even if nobody sits in them. The players can pick more in the menu
    3: ARRAY  - where the first pod lands. Nothing: stop the countdown
    4: ARRAY  - what was picked, as [name, value] pairs: "ship", "height", "spread", "countdown". A script can also set "fire" to false for a drop without reentry flames.
                "bays" is a list of [bay, landing spot] for bays that land somewhere else

    From a script: [myConsole, objNull, [], getMarkerPos "lz", [["ship", "None"], ["height", 5000]]] call OCI_DropPod_fnc_launch
*/
#define DOORS 1     // seconds for the doors to close
#define FADE 0.6    // until the picture is black
#define DARK 8      // from there to the launch
#define LIGHT 4     // seconds before the launch when the picture comes back: time to see the ship from the seat
#define ONE_SHIP 500    // meters between landing spots that one ship can serve
#define NEAR 40     // meters around the console where players are told that nobody was in a pod

params ["_console", "_player", ["_extra", []], ["_spot", []], ["_picked", []]];
if (!isServer || {isNull _console}) exitWith {};

if ((_console getVariable ["OCI_DropPod_countdown", []]) isNotEqualTo []) exitWith {
    if (_spot isEqualTo []) then {_console setVariable ["OCI_DropPod_stop", true]};
};

private _settings = createHashMapFromArray (_console getVariable ["OCI_DropPod_console", []]);
private _all = createHashMapFromArray [["ship", "None"], ["height", 5000], ["spread", 20], ["countdown", 10], ["fire", true], ["bays", []]];
{_all set _x} forEach _picked;
private _areas = _settings getOrDefault ["areas", []];
private _fnc_wrong = {
    params ["_place"];
    _place isEqualTo [] || {surfaceIsWater _place} || {_areas isNotEqualTo [] && {_areas findIf {_place inArea _x} < 0}}
};
if ([_spot] call _fnc_wrong) exitWith {};
_all set ["bays", (_all get "bays") select {!([_x select 1] call _fnc_wrong)}];

if (_extra isNotEqualTo []) then {
    (_console getVariable ["OCI_DropPod_choice", [[], [], []]]) params ["_before", "_skipped", ["_staying", []]];
    _console setVariable ["OCI_DropPod_choice", [_before + _extra, _skipped - _extra, _staying], true];
};
_console setVariable ["OCI_DropPod_stop", false];
_console setVariable ["OCI_DropPod_lastSpot", _spot, true];
_console setVariable ["OCI_DropPod_lastBays", _all get "bays", true];
_console setVariable ["OCI_DropPod_countdown", [CBA_missionTime + (_all get "countdown")], true];

[_console, _spot, _all, _settings] spawn {
    params ["_console", "_spot", "_all", "_settings"];
    private _height = _all get "height";
    private _zero = (_console getVariable "OCI_DropPod_countdown") select 0;
    private _launch = _zero + DOORS + FADE + DARK;
    private _ship = configFile >> "OCI_DropPod_Ships" >> (_all get "ship");
    private _hasShip = isClass _ship && {isClass (configFile >> "CfgVehicles" >> (getArray (_ship >> "parts") select 0 select 0))};

    // The countdown: only for players who sit in one of these pods. Whoever gets out no longer sees or hears it
    private _told = [];
    private _fnc_tellSeated = {
        private _pods = _console getVariable ["OCI_DropPod_pods", []];
        private _players = allPlayers select {alive _x && {vehicle _x in _pods}};
        private _gone = _told select {!isNull _x && {!(_x in _players)}};
        if (_gone isNotEqualTo []) then {["out"] remoteExecCall ["OCI_DropPod_fnc_seat", _gone]};
        if (_players isNotEqualTo []) then {_this remoteExecCall ["OCI_DropPod_fnc_seat", _players]};
        _told = _players;
    };
    private _fnc_stopped = {_console getVariable ["OCI_DropPod_stop", false]};
    for "_left" from (_all get "countdown") to 1 step -1 do {
        waitUntil {CBA_missionTime >= _zero - _left || _fnc_stopped};
        if (call _fnc_stopped) exitWith {};
        ["tick", _left, _launch - CBA_missionTime] call _fnc_tellSeated;
    };
    waitUntil {CBA_missionTime >= _zero || _fnc_stopped};
    if (call _fnc_stopped) exitWith {
        ["stop"] call _fnc_tellSeated;
        _console setVariable ["OCI_DropPod_countdown", [], true];
    };

    // Zero: whoever sits in a pod now goes, and the empty pods that were picked
    private _pods = [_console] call OCI_DropPod_fnc_going;
    if (_pods isEqualTo []) exitWith {
        private _near = allPlayers select {_x distance _console < NEAR};
        if (_near isNotEqualTo []) then {["nobody"] remoteExecCall ["OCI_DropPod_fnc_seat", _near]};
        _console setVariable ["OCI_DropPod_countdown", [], true];
    };
    ["zero"] call _fnc_tellSeated;
    diag_log text format ["Drop pods: %1 from %2 m, ship %3 (%4)", count _pods, _height, _all get "ship", ["not there", "there"] select _hasShip];
    {
        [_x, "close"] call OCI_DropPod_fnc_door;
        [_x, 2] remoteExecCall ["lock", _x];
        _x setVariable ["OCI_DropPod_sealed", true, true];  // its doors stay shut until it has landed
    } forEach _pods;

    private _fnc_tell = {
        private _players = (_pods apply {gunner _x}) select {!isNull _x && {isPlayer _x}};
        if (_players isNotEqualTo []) then {_this remoteExecCall ["OCI_DropPod_fnc_seat", _players]};
    };
    ["engine", 0, _launch - CBA_missionTime] call _fnc_tell;

    // Where each pod stands: a fresh one takes its place later
    private _homes = _pods apply {
        private _parent = attachedTo _x;
        [getPosASL _x, vectorDir _x, vectorUp _x, _parent, if (isNull _parent) then {[]} else {_parent worldToModel ASLToAGL getPosWorld _x}]
    };
    private _fnc_putInPlace = {
        params ["_pod", "_home"];
        _home params ["_position", "_dir", "_up", "_parent", "_offset"];
        if (isNull _parent) then {
            _pod setVectorDirAndUp [_dir, _up];
            _pod setPosASL _position;
        } else {
            _pod attachTo [_parent, _offset];
            _pod setVectorDirAndUp [_parent vectorWorldToModel _dir, _parent vectorWorldToModel _up];
        };
    };

    // One group of pods for each landing spot: the first pod on it, the others in a ring around it
    private _spots = createHashMapFromArray (_all get "bays");
    private _groups = [];
    {
        private _where = _spots getOrDefault [_x getVariable ["OCI_DropPod_bay", ""], _spot];
        private _index = _groups findIf {(_x select 0) distance2D _where < 5};
        if (_index < 0) then {_index = _groups pushBack [_where, []]};
        (_groups select _index select 1) pushBack _x;
    } forEach _pods;
    private _places = [];
    {
        private _pod = _x;
        (_groups select (_groups findIf {_pod in (_x select 1)})) params ["_where", "_together"];
        private _index = _together find _pod;
        private _wanted = _where;
        if (_index > 0) then {
            _wanted = _where getPos [(_all get "spread") * (0.8 + random 0.4), 360 / ((count _together - 1) max 1) * _index + random 15];
        };
        _places pushBack ([_wanted, _places] call OCI_DropPod_fnc_placeFor);
    } forEach _pods;
    sleep DOORS;

    // Black while they are moved up. They hang there in the dark at first, then see the ship and the ground until they are let go
    ["dark"] call _fnc_tell;
    sleep FADE;
    private _vessel = [];
    if (_hasShip) then {
        // Landing spots far from each other get a ship each
        private _ships = [];
        {
            _x params ["_where", "_together"];
            private _index = _ships findIf {(_x select 0) distance2D _where < ONE_SHIP};
            if (_index < 0) then {_ships pushBack [_where, +_together]} else {(_ships select _index select 1) append _together};
        } forEach _groups;
        {
            _x params ["_where", "_together"];
            _vessel append ([_ship, [_where select 0, _where select 1, (getTerrainHeightASL _where max 0) + _height], _together] call OCI_DropPod_fnc_ship);
        } forEach _ships;
    };
    private _hooks = [];
    {
        // No ship, or no free bay in it: hung up in the air
        if (!_hasShip || {!(attachedTo _x in _vessel)}) then {
            private _up = (_places select _forEachIndex) vectorAdd [0, 0, _height + 15 * _forEachIndex];
            private _hook = createVehicle ["Land_HelipadEmpty_F", ASLToAGL _up, [], 0, "CAN_COLLIDE"];    // see fn_ship.sqf
            _hook setPosASL _up;
            _x attachTo [_hook, [0, 0, 0]];
            _hooks pushBack _hook;
        };
    } forEach _pods;
    // The sounds must end with the launch, however long the ship took to load
    sleep (DARK - LIGHT);
    ["light", 0, LIGHT] call _fnc_tell;
    sleep (LIGHT - 2);
    ["tone", 0, 2] call _fnc_tell;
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

    // Fresh pods in the bay, with the same names. They are empty: what was stored in the old ones went down with them
    private _linked = _console getVariable ["OCI_DropPod_pods", []];
    {
        private _old = _x;
        private _index = _linked find _old;
        private _name = vehicleVarName _old;
        if (_settings getOrDefault ["refill", true]) then {
            private _fresh = createVehicle ["OCI_DropPod", [0, 0, 1000 + 20 * _forEachIndex], [], 0, "CAN_COLLIDE"];
            [_fresh, _homes select _forEachIndex] call _fnc_putInPlace;
            if (_name != "") then {
                missionNamespace setVariable [_name, _fresh, true];
                [_fresh, _name] remoteExecCall ["setVehicleVarName", 0, _fresh];    // also for players who join later
            };
            _fresh setVariable ["OCI_DropPod_bay", _old getVariable ["OCI_DropPod_bay", ""], true];
            _linked set [_index, _fresh];
        } else {
            _linked set [_index, objNull];
        };
    } forEach _pods;
    _console setVariable ["OCI_DropPod_pods", _linked select {!isNull _x}, true];
    {
        _x addCuratorEditableObjects [_linked select {!isNull _x}, true];
    } forEach allCurators;

    _console setVariable ["OCI_DropPod_choice", [[], [], []], true];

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
