/*
    Stops prisoners in a locked prisoner van from moving to a front seat. Called by the SeatSwitched event handler of the van.
    Leaving the seat makes OCI_fnc_prisonerOut put them in the back again.
*/
params ["_van", "_unit1", "_unit2"];

if !(_van getVariable ["OCI_prisonersLocked", false]) exitWith {};
private _prisoners = (_van getVariable ["OCI_prisoners", []]) apply {_x select 0};
{
    if (!isNull _x && {local _x} && {_x in _prisoners}) then {
        // Not inside the event itself: the game is still moving them to the new seat
        [{
            params ["_van", "_unit"];
            if (alive _unit && {objectParent _unit == _van} && {driver _van == _unit || {_van getCargoIndex _unit == 0}}) then {
                moveOut _unit;
            };
        }, [_van, _x]] call CBA_fnc_execNextFrame;
    };
} forEach [_unit1, _unit2];
