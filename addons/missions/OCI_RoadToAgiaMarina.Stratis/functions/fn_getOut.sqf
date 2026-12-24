/*
    Orders AI units out of their vehicle and keeps them out.
    [units] call OCIM_fnc_getOut;
*/
params ["_units"];

{
    if (!isPlayer _x && {!isNull objectParent _x}) then {
        unassignVehicle _x;
        [_x] orderGetIn false;
        doGetOut _x;
    };
} forEach _units;
