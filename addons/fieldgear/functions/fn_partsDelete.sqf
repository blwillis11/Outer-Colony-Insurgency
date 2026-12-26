/*
    Deletes the parts of an assembled object together with the object.
    [object] call OCI_fnc_partsDelete;
*/
params [["_object", objNull, [objNull]]];

{
    deleteVehicle _x;
} forEach (_object getVariable ["OCI_parts", []]);
_object setVariable ["OCI_parts", nil];
