/*
    Drops an OCLF squad: in one big drop bunker if Sci-fi Support Plus is loaded, otherwise in HEV pods.

    0: ARRAY  - position
    1: ARRAY  - names of map markers to follow
    2: STRING - at the end: "", "garrison", "patrol" or "cycle"
    3: SIDE
    4: STRING - "OCLF" (Woodland), "OCLF_Desert", "OCLF_Arctic" or "OCLF_Tropic"

    Returns the group, or grpNull if there is no land here. Must be spawned. Server only.
*/
params [["_position", [0, 0, 0]], ["_markers", []], ["_task", "garrison"], ["_side", east], ["_squad", "OCLF_Tropic"]];

if (_position isEqualTo [0, 0, 0]) exitWith {grpNull};
if (!isServer) exitWith {
    _this remoteExec ["OCI_fnc_CS_OCLFSquadPod", 2];
    grpNull
};
if (!canSuspend) exitWith {
    _this spawn OCI_fnc_CS_OCLFSquadPod;
    grpNull
};

private _soldiers = getArray (([_squad] call OCI_fnc_moduleFaction) >> "dropSquad");

if (!isClass (configFile >> "CfgVehicles" >> "UNSC_Drop_Bunker_OPEN")) exitWith {
    [_soldiers, _position, _markers, _task, _side] call OCI_fnc_dropPods
};

_position = [_position, 100, 10] call OCI_fnc_findLandingZone;
if (_position isEqualTo []) exitWith {grpNull};

// Every player's machine shows the fall by itself, which keeps it smooth
private _seconds = 8;
["fall", _position, _seconds] remoteExec ["OCI_fnc_squadPodEffects", [0, -2] select isDedicated];
sleep _seconds;

// Whoever stands here when it lands is out of luck
private _blast = createVehicle ["R_MRAAWS_HE_F", _position vectorAdd [0, 0, 1], [], 0, "CAN_COLLIDE"];
triggerAmmo _blast;
sleep 0.2;

private _bunker = createVehicle ["UNSC_Drop_Bunker_OPEN", _position, [], 0, "CAN_COLLIDE"];
_bunker setDir random 360;
_bunker setPosATL _position;
_bunker setVectorUp surfaceNormal _position;
private _crack = createVehicle ["Land_RoadCrack_01_4x4_F", _position, [], 0, "CAN_COLLIDE"];
_crack setVectorUp surfaceNormal _position;
["landed", _bunker] remoteExec ["OCI_fnc_squadPodEffects", [0, -2] select isDedicated];

// The squad starts at the foot of the ramp, in two rows. Inside the bunker the AI often doesn't find its way out.
private _ramp = getDir _bunker + 180;
private _group = [_bunker getPos [10, _ramp], _side, _soldiers] call BIS_fnc_spawnGroup;
_group deleteGroupWhenEmpty true;
{
    private _place = _bunker getPos [9 + 2 * (_forEachIndex mod 2), _ramp];
    _place = _place getPos [2 * floor (_forEachIndex / 2) - 3, _ramp + 90];
    _x setDir _ramp;
    _x setVehiclePosition [_place, [], 0, "NONE"];
} forEach units _group;
_group setFormDir _ramp;
{
    _x addCuratorEditableObjects [units _group, true];
} forEach allCurators;

// Away from the bunker first
[_group, _bunker getPos [35, _ramp - 60 + random 120], _markers, _task] call OCI_fnc_squadTask;

// The bunker goes when nobody is around to see it vanish
[_bunker, _crack] spawn {
    params ["_bunker", "_crack"];
    sleep 60;
    private _end = time + 600;
    waitUntil {
        sleep 5;
        isNull _bunker || {time > _end} || {allPlayers findIf {_x distance _bunker < 500} < 0}
    };
    deleteVehicle _bunker;
    deleteVehicle _crack;
};

_group
