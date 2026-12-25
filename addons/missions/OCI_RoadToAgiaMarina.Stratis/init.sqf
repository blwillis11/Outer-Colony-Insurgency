/*
    Road to Agia Marina - a short single player ambush, Peacekeepers against the OPFOR Militia.

    Units, vehicles and markers are placed in Eden and found here by variable name, so they can be
    moved in the editor. Vehicles are placed empty and get the crew from their config at the start.
*/
if (!isServer) exitWith {};

independent setFriend [east, 0];
east setFriend [independent, 0];
player addRating 100000; // shooting the hidden Militia first must not make the player a traitor

OCIM_skipDrive = false;
OCIM_playerFired = false;
OCIM_endMission = false;

private _convoy = [oci_convoy_1, oci_convoy_2, oci_convoy_3, oci_convoy_4];
private _supplyTruck = oci_convoy_3;
private _troopWarthog = oci_convoy_2;
private _bravoTruck = oci_convoy_4;
private _wave = [oci_wave_1, oci_wave_2, oci_wave_3, oci_wave_4];
private _playerSquad = units group player;
private _bravo = units oci_bravo_lead;
private _ridge = units oci_ridge_lead;
private _roadblock = units oci_roadblock_lead;
private _waveSquad = units oci_wave_lead;
private _militia = _ridge + _roadblock + _waveSquad;

call OCIM_fnc_briefing;

// The hold and route markers are only for placing things
{
    if (_x select [0, 9] in ["oci_hold_", "oci_route"]) then {
        _x setMarkerAlpha 0;
    };
} forEach allMapMarkers;

// Settle the vehicles on the ground
{
    [_x, getPosATL _x, getDir _x] call OCIM_fnc_placeVehicle;
} forEach (_convoy + _wave + [oci_mortar] + (vehicles select {typeOf _x select [0, 3] == "PK_" && {!(_x in _convoy)}}));

// Crews
private _convoyGroup = createVehicleCrew oci_convoy_1;
{
    private _crewGroup = createVehicleCrew _x;
    units _crewGroup joinSilent _convoyGroup;
} forEach (_convoy - [oci_convoy_1]);
private _drivers = _convoy apply {driver _x};

private _mortarGroup = createVehicleCrew oci_mortar;
private _mortarCrew = units _mortarGroup;
_militia append _mortarCrew;

private _waveCrews = _wave apply {createVehicleCrew _x};
{
    _militia append units _x;
} forEach _waveCrews;

// Passengers. The Warthog seats 7 and the truck 10 besides their crews.
private _seated = {
    params ["_units", "_vehicle"];
    {
        if !(_x moveInAny _vehicle) then {
            diag_log text format ["[OCI mission report] %1: no seat for %2", typeOf _vehicle, typeOf _x];
            systemChat format ["No seat in %1 for %2", typeOf _vehicle, typeOf _x];
        };
    } forEach _units;
};
[_bravo, _bravoTruck] call _seated;

// The Militia hides and holds fire until the ambush. Captive units aren't shot at on sight.
{
    _x setCaptive true;
    _x setSkill 0.4;
    _x setSkill ["aimingAccuracy", 0.12];
    _x setSkill ["aimingShake", 0.2];
} forEach _militia;
{
    _x setCombatMode "BLUE";
    _x setBehaviour "AWARE";
} forEach ([group oci_ridge_lead, group oci_roadblock_lead, group oci_wave_lead, _mortarGroup] + _waveCrews);
{
    _x setUnitPos "MIDDLE";
    _x disableAI "PATH";
} forEach _ridge;

// The mortar only fires when told to
{
    _x disableAI "AUTOTARGET";
    _x disableAI "TARGET";
} forEach _mortarCrew;

// No accidents on the way to the ambush
{
    _x allowDamage false;
} forEach (_convoy + _drivers);

