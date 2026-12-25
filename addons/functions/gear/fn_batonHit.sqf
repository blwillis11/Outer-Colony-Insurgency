/*
    Knocks a unit out for a short time. Runs where the unit is local.
*/
params ["_unit"];

if (!alive _unit || {lifeState _unit == "INCAPACITATED"}) exitWith {};

private _duration = 8 + random 7;

if (isClass (configFile >> "CfgPatches" >> "ace_medical")) exitWith {
    [_unit, true, _duration, true] call ace_medical_fnc_setUnconscious;
};

_unit setUnconscious true;
[_unit, _duration] spawn {
    params ["_unit", "_duration"];
    sleep _duration;
    if (alive _unit) then {
        _unit setUnconscious false;
    };
};
