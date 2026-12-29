/*
    Drops new soldiers in pods, one each, in a ring around a position: Hannibal Weapon Systems' drop pods if that mod is loaded,
    otherwise Operation TREBUCHET's HEV pods. They need about half a minute to land, or a minute in the HEV pods.

    0: ARRAY  - classes of the soldiers, the leader first
    1: ARRAY  - position
    2: ARRAY  - names of map markers to follow once they are down
    3: STRING - what to do at the end, see fn_squadTask.sqf
    4: SIDE

    Returns the group, or grpNull if there is no land here. Server only.
*/
params ["_classes", "_position", ["_markers", []], ["_task", ""], ["_side", east]];

if (!isServer) exitWith {grpNull};
_position = [_position, 100, 5] call OCI_fnc_findLandingZone;
if (_position isEqualTo [] || {_classes isEqualTo []}) exitWith {grpNull};

private _group = [[0, 0, 0], _side, _classes] call BIS_fnc_spawnGroup;
_group deleteGroupWhenEmpty true;
private _soldiers = units _group;

if (isClass (configFile >> "CfgPatches" >> "HWS_DropPod")) then {
    [_position, _soldiers] call HWS_DropPod_fnc_drop;
} else {
    // The pods appear above the soldiers. Far enough apart that they don't hit each other.
    {
        private _place = _position;
        if (_forEachIndex > 0) then {
            _place = _position getPos [25 + random 10, 360 / ((count _soldiers - 1) max 1) * _forEachIndex];
            if (surfaceIsWater _place) then {
                _place = _position getPos [6 + _forEachIndex, 45 * _forEachIndex];
            };
        };
        _x setPosATL [_place select 0, _place select 1, 5000];
    } forEach _soldiers;

    [{_this call OPTRE_fnc_HEV}, [_position, _soldiers, "No Ship", 5, 2, -1, 3500, 3000, 2000, 1000, 500, true, true, 300, true]] call CBA_fnc_directCall;
};

{
    _x addCuratorEditableObjects [_soldiers, true];
} forEach allCurators;

[_group, _position, _markers, _task] spawn {
    params ["_group", "_position", "_markers", "_task"];
    private _end = time + 180;
    private _pods = [];
    waitUntil {
        sleep 1;
        {
            if (!isNull objectParent _x) then {
                _pods pushBackUnique objectParent _x;
            };
        } forEach units _group;
        // Someone who stands still a few meters up has landed on top of something
        time > _end || {units _group findIf {
            alive _x && {!isNull objectParent _x || {
                private _height = (getPosATL _x) select 2;
                _height > 3 && {_height > 15 || {abs ((velocity _x) select 2) > 0.5}}
            }}
        } < 0}
    };

    // Back to the landing spot, which is open ground, or they never reach their first waypoint
    {
        if (alive _x && {isNull objectParent _x} && {(getPosATL _x) select 2 > 3}) then {
            _x setVehiclePosition [_position, [], 5, "NONE"];
        };
    } forEach units _group;

    // HEV pods count as static weapons, so soldiers told to garrison would man them again. Hannibal's pods lock their own seat.
    {
        if (typeOf _x != "HWS_DropPod" && {crew _x isEqualTo []}) then {
            [_x, 2] remoteExecCall ["lock", _x];
        };
    } forEach (_pods select {!isNull _x});

    [_group, _position, _markers, _task] call OCI_fnc_squadTask;
};

_group