// Falcon overwatch. It can't be shot down.
private _falcon = createVehicle ["PK_OPTRE_MH_144_Falcon", (getMarkerPos "oci_start") vectorAdd [400, 0, 100], [], 0, "FLY"];
_falcon setDir 270;
private _falconGroup = createVehicleCrew _falcon;
{
    _x allowDamage false;
    _x setCaptive true;
} forEach ([_falcon] + units _falconGroup);
_falconGroup setBehaviourStrong "CARELESS";
_falconGroup setCombatMode "BLUE";
_falcon flyInHeight 80;
private _loiter = _falconGroup addWaypoint [getMarkerPos "oci_start", 0];
_loiter setWaypointType "LOITER";
_loiter setWaypointLoiterRadius 300;

[
    independent, "OCIM_escort",
    ["Escort the relief convoy from Camp Rogain to Agia Marina.", "Escort the convoy", "oci_town"],
    getMarkerPos "oci_town", "ASSIGNED", 1, false, "truck"
] call BIS_fnc_taskCreate;

sleep 2;
call OCIM_fnc_report;

private _startAction = player addAction [
    "<t color='#8fc7ff'>Mount up and move out</t>",
    {
        params ["_target", "_caller", "_actionId"];
        _target removeAction _actionId;
        OCIM_mountUp = true;
    },
    nil, 10, true, true, "", "isNull objectParent _this"
];
["Convoy lead", "All vehicles ready. Look the convoy over if you like, then mount up and we'll move out."] spawn BIS_fnc_showSubtitle;

// Getting in the Warthog by hand works too
waitUntil {
    sleep 0.5;
    !isNil "OCIM_mountUp" || {vehicle player == _troopWarthog}
};
player removeAction _startAction;

[_playerSquad select {vehicle _x != _troopWarthog}, _troopWarthog] call _seated;

// ---------------------------------------------------------------------------------------------
// The drive
// ---------------------------------------------------------------------------------------------
private _skipAction = player addAction [
    "Skip the drive",
    {
        OCIM_skipDrive = true;
    },
    nil, 1, false, true
];
player addEventHandler ["FiredMan", {
    if (player distance2D oci_ridge_lead < 400) then {
        OCIM_playerFired = true;
    };
}];

private _drive = {
    params ["_group", "_vehicles"];
    for "_i" from (count waypoints _group - 1) to 0 step -1 do {
        deleteWaypoint [_group, _i];
    };
    {
        if (_x select [0, 9] == "oci_route" && {(getMarkerPos _x) select 0 < (getPosATL (_vehicles select 0)) select 0}) then {
            private _waypoint = _group addWaypoint [getMarkerPos _x, 0];
            _waypoint setWaypointType "MOVE";
            _waypoint setWaypointCompletionRadius 15;
        };
    } forEach ["oci_route_1", "oci_route_2", "oci_route_3"];
    private _last = _group addWaypoint [getMarkerPos "oci_hold_1", 0];
    _last setWaypointCompletionRadius 10;
};

_convoyGroup selectLeader (driver oci_convoy_1);
_convoyGroup setFormation "COLUMN";
_convoyGroup setBehaviourStrong "CARELESS";
_convoyGroup setCombatMode "BLUE";
_convoyGroup setSpeedMode "LIMITED";
{
    _x setConvoySeparation 20;
} forEach _convoy;
oci_convoy_1 limitSpeed 35;
[_convoyGroup, _convoy] call _drive;

// The Falcon scouts ahead, then circles the checkpoint
for "_i" from (count waypoints _falconGroup - 1) to 0 step -1 do {
    deleteWaypoint [_falconGroup, _i];
};
_falconGroup addWaypoint [getMarkerPos "oci_hold_1", 0];
private _circle = _falconGroup addWaypoint [getMarkerPos "oci_route_2", 0];
_circle setWaypointType "LOITER";
_circle setWaypointLoiterRadius 600;

private _lead = oci_convoy_1;
private _lastPosition = getPosATL _lead;
private _lastMoved = time;
private _retries = 0;
private _hold = getMarkerPos "oci_hold_1";

