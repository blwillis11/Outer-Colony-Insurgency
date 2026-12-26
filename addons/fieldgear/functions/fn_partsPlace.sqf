/*
    Puts the parts of an assembled object (radio set, command table) in place.
    Creates them the first time, and moves them along when the object is moved in Eden.
    The parts come from oci_parts[] in the object's config: {class, {right, forward, up}, direction}.
    [object] call OCI_fnc_partsPlace;
*/
params [["_object", objNull, [objNull]]];

if (!isServer || {isNull _object}) exitWith {};

private _config = getArray (configOf _object >> "oci_parts");
private _parts = _object getVariable ["OCI_parts", []];

if (_parts isEqualTo [] || {(_parts findIf {isNull _x}) != -1}) then {
    {deleteVehicle _x} forEach _parts;
    _parts = _config apply {
        private _part = createVehicle [_x select 0, [0, 0, 0], [], 0, "CAN_COLLIDE"];
        _part allowDamage false;
        _part
    };
    // Public, so that the machine that deletes the object can also delete its parts
    _object setVariable ["OCI_parts", _parts, true];
};

{
    (_config select _forEachIndex) params ["", "_offset", "_direction"];
    private _forward = [sin _direction, cos _direction, 0];

    if (is3DEN) then {
        _x setPosWorld (_object modelToWorldWorld _offset);
        _x setVectorDirAndUp [_object vectorModelToWorld _forward, vectorUp _object];
    } else {
        // Attached, so they also follow when a Zeus moves the object
        _x attachTo [_object, _offset];
        _x setVectorDirAndUp [_forward, [0, 0, 1]];
    };
} forEach _parts;
