/*
    Waits until a module can start: Eden modules until the mission runs, Zeus modules until Zeus presses Start.
    Must be spawned.
    [module] call OCI_fnc_moduleReady;
    Returns false if the module was removed while waiting.
*/
params ["_logic"];

if (getText (configOf _logic >> "curatorInfoType") == "") exitWith {
    waitUntil {time > 0};
    !isNull _logic
};

waitUntil {
    sleep 0.1;
    isNull _logic || {!isNil {_logic getVariable "OCI_zeusSettings"}}
};
if (isNull _logic) exitWith {false};
{
    _logic setVariable _x;
} forEach (_logic getVariable "OCI_zeusSettings");
true
