/*
    Lets one pod go: from here on it falls by itself, see fn_fall.sqf and fn_land.sqf.

    0: OBJECT - the pod
    1: OBJECT - who sits in it, or objNull
    2: ARRAY  - where it lands, ASL
    3: ARRAY  - where it starts, ASL. Empty: where it is now
    4: ARRAY  - heights over the ground between which it burns, [from, to]. Empty: not at all (Default: [])

    Server only.
*/
params ["_pod", "_soldier", "_place", ["_from", []], ["_fire", []]];
if (!isServer || {isNull _pod}) exitWith {};

_pod allowDamage false;
if (_from isNotEqualTo []) then {_pod setPosASL _from};
_pod setVariable ["OCI_DropPod_ground", _place, true];
_pod setVariable ["OCI_DropPod_fire", _fire, true];
_pod setVariable ["OCI_DropPod_landed", false, true];
_pod setVariable ["OCI_DropPod_reported", false, true];
_pod setVariable ["OCI_DropPod_falling", true, true];
_pod setVariable ["OCI_DropPod_soldier", _soldier];
if (!isNull _soldier) then {[_soldier, false] remoteExecCall ["allowDamage", _soldier]};
_pod lock 2;
[_pod, _place] remoteExecCall ["OCI_DropPod_fnc_fall", 0];
