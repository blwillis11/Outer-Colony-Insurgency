/*
    What players see of the drop bunker. Runs on every player's machine.
    ["fall", position, seconds] the closed bunker comes down with a trail of smoke
    ["landed", bunker]          stones, dust, a door sound and a blue light in the open bunker
*/
params ["_mode", "_target", ["_seconds", 8]];

if (!hasInterface) exitWith {};

private _fnc_light = {
    params ["_object", "_brightness"];
    private _light = "#lightpoint" createVehicleLocal [0, 0, 0];
    _light attachTo [_object, [0, 0, 0]];
    _light setLightColor [0, 0.2, 1];
    _light setLightAmbient [0, 0.2, 1];
    _light setLightBrightness _brightness;
    _light setLightDayLight true;
    _light
};

if (_mode == "fall") exitWith {
    private _start = AGLToASL _target;
    private _bunker = "UNSC_Drop_Bunker_Closed" createVehicleLocal [0, 0, 0];
    _bunker setDir random 360;
    _bunker setPosASL (_start vectorAdd [0, 0, 1500]);
    private _light = [_bunker, 3] call _fnc_light;
    private _smoke = "#particlesource" createVehicleLocal [0, 0, 0];
    _smoke setParticleClass "MediumSmoke";
    _smoke attachTo [_bunker, [0, 0, 5]];

    [{
        params ["_arguments", "_handle"];
        _arguments params ["_bunker", "_light", "_smoke", "_ground", "_start", "_seconds"];
        private _part = (time - _start) / _seconds;
        if (_part >= 1 || {isNull _bunker}) exitWith {
            {deleteVehicle _x} forEach [_smoke, _light, _bunker];
            [_handle] call CBA_fnc_removePerFrameHandler;
        };
        _bunker setPosASL (_ground vectorAdd [0, 0, 1500 * (1 - _part)]);
    }, 0, [_bunker, _light, _smoke, _start, time, _seconds]] call CBA_fnc_addPerFrameHandler;
};

if (isNull _target) exitWith {};
private _position = getPosATL _target;

private _stones = "#particlesource" createVehicleLocal [_position select 0, _position select 1, 2];
_stones setParticleParams ["\A3\Data_F\ParticleEffects\Pstone\Pstone.p3d", "", "SpaceObject", 1, 10, [0, 0, 0], [0, 0, 10], 1, 20, 1, 0.2, [0.1, 1], [[1, 1, 1, 1]], [0, 1], 1, 0, "", "", _stones];
_stones setParticleRandom [0, [5, 5, 0], [5, 5, 5], 0, 1.5, [0, 0, 0, 0], 0, 0];
_stones setParticleCircle [5, [0, 5, 5]];
_stones setDropInterval 0.01;
[{deleteVehicle _this}, _stones, 1] call CBA_fnc_waitAndExecute;

_target say3D [selectRandom ["BunkerDrop_Door_2", "BunkerDrop_Door_3", "BunkerDrop_Door_4"], 500];

private _light = [_target, 0.25] call _fnc_light;
[{isNull (_this select 0)}, {deleteVehicle (_this select 1)}, [_target, _light]] call CBA_fnc_waitUntilAndExecute;
