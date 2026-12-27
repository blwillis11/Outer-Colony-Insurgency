/*
    The drop menu at a console (Menu.hpp). Runs on the machine of the player who uses it; fn_launch.sqf does the rest on the server.
    ["action", object]         gives a console, or a pod for whoever sits in it, the action that opens the menu
    ["open", object]           opens the menu
    ["load", display]          fills it
    ["update", display]        shows what changed: who sits in which pod, the countdown
    ["pod", display, row]      takes a pod along or leaves it out
    ["choose", display, idc]   picks a ship, a countdown or entry fire
    ["slider", display]        height and spread
    ["map", display, click]    picks the landing spot
    ["draw", display, map]     draws the spot on the map
    ["launch", display]        starts the countdown, or stops it
*/
params ["_mode", ["_display", displayNull], ["_argument", 0]];

#define GOLD [0.831,0.686,0.216,1]
#define LINE [0.165,0.188,0.22,1]
#define CARD [0.047,0.071,0.102,1]
#define PICKED [0.137,0.141,0.114,1]
#define TEXT [0.91,0.925,0.945,1]
#define MUTED [0.561,0.608,0.678,1]
#define RED [0.9,0.35,0.28,1]
#define COUNTDOWNS [0, 10, 30, 60]

// The console the menu is open for, and what is picked in it
private _fnc_console = {uiNamespace getVariable ["OCI_DropPod_menuConsole", objNull]};
private _fnc_picked = {uiNamespace getVariable ["OCI_DropPod_menuPicked", createHashMap]};
private _fnc_settings = {createHashMapFromArray (call _fnc_console getVariable ["OCI_DropPod_console", []])};
private _fnc_ships = {
    private _ships = ("isClass (configFile >> 'CfgVehicles' >> (getArray (_x >> 'parts') select 0 select 0))" configClasses (configFile >> "OCI_DropPod_Ships")) apply {
        [configName _x, getText (_x >> "name")]
    };
    _ships + [["None", "NO SHIP"]]
};
private _fnc_allowed = {
    params ["_spot"];
    private _areas = (call _fnc_settings) getOrDefault ["areas", []];
    if (surfaceIsWater _spot) exitWith {"That is water"};
    if (_areas isNotEqualTo [] && {_areas findIf {_spot inArea _x} < 0}) exitWith {"Outside the landing area"};
    ""
};
private _fnc_mark = {
    params ["_idc", "_active", ["_text", nil]];
    private _choice = _display displayCtrl _idc;
    (_choice controlsGroupCtrl 10) ctrlSetBackgroundColor ([LINE, GOLD] select _active);
    (_choice controlsGroupCtrl 11) ctrlSetBackgroundColor ([CARD, PICKED] select _active);
    (_choice controlsGroupCtrl 12) ctrlSetTextColor ([MUTED, GOLD] select _active);
    if (!isNil "_text") then {(_choice controlsGroupCtrl 12) ctrlSetText _text};
};

