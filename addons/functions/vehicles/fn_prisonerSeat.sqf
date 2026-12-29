/*
    Stops prisoners in a locked prisoner van from moving to a front seat. Called by the SeatSwitched event handler of the van.
    Leaving the seat makes OCI_fnc_prisonerOut put them in the back again.
*/
params ["_van", "_unit1", "_unit2"];

if !(_van getVariable ["OCI_prisonersLocked", false]) exitWith {};
private _prisoners = (_van getVariable ["OCI_prisoners", []]) apply {_x select 0};
{
    if (!isNull _x && {local _x} && {_x in _prisoners} && {driver _van == _x || {_van getCargoIndex _x == 0}}) then {
        moveOut _x;
    };
} forEach [_unit1, _unit2];
