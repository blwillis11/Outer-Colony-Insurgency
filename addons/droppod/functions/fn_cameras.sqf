/*
    Live pictures on the two big screens inside the door, for the player sitting in the pod.
    Left: the player's own face. Right: outside, changing between four views by itself or with the "Next outside camera" action.
    They need Picture in Picture turned on in the video options. Without it the screens show a standby picture.

    Runs by itself on every machine with a player.
*/
if (!hasInterface) exitWith {};

["vehicle", {
    params ["_unit", "_pod"];
    if (typeOf _pod != "OCI_DropPod" || {!isPiPEnabled}) exitWith {};

    [_unit, _pod] spawn {
        params ["_unit", "_pod"];

        // Where each outside camera sits in the pod, and which way it looks: right, forward, up
        private _views = [
            [[1.5, 1.2, 0.15], [-0.15, 0.25, -1]],     // the ground below, past the nose
            [[2.6, 4.2, 2.6], [-0.5, -0.85, -0.1]],    // the pod from the front
            [[-3.2, -4, 5.2], [0.5, 0.62, -0.6]],      // from above, behind
            [[0, 1.6, 3.6], [0, 1, -0.25]]             // the horizon ahead
        ];

        private _fnc_camera = {
            params ["_name", "_offset", "_direction", "_fov"];
            private _camera = "camera" camCreate [0, 0, 0];
            _camera attachTo [_pod, _offset];
            _camera setVectorDirAndUp [_direction, [0, 0, 1]];
            _camera camSetFov _fov;
            _camera camCommit 0;
            _camera cameraEffect ["Internal", "Back", _name];
            _camera
        };

        private _inside = ["oci_droppod_in", [0, 0.32, 2.30], [0, -1, 0.02], 0.75] call _fnc_camera;
        private _outside = ["oci_droppod_out", _views select 0 select 0, _views select 0 select 1, 1] call _fnc_camera;
        _pod setObjectTexture [1, "#(argb,256,512,1)r2t(oci_droppod_in,0.57)"];
        _pod setObjectTexture [2, "#(argb,256,512,1)r2t(oci_droppod_out,0.57)"];

        private _view = 0;
        private _change = time + 6;
        OCI_DropPod_nextCamera = false;
        while {alive _pod && {vehicle _unit == _pod} && {_pod animationSourcePhase "main_door_hide" < 0.5}} do {
            if (OCI_DropPod_nextCamera || {time > _change}) then {
                OCI_DropPod_nextCamera = false;
                _change = time + 6;
                _view = (_view + 1) mod count _views;
                (_views select _view) params ["_offset", "_direction"];
                _outside attachTo [_pod, _offset];
                _outside setVectorDirAndUp [_direction, [0, 0, 1]];
            };
            sleep 0.1;
        };

        {
            _x params ["_camera", "_name"];
            _camera cameraEffect ["Terminate", "Back", _name];
            detach _camera;
            camDestroy _camera;
        } forEach [[_inside, "oci_droppod_in"], [_outside, "oci_droppod_out"]];

        if (!isNull _pod) then {
            private _standby = getArray (configOf _pod >> "hiddenSelectionsTextures");
            _pod setObjectTexture [1, _standby select 1];
            _pod setObjectTexture [2, _standby select 2];
        };
    };
}, true] call CBA_fnc_addPlayerEventHandler;
