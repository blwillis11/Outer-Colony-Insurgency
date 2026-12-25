/*
    A player hits the person in front of them with the baton. Knocks them down for a few seconds and doesn't kill.
*/
params ["_unit"];

private _target = cursorObject;
if (!(_target isKindOf "CAManBase") || {!alive _target} || {_unit distance _target > 2.5}) exitWith {};
if (time < (_unit getVariable ["OCI_baton_nextStrike", 0])) exitWith {};
_unit setVariable ["OCI_baton_nextStrike", time + 1.5];

_unit playActionNow "gestureGo";
["OCI_batonHit", [_target], _target] call CBA_fnc_targetEvent;
