/*
    A Pelican lands, drops off one or two squads and perhaps a vehicle, and leaves. After Big_Wilk's OPTRE_fnc_CS_PelicanAirAssault.

    0: ARRAY, STRING or OBJECT - position, map marker or object to land at
    1: ARRAY:
        0: STRING - class of a vehicle to carry, "" for none
        1: STRING or ARRAY - first squad: a class in OCI_ModuleFactions, such as "OCLF_Desert", or up to six classes of soldiers
        2: ARRAY  - names of map markers to follow
        3: STRING or ARRAY - second squad, "SAME" or "NONE"
    2: NUMBER - direction it comes from
    3: NUMBER - distance it comes from and leaves to
    4: STRING - whose Pelican, a class in OCI_ModuleFactions
    5: NUMBER - flying height
    6: SIDE
    7: NUMBER - direction it leaves to
    8: STRING - code to run on the carried vehicle; _this is the vehicle
    9: STRING - what the squads do at the end: "", "garrison", "patrol" or "cycle"

    [player, ["OCI_M12A_LAAG_Innie", "OCLF", ["M1", "M2"], "NONE"], 180, 3000, "OCLF", 100, east] call OCI_fnc_CS_PelicanAirAssault;
    Returns the groups it brings, the crew of the vehicle first, or [] if there is no land here. Server only.
*/
params [
    ["_target", [0, 0, 0], [[], "", objNull]],
    ["_load", ["", "OCLF", []], [[]]],
    ["_direction", random 360, [0]],
    ["_distance", 3000, [0]],
    ["_style", "OCLF", [""]],
    ["_height", 100, [0]],
    ["_side", west, [west]],
    ["_exitDirection", nil],
    ["_code", "", [""]],
    ["_task", "patrol", [""]]
];
_load params [["_vehicleClass", ""], ["_squad1", "OCLF"], ["_markers", []], ["_squad2", "SAME"]];

if (!isServer) exitWith {[]};
if (isNil "_exitDirection") then {
    _exitDirection = _direction + 180;
};
private _position = switch true do {
    case (_target isEqualType ""): {getMarkerPos _target};
    case (_target isEqualType objNull): {getPosATL _target};
    default {_target};
};
if (_position isEqualTo [0, 0, 0]) exitWith {[]};

// A helipad close by wins. Otherwise flat, open ground, with an invisible helipad so that the pilot lands exactly there.
private _pad = (nearestObjects [_position, ["HeliH"], 30, true]) param [0, objNull];
private _ownPad = isNull _pad;
private _zone = if (_ownPad) then {[_position, 150, 18] call OCI_fnc_findLandingZone} else {getPosATL _pad};
if (_zone isEqualTo []) exitWith {[]};
if (_ownPad) then {
    _pad = createVehicle ["Land_HelipadEmpty_F", _zone, [], 0, "CAN_COLLIDE"];
    _pad setDir (_direction + 180);
};

// The Pelican
private _start = _zone getPos [_distance, _direction];
_start set [2, _height + 50];
private _pelicanClass = getText (([_style] call OCI_fnc_moduleFaction) >> "pelican");
([_start, _direction + 180, _pelicanClass, _side] call BIS_fnc_spawnVehicle) params ["_pelican", "", "_pilots"];
_pelican flyInHeight _height;
_pelican setVehicleLock "LOCKEDPLAYER";
_pilots setBehaviourStrong "CARELESS";
_pilots setCombatMode "BLUE";
_pilots deleteGroupWhenEmpty true;
private _waypoint = _pilots addWaypoint [_zone, 0];
_waypoint setWaypointType "MOVE";
_waypoint setWaypointSpeed "NORMAL";

// The squads
private _fnc_classes = {
    params ["_squad"];
    if (_squad isEqualType []) then {_squad} else {getArray (([_squad] call OCI_fnc_moduleFaction) >> "squad")}
};
private _squads = [[_squad1] call _fnc_classes];
// Missions from before the second squad could be picked send a number here
if (_squad2 isEqualType 0 || {_squad2 isEqualTo "SAME"}) then {
    _squads pushBack (_squads select 0);
} else {
    if (_squad2 isNotEqualTo "NONE") then {
        _squads pushBack ([_squad2] call _fnc_classes);
    };
};
private _groups = _squads apply {
    private _group = [[0, 0, 0], _side, _x] call BIS_fnc_spawnGroup;
    _group deleteGroupWhenEmpty true;
    {
        _x assignAsCargo _pelican;
        _x moveInCargo _pelican;
        _x setSkill (0.5 + random 0.5);
    } forEach units _group;
    // No room
    {
        deleteVehicle _x;
    } forEach (units _group select {isNull objectParent _x});
    _group
};

// The vehicle under the tail
private _vehicle = objNull;
private _crew = grpNull;
if (_vehicleClass != "" && {isClass (configFile >> "CfgVehicles" >> _vehicleClass)}) then {
    _vehicle = createVehicle [_vehicleClass, _start vectorAdd [0, 0, 200], [], 0, "CAN_COLLIDE"];
    _vehicle disableCollisionWith _pelican;
    _vehicle attachTo [_pelican, [_vehicleClass] call OPTRE_fnc_PelicanAttachToPoints];
    private _soldier = (_squads select 0) param [2, (_squads select 0) select 0];
    _crew = [[0, 0, 0], _side, [_soldier, _soldier]] call BIS_fnc_spawnGroup;
    _crew deleteGroupWhenEmpty true;
    units _crew params ["_driver", "_gunner"];
    _driver assignAsDriver _vehicle;
    _driver moveInDriver _vehicle;
    _gunner assignAsGunner _vehicle;
    _gunner moveInGunner _vehicle;
    if (isNull objectParent _gunner) then {
        deleteVehicle _gunner;
    };
    {
        _x disableAI "PATH";
    } forEach units _crew;
    _vehicle call compile _code;
};

