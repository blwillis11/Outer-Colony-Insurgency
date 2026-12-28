/*
    Moves a soldier from the pod they sit in into another one. Runs on the soldier's own machine.

    0: OBJECT - the soldier
    1: OBJECT - the new pod
*/
params ["_soldier", "_pod"];
if (!canSuspend) exitWith {_this spawn OCI_DropPod_fnc_changePod};

// A new pod can take a moment to reach this machine
private _until = time + 3;
waitUntil {!isNull _pod || time > _until};
if (isNull _pod || {!alive _soldier}) exitWith {};

moveOut _soldier;
sleep 0.5;  // the screens of the old pod switch off first, see fn_leaderCamera.sqf
private _tries = 0;
while {_tries < 5 && {alive _soldier} && {!isNull _pod} && {vehicle _soldier != _pod}} do {
    _soldier assignAsGunner _pod;
    _soldier moveInGunner _pod;
    _tries = _tries + 1;
    sleep 0.3;
};
