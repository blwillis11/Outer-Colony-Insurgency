/*
    Lets a player with a pathfinder unit mark landing zones. Called on every machine when the unit is created.
*/
params ["_unit"];

if (is3DEN || {!hasInterface}) exitWith {};

_unit addAction [
    "Mark landing zone", {[_this select 0] call OCI_fnc_markLandingZone},
    nil, 1, false, true, "",
    "_this isEqualTo _target && {isNull objectParent _this} && {isTouchingGround _this} && {time > (_this getVariable ['OCI_lz_next', 0])}"
];
