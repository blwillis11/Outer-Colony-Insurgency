/*
    Hangs the riot baton on a unit's hip and lets players use it. Called on every machine when the unit is created.
*/
params ["_unit"];

if (is3DEN) exitWith {};

if (hasInterface) then {
    _unit addAction [
        "Strike with baton", {[_this select 0] call OCI_fnc_batonStrike},
        nil, 5, true, true, "",
        "_this isEqualTo _target && {isNull objectParent _this} && {cursorObject isKindOf 'CAManBase'} && {alive cursorObject} && {isNull objectParent cursorObject} && {_this distance cursorObject < 2.5}"
    ];
};

_unit addEventHandler ["Deleted", {
    params ["_unit"];
    if (isServer) then {
        deleteVehicle (_unit getVariable ["OCI_baton", objNull]);
    };
}];

if (local _unit) then {
    private _baton = createVehicle ["OCI_RiotBaton", [0, 0, 0], [], 0, "CAN_COLLIDE"];
    _baton attachTo [_unit, [0.21, 0.02, -0.05], "pelvis"];
    _unit setVariable ["OCI_baton", _baton, true];
};
