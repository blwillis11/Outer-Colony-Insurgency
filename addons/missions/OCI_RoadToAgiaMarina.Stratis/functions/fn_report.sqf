/*
    Checks the placed units and vehicles against their configs, for testing the mod.
    Writes the result to the map's Test report page and the RPT log, and returns the lines.
*/
private _lines = [];
private _vehicles = vehicles select {typeOf _x select [0, 3] in ["PK_", "OCI"]};
private _units = allUnits select {typeOf _x select [0, 4] == "OCI_"};

// Units: weapons and magazines that didn't make it from the config onto the unit
private _checked = [];
{
    private _type = typeOf _x;
    if !(_type in _checked) then {
        _checked pushBack _type;
        private _config = configFile >> "CfgVehicles" >> _type;
        private _wanted = getArray (_config >> "weapons") - ["Throw", "Put"];
        private _carried = weapons _x;
        private _missing = _wanted select {
            private _weapon = _x;
            _carried findIf {_x == _weapon || {[_x] call BIS_fnc_baseWeapon == [_weapon] call BIS_fnc_baseWeapon}} == -1
        };
        if (_missing isNotEqualTo []) then {
            _lines pushBack format ["%1: missing weapons %2", _type, _missing];
        };

        private _want = count getArray (_config >> "magazines");
        private _have = count magazinesAmmoFull _x;
        if (_have < _want) then {
            _lines pushBack format ["%1: has %2 of %3 magazines, the rest don't fit", _type, _have, _want];
        };
        if (uniform _x == "") then {
            _lines pushBack format ["%1: no uniform", _type];
        };
    };
} forEach _units;

// Vehicles: texture files that don't exist, and crews from the wrong faction
_checked = [];
{
    private _type = typeOf _x;
    if !(_type in _checked) then {
        _checked pushBack _type;
        {
            if (_x != "" && {_x select [0, 1] != "#"} && {!fileExists _x} && {!fileExists ("\" + _x)}) then {
                _lines pushBack format ["%1: missing texture %2", _type, _x];
            };
        } forEach getObjectTextures _x;

        private _faction = faction _x;
        {
            if (faction _x != _faction) then {
                _lines pushBack format ["%1: crewed by %2", _type, typeOf _x];
            };
        } forEach crew _x;
    };
} forEach _vehicles;

if (_lines isEqualTo []) then {
    _lines pushBack "No problems found.";
};

{
    diag_log text format ["[OCI mission report] %1", _x];
} forEach _lines;

player createDiaryRecord ["OCIM_Test", ["Test report", (_lines joinString "<br/>")]];

_lines
