/*
    Drops ORCS in HEV pods.

    0: ARRAY or NUMBER - classes of the soldiers, or how many random ones
    1: ARRAY  - position
    2: ARRAY  - names of map markers to follow
    3: STRING - at the end: "", "garrison", "patrol" or "cycle"
    4: SIDE

    [["OCI_O_OCLF_A_O_Soldier_TL", "OCI_O_OCLF_A_O_Soldier"], getPosATL player, ["M1", "M2"], "garrison", east] call OCI_fnc_CS_ORCSHEV;
    Returns the group. Server only.
*/
params [["_soldiers", 4, [0, []]], ["_position", [0, 0, 0]], ["_markers", []], ["_task", "garrison"], ["_side", east]];

if (!isServer || {_position isEqualTo [0, 0, 0]}) exitWith {grpNull};

if (_soldiers isEqualType 0) then {
    private _all = ("true" configClasses (configFile >> "OCI_ModuleORCS")) apply {configName _x};
    private _picked = [];
    for "_i" from 1 to _soldiers do {
        _picked pushBack selectRandom _all;
    };
    _soldiers = _picked;
};

[_soldiers, _position, _markers, _task, _side] call OCI_fnc_dropPods