waitUntil {
    sleep 0.5;
    if (_lead distance2D _lastPosition > 5) then {
        _lastPosition = getPosATL _lead;
        _lastMoved = time;
    };
    if (time - _lastMoved > 25) then {
        _lastMoved = time;
        _retries = _retries + 1;
        if (_retries > 2) then {
            systemChat "The convoy got stuck, so the drive was skipped.";
            diag_log text "[OCI mission report] The convoy got stuck on the drive.";
            OCIM_skipDrive = true;
        } else {
            [_convoyGroup, _convoy] call _drive;
        };
    };
    OCIM_skipDrive
        || {OCIM_playerFired}
        || {_lead distance2D _hold < 25}
        || {isNull objectParent player && {player distance2D _hold < 150}}
        || {_ridge findIf {!alive _x} != -1}
};
player removeAction _skipAction;

if (OCIM_skipDrive) then {
    cutText ["", "BLACK FADED", 1];
    [_convoy] call OCIM_fnc_convoyHold;
    if (vehicle player != _troopWarthog) then {
        player moveInAny _troopWarthog;
    };
    sleep 1.5;
    cutText ["", "BLACK IN", 2];
    sleep 2;
};

// ---------------------------------------------------------------------------------------------
// The ambush
// ---------------------------------------------------------------------------------------------
for "_i" from (count waypoints _convoyGroup - 1) to 0 step -1 do {
    deleteWaypoint [_convoyGroup, _i];
};
{
    doStop _x;
    _x disableAI "PATH";
} forEach _drivers;
_convoyGroup setBehaviourStrong "COMBAT";
_convoyGroup setCombatMode "RED";

private _ambushers = _ridge + _roadblock;
private _targets = _playerSquad + _bravo + _convoy;
{
    _x setCaptive false;
} forEach (_ambushers + _mortarCrew);
{
    private _group = _x;
    _group setCombatMode "RED";
    _group setBehaviour "COMBAT";
    {
        _group reveal [_x, 3];
    } forEach _targets;
} forEach [group oci_ridge_lead, group oci_roadblock_lead];

["Convoy lead", "Contact! Militia on the ridge, left side! Everybody out!"] spawn BIS_fnc_showSubtitle;

[_playerSquad] call OCIM_fnc_getOut;
[_bravo] call OCIM_fnc_getOut;
private _bravoGroup = group oci_bravo_lead;
_bravoGroup setBehaviour "COMBAT";
_bravoGroup setCombatMode "RED";
private _assault = _bravoGroup addWaypoint [getPosATL oci_ridge_lead, 0];
_assault setWaypointType "SAD";

// The mortar shells the road behind the convoy, then packs it in
[oci_mortar, getMarkerPos "oci_shells"] spawn {
    params ["_mortar", "_target"];
    private _ammo = (getArtilleryAmmo [_mortar]) param [0, ""];
    for "_i" from 1 to 6 do {
        sleep 12;
        if (!alive gunner _mortar || {_ammo == ""}) exitWith {};
        private _aim = _target getPos [random 20, random 360];
        if (_aim inRangeOfArtillery [[_mortar], _ammo]) then {
            _mortar doArtilleryFire [_aim, _ammo, 1];
        };
    };
};

// A few seconds to get out before the rockets count
[_convoy, _drivers, _supplyTruck] spawn {
    params ["_convoy", "_drivers", "_supplyTruck"];
    sleep 12;
    {
        _x allowDamage true;
    } forEach ((_convoy - [_supplyTruck]) + _drivers);
    sleep 50;
    _supplyTruck allowDamage true;
};

[independent, ["OCIM_break", "OCIM_escort"], ["Clear the Militia off the ridge south of the road and the roadblock ahead.", "Break the ambush", ""], getPosATL oci_ridge_lead, "ASSIGNED", 5, true, "attack"] call BIS_fnc_taskCreate;
[independent, ["OCIM_mortar", "OCIM_escort"], ["A mortar on top of the hill is shelling the road. Take out its crew.", "Silence the mortar", ""], getPosATL oci_mortar, "CREATED", 4, false, "destroy"] call BIS_fnc_taskCreate;
[independent, ["OCIM_supplies", "OCIM_escort"], ["Optional: keep the resupply truck in one piece.", "Protect the supplies", ""], _supplyTruck, "CREATED", 3, false, "defend"] call BIS_fnc_taskCreate;

