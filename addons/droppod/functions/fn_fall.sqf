/*
    Flies one pod down. Runs on every machine, because the pod belongs to the machine of the player inside it:
    the machine that owns the pod moves it, the server puts the air brake on and takes it off, and every player sees smoke and hears it.

    0: OBJECT - the pod
    1: ARRAY  - where it lands, ASL
*/
params ["_pod", "_ground"];
if (isNull _pod) exitWith {};

#define BRAKE_OPEN 420
#define BRAKE_GONE 55

private _effects = [];
private _flames = [];
// The flame has to fall along with the pod, or it breaks up into single puffs left behind in the sky
private _fnc_flame = {
    params ["_flame", "_pod"];
    _flame setParticleParams [
        "\A3\data_f\cl_basic", "", "Billboard", 1, 0.18, [0, 0, 0],
        velocity _pod vectorAdd [0, 0, 20], 0, 1.275, 1, 0, [0.4, 0.5, 0.35, 0.1],
        [[1, 0.6, 0.22, 1], [1, 0.36, 0.07, 1], [0.9, 0.16, 0.02, 0.6], [0.5, 0.06, 0, 0]],
        [1], 0, 0, "", "", ""
    ];
};
if (hasInterface) then {
    // Rocket flame and smoke from the four fins on the way down
    {
        private _smoke = "#particlesource" createVehicleLocal [0, 0, 0];
        _smoke setParticleParams [
            ["\A3\data_f\ParticleEffects\Universal\Universal", 16, 7, 48, 1], "", "Billboard", 1, 4, [0, 0, 0],
            [0, 0, 4], 0, 1.28, 1, 0.02, [0.9, 3, 6], [[0.35, 0.35, 0.35, 0.35], [0.5, 0.5, 0.5, 0.18], [0.6, 0.6, 0.6, 0]],
            [1], 0.1, 0.2, "", "", ""
        ];
        _smoke setParticleRandom [1, [0.1, 0.1, 0.1], [0.6, 0.6, 1], 1, 0.3, [0, 0, 0, 0.05], 0, 0];
        _smoke setDropInterval 0.03;
        _smoke attachTo [_pod, _pod selectionPosition [_x, "Memory"]];
        _effects pushBack _smoke;

        private _flame = "#particlesource" createVehicleLocal [0, 0, 0];
        [_flame, _pod] call _fnc_flame;
        _flame setParticleRandom [0.03, [0.04, 0.04, 0.04], [0.5, 0.5, 2], 0, 0.08, [0, 0, 0, 0], 0, 0];
        _flame setDropInterval 0.005;
        _flame attachTo [_pod, (_pod selectionPosition [_x, "Memory"]) vectorAdd [0, 0, -0.2]];    // starts inside the fin
        _flames pushBack _flame;
    } forEach ["booster_1", "booster_2", "booster_3", "booster_4"];
    _effects pushBack (_pod say3D ["OCI_DropPod_fall", 900]);
};

[{
    params ["_state", "_handle"];
    _state params ["_pod", "_ground", "_effects", "_phase", "_timeOut", "_checked", "_last", "_flames", "_fnc_flame"];

    private _over = !alive _pod || {!(_pod getVariable ["OCI_DropPod_falling", false])};
    if (_over || {time > _timeOut}) exitWith {
        [_handle] call CBA_fnc_removePerFrameHandler;
        {deleteVehicle _x} forEach (_effects + _flames);
        if (isServer) then {_pod animateSource ["brake_hide", 1, true]};
        if (!_over && {isServer}) then {[_pod] call OCI_DropPod_fnc_land};
    };

    private _height = ((getPosASLVisual _pod) select 2) - (_ground select 2);

    // Fast until the air brake is out, then slower and slower, and a hard landing at the end
    if (local _pod) then {
        private _speed = if (_height > BRAKE_GONE) then {
            linearConversion [BRAKE_OPEN - 40, BRAKE_GONE, _height, 160, 30, true]
        } else {
            linearConversion [BRAKE_GONE, 8, _height, 30, 14, true]
        };
        if (_height < _speed * diag_deltaTime * 1.5 + 0.2 || {_height < 6 && {isTouchingGround _pod}}) then {
            _pod setVelocity [0, 0, 0];
            _pod setPosASL _ground;
            if !(_pod getVariable ["OCI_DropPod_reported", false]) then {
                _pod setVariable ["OCI_DropPod_reported", true];
                [_pod] remoteExecCall ["OCI_DropPod_fnc_land", 2];
            };
        } else {
            // Stay over the landing spot
            private _position = getPosASL _pod;
            _pod setVelocity [
                ((_ground select 0) - (_position select 0)) * 2,
                ((_ground select 1) - (_position select 1)) * 2,
                -_speed
            ];
            // Only when it tips over: done every frame it stops the pod in the air
            if ((vectorUp _pod) select 2 < 0.97) then {
                _pod setVectorUp [0, 0, 1];
            };
            // And if it stops anyway, move it on
            if (time > _checked + 0.5) then {
                if (_last - _height < _speed * 0.1) then {
                    _pod setPosASL (_position vectorAdd [0, 0, -_speed * (time - _checked)]);
                };
                _state set [5, time];
                _state set [6, _height];
            };
        };
    };

    if (_phase == 0) then {
        {[_x, _pod] call _fnc_flame} forEach _flames;
    };

    if (_phase == 0 && {_height < BRAKE_OPEN}) then {
        _state set [3, 1];
        // The rockets stop here, or their flames cut through the open brake
        {deleteVehicle _x} forEach _flames;
        if (isServer) then {
            _pod animateSource ["brake_hide", 0, true];
            _pod animateSource ["brake_deploy", 1];
        };
        if (hasInterface) then {
            _pod say3D ["OCI_DropPod_brake", 700];
            if (player in _pod) then {addCamShake [6, 2.5, 18]};
        };
    };

    if (_phase == 1 && {_height < BRAKE_GONE}) then {
        _state set [3, 2];
        if (isServer) then {
            // Torn off and thrown up and to the side: a loose one takes the place of the one on the pod.
            // That one needs a moment to vanish, otherwise both show at once.
            _pod animateSource ["brake_hide", 1, true];
            [{
                params ["_pod"];
                private _brake = createVehicle ["OCI_DropPod_Brake", [0, 0, 500], [], 0, "CAN_COLLIDE"];
                _brake disableCollisionWith _pod;
                _brake animateSource ["brake_deploy", 1, true];
                _brake setVectorDirAndUp [vectorDir _pod, vectorUp _pod];
                _brake setPosWorld (_pod modelToWorldVisualWorld [0, -0.633, 4.17]);
                _brake setVelocity [random 8 - 4, random 8 - 4, 14];
                _brake addTorque [random 200 - 100, random 200 - 100, 0];
                [_brake] spawn {
                    params ["_brake"];
                    sleep 8;
                    deleteVehicle _brake;
                };
            }, [_pod], 0.05] call CBA_fnc_waitAndExecute;
        };
    };
}, 0, [_pod, _ground, _effects, 0, time + 120, time + 1, 1e6, _flames, _fnc_flame]] call CBA_fnc_addPerFrameHandler;