switch _mode do {
    case "action": {
        private _console = _display;    // no menu yet
        if (isNull _console) exitWith {};
        if (_argument isEqualType "" && {_argument != ""}) then {_console setVehicleVarName _argument};
        if (!hasInterface) exitWith {};
        _console addAction [
            "<t color='#D4AF37'>Drop pod control</t>",
            {["open", _this select 0] call OCI_DropPod_fnc_menu},
            nil, 6, true, true, "",
            "['allowed', _target, _this] call OCI_DropPod_fnc_menu",
            4
        ];
    };

    case "allowed": {
        private _main = _display getVariable ["OCI_DropPod_main", objNull];
        if (isNull _main || {_display isKindOf "OCI_DropPod" && {vehicle _argument != _display}}) exitWith {false};
        private _side = (createHashMapFromArray (_main getVariable ["OCI_DropPod_console", []])) getOrDefault ["side", "ANY"];
        _side == "ANY" || {side group _argument == ([west, east, independent] param [["WEST", "EAST", "INDEPENDENT"] find _side, civilian])}
    };

    case "open": {
        private _console = _display getVariable ["OCI_DropPod_main", objNull];
        if (isNull _console) exitWith {};
        uiNamespace setVariable ["OCI_DropPod_menuFrom", _display];
        uiNamespace setVariable ["OCI_DropPod_menuConsole", _console];
        createDialog "OCI_DropPod_Menu";
    };

    case "load": {
        private _console = call _fnc_console;
        private _settings = call _fnc_settings;
        private _last = createHashMapFromArray (profileNamespace getVariable ["OCI_DropPod_menu", []]);
        private _ships = (call _fnc_ships) apply {_x select 0};
        private _ship = _settings getOrDefault ["ship", ""];
        if (_ship == "") then {_ship = _last getOrDefault ["ship", _ships select 0]};
        if !(_ship in _ships) then {_ship = "None"};

        private _picked = createHashMapFromArray [
            ["ship", _ship],
            ["height", _settings getOrDefault ["height", 3000]],
            ["spread", _last getOrDefault ["spread", 20]],
            ["countdown", _last getOrDefault ["countdown", 10]],
            ["fire", _last getOrDefault ["fire", true]],
            ["spot", _console getVariable ["OCI_DropPod_lastSpot", []]],
            ["skipped", []],    // pods with someone in them that stay
            ["extra", []]       // empty pods that go
        ];
        uiNamespace setVariable ["OCI_DropPod_menuPicked", _picked];

        (_display displayCtrl 1900) sliderSetRange [1000, 6000];
        (_display displayCtrl 1900) sliderSetSpeed [500, 500];
        (_display displayCtrl 1900) sliderSetPosition (_picked get "height");
        (_display displayCtrl 1901) sliderSetRange [10, 100];
        (_display displayCtrl 1901) sliderSetSpeed [10, 10];
        (_display displayCtrl 1901) sliderSetPosition (_picked get "spread");

        private _map = _display displayCtrl 1200;
        private _spot = _picked get "spot";
        private _center = if (_spot isEqualTo []) then {getPosWorld _console} else {_spot};
        _map ctrlMapAnimAdd [0, 0.15, _center];
        ctrlMapAnimCommit _map;

        ["update", _display] call OCI_DropPod_fnc_menu;
        [{
            params ["_display", "_handle"];
            if (isNull _display) exitWith {[_handle] call CBA_fnc_removePerFrameHandler};
            ["update", _display] call OCI_DropPod_fnc_menu;
        }, 0.25, _display] call CBA_fnc_addPerFrameHandler;
    };

    case "update": {
        private _console = call _fnc_console;
        if (isNull _console || {!alive player} || {player distance (uiNamespace getVariable ["OCI_DropPod_menuFrom", _console]) > 12 && {!(vehicle player in (_console getVariable ["OCI_DropPod_pods", []]))}}) exitWith {
            _display closeDisplay 2;
        };
        private _picked = call _fnc_picked;
        private _settings = call _fnc_settings;

        // Pods
        private _list = _display displayCtrl 1500;
        private _pods = _console getVariable ["OCI_DropPod_pods", []];
        private _going = [];
        while {lbSize _list > count _pods} do {_list lbDelete (lbSize _list - 1)};
        {
            if (lbSize _list <= _forEachIndex) then {_list lbAdd ""};
            private _soldier = gunner _x;
            private _here = !isNull _x && {!(_x getVariable ["OCI_DropPod_falling", false])};
            private _goes = _here && {if (isNull _soldier) then {_x in (_picked get "extra")} else {!(_x in (_picked get "skipped"))}};
            if (_goes) then {_going pushBack _x};
            private _name = vehicleVarName _x;
            if (_name == "") then {_name = format ["Pod %1", _forEachIndex + 1]};
            _list lbSetText [_forEachIndex, format ["%1  %2", ["   ", "> "] select _goes, toUpper (_name splitString "_" joinString " ")]];
            _list lbSetTextRight [_forEachIndex, if (!_here) then {"Gone"} else {if (isNull _soldier) then {"Empty"} else {name _soldier}}];
            private _color = [MUTED, GOLD] select _goes;
            _list lbSetColor [_forEachIndex, _color];
            _list lbSetSelectColor [_forEachIndex, _color];
            _list lbSetColorRight [_forEachIndex, [MUTED, TEXT] select _goes];
            _list lbSetSelectColorRight [_forEachIndex, [MUTED, TEXT] select _goes];
        } forEach _pods;
        _picked set ["going", _going];
        (_display displayCtrl 1202) ctrlSetText format ["%1 of %2 will drop", count _going, count _pods];

        // Choices
        private _ships = call _fnc_ships;
        private _fixed = (_settings getOrDefault ["ship", ""]) != "";
        for "_i" from 0 to 2 do {
            private _choice = _display displayCtrl (2300 + _i);
            private _ship = _ships param [_i, []];
            private _show = _ship isNotEqualTo [] && {!_fixed || {_ship select 0 == _picked get "ship"}};
            _choice ctrlShow _show;
            if (_show) then {[2300 + _i, _ship select 0 == _picked get "ship", _ship select 1] call _fnc_mark};
        };
        {
            [2310 + _forEachIndex, _x == _picked get "countdown", [format ["%1 s", _x], "NONE"] select (_x == 0)] call _fnc_mark;
        } forEach COUNTDOWNS;
        [2320, _picked get "fire", "ON"] call _fnc_mark;
        [2321, !(_picked get "fire"), "OFF"] call _fnc_mark;
        (_display displayCtrl 1203) ctrlSetText format ["%1 m", _picked get "height"];
        (_display displayCtrl 1204) ctrlSetText format ["%1 m", _picked get "spread"];

        // What is still missing, or how the drop is going
        private _spot = _picked get "spot";
        (_display displayCtrl 1201) ctrlSetText (if (_spot isEqualTo []) then {"Click the map"} else {"Grid " + mapGridPosition _spot});
        private _countdown = _console getVariable ["OCI_DropPod_countdown", []];
        private _launch = _display displayCtrl 2200;
        private _status = _display displayCtrl 1205;
        private _say = {
            params ["_text", "_color"];
            _status ctrlSetText _text;
            _status ctrlSetTextColor _color;
        };
        if (_countdown isNotEqualTo []) exitWith {
            private _left = ceil ((_countdown select 0) - CBA_missionTime);
            _launch ctrlSetText "ABORT";
            _launch ctrlEnable (_left > 0);
            [if (_left > 0) then {format ["LAUNCH IN %1", _left]} else {"PODS AWAY"}, GOLD] call _say;
        };
        _launch ctrlSetText "LAUNCH";
        private _problem = if (_going isEqualTo []) then {
            "Nobody is in a pod yet"
        } else {
            if (_spot isEqualTo []) then {"Pick a landing spot on the map"} else {[_spot] call _fnc_allowed}
        };
        _launch ctrlEnable (_problem == "");
        if (_problem == "") then {
            [format ["Ready. About %1 s to the ground.", round ((_picked get "height") / 160 + 6)], TEXT] call _say;
        } else {
            [_problem, [MUTED, RED] select (_going isNotEqualTo [] && {_spot isNotEqualTo []})] call _say;
        };
    };

    case "pod": {
        if (_argument < 0) exitWith {};
        private _pod = (call _fnc_console getVariable ["OCI_DropPod_pods", []]) param [_argument, objNull];
        private _list = (call _fnc_picked) get (["skipped", "extra"] select isNull gunner _pod);
        if (_pod in _list) then {
            _list deleteAt (_list find _pod);
        } else {
            _list pushBack _pod;
        };
        // So that the same row can be clicked again
        (_display displayCtrl 1500) lbSetCurSel -1;
        ["update", _display] call OCI_DropPod_fnc_menu;
    };

    case "choose": {
        private _picked = call _fnc_picked;
        switch (true) do {
            case (_argument < 2310): {_picked set ["ship", ((call _fnc_ships) param [_argument - 2300, ["None"]]) select 0]};
            case (_argument < 2320): {_picked set ["countdown", COUNTDOWNS select (_argument - 2310)]};
            default {_picked set ["fire", _argument == 2320]};
        };
        ["update", _display] call OCI_DropPod_fnc_menu;
    };

    case "slider": {
        private _picked = call _fnc_picked;
        _picked set ["height", 100 * round (sliderPosition (_display displayCtrl 1900) / 100)];
        _picked set ["spread", 5 * round (sliderPosition (_display displayCtrl 1901) / 5)];
        ["update", _display] call OCI_DropPod_fnc_menu;
    };

    case "map": {
        _argument params ["_map", "_button", "_x", "_y"];
        if (_button != 0) exitWith {};
        (call _fnc_picked) set ["spot", _map ctrlMapScreenToWorld [_x, _y]];
        ["update", _display] call OCI_DropPod_fnc_menu;
    };

    case "draw": {
        private _map = _argument;
        private _console = call _fnc_console;
        private _picked = call _fnc_picked;
        {
            _x params ["_middle", "_a", "_b", "_angle", "_isRectangle"];
            if (_isRectangle) then {
                _map drawRectangle [_middle, _a, _b, _angle, [0.2, 0.5, 0.6, 1], ""];
            } else {
                _map drawEllipse [_middle, _a, _b, _angle, [0.2, 0.5, 0.6, 1], ""];
            };
        } forEach ((call _fnc_settings) getOrDefault ["areas", []]);
        _map drawIcon ["\a3\ui_f\data\map\markers\military\box_ca.paa", [0.2, 0.5, 0.6, 1], getPosWorld _console, 18, 18, 0, "Console", 0, 0.05, "RobotoCondensed", "right"];

        private _spot = _picked getOrDefault ["spot", []];
        if (_spot isEqualTo []) exitWith {};
        private _good = ([_spot] call _fnc_allowed) == "";
        private _color = [[0.8, 0.1, 0.05, 1], [0.6, 0.42, 0, 1]] select _good;
        if (count (_picked getOrDefault ["going", []]) > 1) then {
            private _radius = (_picked get "spread") * 1.2;
            _map drawEllipse [_spot, _radius, _radius, 0, _color, ""];
        };
        _map drawIcon ["\a3\ui_f\data\map\markers\military\end_ca.paa", _color, _spot, 28, 28, 0, "LZ", 0, 0.06, "PuristaBold", "right"];
    };

    case "launch": {
        private _console = call _fnc_console;
        if ((_console getVariable ["OCI_DropPod_countdown", []]) isNotEqualTo []) exitWith {
            [_console, player] remoteExecCall ["OCI_DropPod_fnc_launch", 2];
        };
        private _picked = call _fnc_picked;
        private _settings = ["ship", "height", "spread", "countdown", "fire"] apply {[_x, _picked get _x]};
        profileNamespace setVariable ["OCI_DropPod_menu", _settings];
        [_console, player, _picked get "going", _picked get "spot", _settings] remoteExecCall ["OCI_DropPod_fnc_launch", 2];
        // Whoever goes along wants to see it. The menu opens again from the seat, to stop the countdown
        if (vehicle player in (_picked get "going")) then {_display closeDisplay 1};
    };
};
