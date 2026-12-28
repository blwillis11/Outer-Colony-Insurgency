/*
    Puts a ship of OCI_DropPod_Ships into the sky and hangs pods into its bays. Server only.

    0: CONFIG - the ship
    1: ARRAY  - where, ASL
    2: ARRAY  - the pods. Those that find no free bay are left where they are

    Returns the parts of the ship, for deleting it later.
*/
params ["_config", "_place", "_pods"];
private _main = objNull;
private _ship = [];
{
    _x params ["_class", "_offset"];
    // Made in its final place, facing north: a ship that is made elsewhere and then moved or turned stays there for about ten
    // seconds on the players' machines
    private _where = if (isNull _main) then {_place} else {AGLToASL (_main modelToWorld _offset)};
    private _part = createVehicle [_class, ASLToAGL _where, [], 0, "CAN_COLLIDE"];
    _part allowDamage false;
    _part setPosASL _where;
    _part setVectorUp [0, 0, 1];
    if (isNull _main) then {_main = _part};
    _ship pushBack _part;
} forEach getArray (_config >> "parts");

private _bays = [];
{
    _x params ["_first", "_next", "_count", "_facing"];
    for "_i" from 0 to _count - 1 do {
        _bays pushBack [_first vectorAdd (_next vectorMultiply _i), _facing];
    };
} forEach getArray (_config >> "rows");
{
    if (_forEachIndex >= count _bays) exitWith {};
    (_bays select _forEachIndex) params ["_bay", "_facing"];
    _x attachTo [_main, _bay];
    [_x, [[sin _facing, cos _facing, 0], [0, 0, 1]]] remoteExecCall ["setVectorDirAndUp", _x];
} forEach _pods;
_ship
