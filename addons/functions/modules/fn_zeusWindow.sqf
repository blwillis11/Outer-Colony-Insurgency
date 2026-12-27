/*
    The windows Zeus sees when placing a module (ZeusDisplays.hpp).
    ["load", display, window] fills the window with the choices, set to what this Zeus used last.
    ["start", display]        sends the choices to the module, which waits for them on the server.
    ["unload", display, code] removes the module if Zeus closed the window without pressing Start.
*/
params ["_mode", "_display", ["_argument", 0]];

private _fnc_logic = {
    missionNamespace getVariable ["BIS_fnc_initCuratorAttributes_target", objNull]
};

// Each field: [idc, variable of the module, default, choices as [name, value]]. A field without choices is a text box.
private _fnc_fields = {
    params ["_window"];
    private _fnc_list = {
        params ["_class"];
        ("true" configClasses (configFile >> _class)) apply {[getText (_x >> "name"), configName _x]}
    };
    private _sides = [["OPFOR", "EAST"], ["BLUFOR", "WEST"], ["Independent", "INDEPENDENT"]];
    private _markers = {
        params ["_idc", "_variable"];
        [
            [_idc, _variable, "", []],
            [_idc + 1, "finalWaypoint", "", [
                ["Hold there", ""], ["Garrison nearby buildings", "garrison"], ["Patrol the area", "patrol"], ["Go back to the start and repeat", "cycle"]
            ]]
        ]
    };
    switch _window do {
        case "airAssault": {
            private _factions = ["OCI_ModuleFactions"] call _fnc_list;
            private _compass = [["North", 0], ["North-East", 45], ["East", 90], ["South-East", 135], ["South", 180], ["South-West", 225], ["West", 270], ["North-West", 315]];
            [
                [2100, "box1", "OCLF", _factions],
                [2101, "squad2", "SAME", [["Same as the first", "SAME"], ["None", "NONE"]] + _factions],
                [2102, "Pelican_Unarmed_Colour", "AUTO", [
                    ["Same as the first squad", "AUTO"], ["OCLF", "OCLF"], ["23rd Marines", "Marines"], ["Peacekeepers", "Peacekeepers"], ["Blackhorse", "Blackhorse"]
                ]],
                [2103, "side", "AUTO", [["The first squad's own side", "AUTO"]] + _sides + [["Civilian", "CIVILIAN"]]],
                [2104, "vehicle", "", [["None", ""]] + (["OCI_ModuleVehicles"] call _fnc_list)],
                [2105, "spawnDir", -1, [["Random", -1]] + _compass],
                [2106, "exitDir", -1, [["Straight on", -1]] + _compass],
                [2107, "distance", 3000, [1000, 2000, 3000, 4000, 5000, 7500, 10000] apply {[str _x + " m", _x]}],
                [2108, "flyInHeight", 100, [50, 75, 100, 150, 200, 300, 500] apply {[str _x + " m", _x]}]
            ] + ([2109, "box3"] call _markers)
        };
        case "orcs": {
            private _soldiers = [["Nobody", "none"], ["Random", "random"]] + (["OCI_ModuleORCS"] call _fnc_list);
            private _fields = [];
            {
                _fields pushBack [2100 + _forEachIndex, "ORCS_Man_" + str (_forEachIndex + 1), "OCI_O_OCLF_A_O_Soldier" + _x, _soldiers];
            } forEach ["_TL", "_Medic", "_AR", "_AT", "_TL", "_Breacher", "_GL", "_M"];
            _fields + [[2108, "side", "EAST", _sides]] + ([2109, "waypoints"] call _markers)
        };
        case "squadDrop": {
            private _squads = ("isArray (_x >> 'dropSquad')" configClasses (configFile >> "OCI_ModuleFactions")) apply {[getText (_x >> "name"), configName _x]};
            [
                [2100, "squad", "OCLF", _squads],
                [2101, "side", "EAST", _sides]
            ] + ([2102, "waypoints"] call _markers)
        };
        default {[]};
    }
};

switch _mode do {
    case "load": {
        private _window = _argument;
        _display setVariable ["OCI_window", _window];
        _display setVariable ["OCI_logic", call _fnc_logic];
        private _last = createHashMapFromArray (profileNamespace getVariable ["OCI_zeus_" + _window, []]);
        {
            _x params ["_idc", "_variable", "_default", "_choices"];
            private _control = _display displayCtrl _idc;
            private _value = _last getOrDefault [_variable, _default];
            if (_choices isEqualTo []) then {
                _control ctrlSetText _value;
            } else {
                private _values = _choices apply {_x select 1};
                {_control lbAdd (_x select 0)} forEach _choices;
                // The last choice may be gone after an update
                private _index = _values find _value;
                if (_index < 0) then {
                    _index = (_values find _default) max 0;
                };
                _control lbSetCurSel _index;
            };
        } forEach ([_window] call _fnc_fields);
    };

    case "start": {
        private _window = _display getVariable ["OCI_window", ""];
        private _logic = _display getVariable ["OCI_logic", objNull];
        if (isNull _logic) then {
            _logic = call _fnc_logic;
        };
        private _settings = ([_window] call _fnc_fields) apply {
            _x params ["_idc", "_variable", "_default", "_choices"];
            private _control = _display displayCtrl _idc;
            private _value = if (_choices isEqualTo []) then {
                ctrlText _control
            } else {
                (_choices param [lbCurSel _control, ["", _default]]) select 1
            };
            [_variable, _value]
        };
        profileNamespace setVariable ["OCI_zeus_" + _window, _settings];
        // All in one variable, so that the server gets everything at once
        _logic setVariable ["OCI_zeusSettings", _settings, true];
        _display closeDisplay 1;
    };

    case "unload": {
        if (_argument != 1) then {
            deleteVehicle (_display getVariable ["OCI_logic", objNull]);
        };
    };
};
