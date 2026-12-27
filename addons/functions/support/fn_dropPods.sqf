/*
    Drops new soldiers in our own drop pods (addons/droppod), one each, in a ring around a position. They need about half a minute to land.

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

[_position, _soldiers] call OCI_DropPod_fnc_drop;

{
    _x addCuratorEditableObjects [_soldiers, true];
} forEach allCurators;

[_group, _position, _markers, _task] spawn {
    params ["_group", "_position", "_markers", "_task"];
    private _end = time + 180;
    waitUntil {
        sleep 1;
        time > _end || {units _group findIf {alive _x && {!isNull objectParent _x || {(getPosATL _x) select 2 > 3}}} < 0}
    };
    [_group, _position, _markers, _task] call OCI_fnc_squadTask;
};

_group