private _everything = [_pelican] + units _pilots + flatten (_groups apply {units _x});
if (!isNull _vehicle) then {
    _everything append ([_vehicle] + units _crew);
};
{
    _x addCuratorEditableObjects [_everything, true];
} forEach allCurators;

[_pelican, _pilots, _pad, _ownPad, _zone, _groups, _vehicle, _crew, _height, _distance, _exitDirection, _markers, _task] spawn {
    params ["_pelican", "_pilots", "_pad", "_ownPad", "_zone", "_groups", "_vehicle", "_crew", "_height", "_distance", "_exitDirection", "_markers", "_task"];

    private _fnc_flying = {alive _pelican && {alive driver _pelican} && {canMove _pelican}};
    private _fnc_doors = {
        params ["_open"];
        _pelican animate ["cargodoor_1", _open];
        _pelican animate ["cargodoor_2", _open];
    };

    // In, then down onto the pad
    waitUntil {
        sleep 0.5;
        !(call _fnc_flying) || {_pelican distance2D _zone < 350}
    };
    [1] call _fnc_doors;
    private _end = time + 180;
    private _next = 0;
    waitUntil {
        if (time > _next) then {
            _pelican land "GET IN";
            _next = time + 15;
        };
        sleep 0.5;
        !(call _fnc_flying) || {time > _end} || {isTouchingGround _pelican && {vectorMagnitude velocity _pelican < 2}}
    };

    // Shot down or stuck: whoever is alive still gets out once it is on the ground
    private _down = time + 60;
    waitUntil {
        sleep 0.5;
        time > _down || {isNull _pelican} || {isTouchingGround _pelican} || {(getPosATL _pelican) select 2 < 3}
    };
    private _landed = !isNull _pelican && {isTouchingGround _pelican || {(getPosATL _pelican) select 2 < 3}};

    if (!isNull _vehicle && {_vehicle in attachedObjects _pelican}) then {
        // It touches down right under the Pelican, and a bump there must not blow both of them up
        private _bumped = [_pelican, _vehicle] + units _crew;
        {
            _x allowDamage false;
        } forEach _bumped;
        detach _vehicle;
        _vehicle setVelocity [0, 0, 0];
        _bumped spawn {
            sleep 20;
            {
                _x allowDamage true;
            } forEach _this;
        };
    };
    if (_landed) then {
        private _soldiers = [];
        {
            _x leaveVehicle _pelican;
            _soldiers append units _x;
        } forEach _groups;
        {
            unassignVehicle _x;
            [_x] orderGetIn false;
            if (alive _x) then {
                _x action ["GetOut", _pelican];
                sleep 0.4;
            };
        } forEach _soldiers;
        private _wait = time + 20;
        waitUntil {
            sleep 0.5;
            time > _wait || {_soldiers findIf {alive _x && {_x in _pelican}} < 0}
        };
        {
            moveOut _x;
        } forEach (_soldiers select {alive _x && {_x in _pelican}});
    };

    // Each squad to its own side, away from the Pelican, then on
    {
        private _side = [-1, 1] select _forEachIndex;
        private _place = _zone getPos [60, (getDir _pad) + 90 * _side];
        if (surfaceIsWater _place) then {
            _place = _zone;
        };
        [_x, _place, _markers, _task, [40 * _side, 0]] call OCI_fnc_squadTask;
    } forEach _groups;
    if (!isNull _crew) then {
        // The crew wait until the squads are out of the way, or they drive over them
        [_crew, _vehicle, _groups, _zone getPos [60, getDir _pad], _markers, _task] spawn {
            params ["_crew", "_vehicle", "_groups", "_place", "_markers", "_task"];
            private _end = time + 40;
            waitUntil {
                sleep 1;
                time > _end || {(flatten (_groups apply {units _x})) findIf {alive _x && {_x distance _vehicle < 25}} < 0}
            };
            {
                _x enableAI "PATH";
            } forEach units _crew;
            // A vehicle can't garrison a house
            [_crew, _place, _markers, [_task, ""] select (_task == "garrison"), [0, -30]] call OCI_fnc_squadTask;
        };
    };

    // And out
    if (call _fnc_flying) then {
        sleep 5;
        [0] call _fnc_doors;
        _pelican land "NONE";
        _pelican flyInHeight _height;
        private _exit = _zone getPos [_distance, _exitDirection];
        private _waypoint = _pilots addWaypoint [_exit, 0];
        _waypoint setWaypointType "MOVE";
        _waypoint setWaypointSpeed "FULL";
        _pilots setCurrentWaypoint _waypoint;
        private _gone = time + 60 + _distance / 20;
        waitUntil {
            sleep 1;
            !(call _fnc_flying) || {time > _gone} || {_pelican distance2D _exit < 400}
        };
        if (call _fnc_flying) then {
            deleteVehicleCrew _pelican;
            deleteVehicle _pelican;
        };
    };
    if (_ownPad) then {
        deleteVehicle _pad;
    };
};

if (isNull _crew) then {_groups} else {[_crew] + _groups}
