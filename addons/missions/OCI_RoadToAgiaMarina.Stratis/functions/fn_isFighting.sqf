/*
    True if a unit is still in the fight: alive, conscious and not surrendered.
    [unit] call OCIM_fnc_isFighting;
*/
params ["_unit"];

alive _unit
    && {lifeState _unit != "INCAPACITATED"}
    && {!(_unit getVariable ["ACE_isUnconscious", false])}
    && {!(_unit getVariable ["OCIM_surrendered", false])}
