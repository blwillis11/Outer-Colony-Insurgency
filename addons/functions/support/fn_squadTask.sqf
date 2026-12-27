/*
    Sends a group that has landed along map markers and gives it something to do at the end.

    0: GROUP
    1: ARRAY  - where it landed
    2: ARRAY  - names of map markers to follow
    3: STRING - at the last marker, or where it landed if there are none: "" hold, "garrison", "patrol" or "cycle" (needs a marker)
    4: ARRAY  - offset from the markers in meters, [x, y], so that several groups don't walk on top of each other
*/
params ["_group", "_position", ["_markers", []], ["_task", ""], ["_offset", [0, 0]]];

if (isNull _group || {units _group findIf {alive _x} < 0}) exitWith {};

private _fnc_waypoint = {
    params ["_place"];
    private _waypoint = _group addWaypoint [_place, 0];
    _waypoint setWaypointType "MOVE";
    _waypoint setWaypointBehaviour "AWARE";
    _waypoint setWaypointCombatMode "RED";
    _waypoint setWaypointSpeed "NORMAL";
    _waypoint
};

private _places = [];
{
    if (markerShape _x == "") then {
        private _text = format ["[OCI] There is no map marker called ""%1"".", _x];
        diag_log text _text;
        if (is3DENPreview) then {
            systemChat _text;
        };
    } else {
        _places pushBack ((getMarkerPos _x) vectorAdd (_offset + [0]));
    };
} forEach _markers;

private _last = [_position] call _fnc_waypoint;
{
    _last = [_x] call _fnc_waypoint;
} forEach _places;

switch (trim _task) do {
    case "cycle": {
        // The group goes on to the waypoint closest to this one, which is the first
        if (_places isNotEqualTo []) then {
            private _waypoint = _group addWaypoint [_position, 0];
            _waypoint setWaypointType "CYCLE";
        };
    };
    case "garrison": {
        _last setWaypointStatements ["true", "if (local this) then {[group this, getPosATL this, 75, 2, 0.1, 0.5] call CBA_fnc_taskDefend}"];
    };
    case "patrol": {
        _last setWaypointStatements ["true", "if (local this) then {[group this, getPosATL this, 200, 6, 'MOVE', 'AWARE', 'YELLOW', 'LIMITED', 'STAG COLUMN', '', [3, 6, 9]] call CBA_fnc_taskPatrol}"];
    };
};
