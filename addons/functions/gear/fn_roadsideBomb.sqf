/*
    A Militia roadside bomb: a real IED next to a piece of litter. Called by the init event handler of the litter.
    It goes off when someone comes close. It can be found and defused like any other mine.
*/
params ["_object"];

if (is3DEN || {!isServer}) exitWith {};

// Wait for the start of the mission, when the settings from Eden are in
[_object] spawn {
    params ["_object"];
    waitUntil {
        sleep 0.1;
        time > 0
    };
    if (isNull _object) exitWith {};

    private _reach = (((0 boundingBoxReal _object) select 1) select 1) + 0.2;
    private _place = {
        private _position = _object modelToWorld [0, -_reach, 0];
        _position set [2, 0];
        _position
    };
    private _mine = createMine [getText (configOf _object >> "oci_bombMine"), call _place, [], 0];
    _object setVariable ["OCI_bomb_mine", _mine, true];

    private _radius = (_object getVariable ["OCI_bomb_radius", 6]) max 1;
    private _onlyVehicles = _object getVariable ["OCI_bomb_vehiclesOnly", true];
    private _safeSide = [sideUnknown, west, east, independent] select (_object getVariable ["OCI_bomb_safeSide", 0]);
    private _militia = ["OCI_Militia_Fac", "OCI_Militia_OPFOR_Fac"];

    // Never for the Militia, civilians, the side set in Eden, or people who creep up to defuse it
    private _setsOff = {
        !(faction _x in _militia) && {!(side group _x in [_safeSide, civilian])} && {alive _x} && {!isNull objectParent _x || {!_onlyVehicles && {vectorMagnitude velocity _x > 1.7}}}
    };

    while {mineActive _mine} do {
        private _near = _object nearEntities [["CAManBase", "LandVehicle"], 200];
        if (_near isEqualTo []) then {
            sleep 2;
        } else {
            sleep 0.15;
        };
        if (isNull _object) exitWith {
            deleteVehicle _mine;
        };
        // Zeus moved it
        private _now = call _place;
        if (_mine distance2D _now > 0.5) then {
            _mine setPosATL _now;
        };
        private _people = flatten ((_object nearEntities [["CAManBase", "LandVehicle"], _radius]) apply {
            if (_x isKindOf "CAManBase") then {_x} else {crew _x}
        });
        if (mineActive _mine && {_people findIf _setsOff >= 0}) exitWith {
            _mine setDamage 1;
            deleteVehicle _object;
        };
    };
};