[_supplyTruck] spawn {
    params ["_truck"];
    waitUntil {
        sleep 2;
        !alive _truck
    };
    if !(["OCIM_supplies"] call BIS_fnc_taskCompleted) then {
        ["OCIM_supplies", "FAILED"] call BIS_fnc_taskSetState;
    };
};

// After a while the ridge team starts to move, so the fight can't stall
[_ridge] spawn {
    params ["_ridge"];
    sleep 150;
    {
        _x enableAI "PATH";
        _x setUnitPos "AUTO";
    } forEach _ridge;
};

private _breakDone = false;
private _mortarDone = false;
waitUntil {
    sleep 2;
    if (!_mortarDone && {!alive oci_mortar || {_mortarCrew findIf {[_x] call OCIM_fnc_isFighting && {vehicle _x == oci_mortar}} == -1}}) then {
        _mortarDone = true;
        ["OCIM_mortar", "SUCCEEDED"] call BIS_fnc_taskSetState;
    };
    if (!_breakDone && {{[_x] call OCIM_fnc_isFighting} count _ambushers <= 2}) then {
        _breakDone = true;
        // The last ones give up, so nobody has to search the woods for them
        {
            if ([_x] call OCIM_fnc_isFighting) then {
                _x setVariable ["OCIM_surrendered", true];
                _x setCaptive true;
                _x action ["Surrender", _x];
            };
        } forEach _ambushers;
        ["OCIM_break", "SUCCEEDED"] call BIS_fnc_taskSetState;
    };
    _breakDone && _mortarDone
};

// ---------------------------------------------------------------------------------------------
// Reinforcements
// ---------------------------------------------------------------------------------------------
sleep 5;
["Falcon", "More Militia vehicles coming up the road from the west. Get ready."] spawn BIS_fnc_showSubtitle;
[independent, ["OCIM_wave", "OCIM_escort"], ["More Militia are driving up from Agia Marina. Hold the roadblock.", "Stop the reinforcements", ""], getMarkerPos "oci_roadblock", "ASSIGNED", 5, true, "defend"] call BIS_fnc_taskCreate;

[_waveSquad, oci_wave_4] call _seated;
_militia = _militia - (_ambushers + _mortarCrew);
{
    _x setCaptive false;
} forEach _militia;
{
    _x setCombatMode "RED";
    _x setBehaviour "AWARE";
    _x setSpeedMode "NORMAL";
    private _waypoint = _x addWaypoint [getMarkerPos "oci_wave_stop", 0];
    _waypoint setWaypointCompletionRadius 30;
    private _attack = _x addWaypoint [getMarkerPos "oci_roadblock", 0];
    _attack setWaypointType "SAD";
} forEach _waveCrews;

[_waveSquad] spawn {
    params ["_squad"];
    private _van = oci_wave_4;
    private _timeout = time + 150;
    waitUntil {
        sleep 1;
        time > _timeout || {!canMove _van} || {_van distance2D getMarkerPos "oci_wave_stop" < 60}
    };
    [_squad] call OCIM_fnc_getOut;
    private _group = group (_squad select 0);
    _group setCombatMode "RED";
    _group setBehaviour "COMBAT";
    private _attack = _group addWaypoint [getMarkerPos "oci_roadblock", 0];
    _attack setWaypointType "SAD";
};

// Seven minutes at most, in case some of them never arrive
private _timeout = time + 420;
waitUntil {
    sleep 2;
    time > _timeout || {{[_x] call OCIM_fnc_isFighting} count _militia <= 2}
};
["OCIM_wave", "SUCCEEDED"] call BIS_fnc_taskSetState;
if (alive _supplyTruck) then {
    ["OCIM_supplies", "SUCCEEDED"] call BIS_fnc_taskSetState;
};
sleep 4;
["OCIM_escort", "SUCCEEDED"] call BIS_fnc_taskSetState;

["Convoy lead", "Road's clear. Good work. Look around as long as you like, then end the mission from the action menu."] spawn BIS_fnc_showSubtitle;
player addAction [
    "<t color='#8fc7ff'>End the mission</t>",
    {
        OCIM_endMission = true;
    },
    nil, 0, false, true
];
waitUntil {
    sleep 0.5;
    OCIM_endMission
};
["END1", true] call BIS_fnc_endMission;
