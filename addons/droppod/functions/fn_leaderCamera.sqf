/*
    While a player sits in a pod: films the face of their group's leader for the right screen in the door,
    wherever the leader is. Starts by itself on every machine with a player.
*/
if (!hasInterface) exitWith {};

["vehicle", {
    params ["_unit", "_pod"];
    if (typeOf _pod != "OCI_DropPod" || {!isPiPEnabled}) exitWith {};

    [_unit, _pod] spawn {
        params ["_unit", "_pod"];
        private _camera = "camera" camCreate getPosATL _pod;
        _camera camSetFov 0.5;
        _camera camCommit 0;
        _camera cameraEffect ["Internal", "Back", "oci_droppod_leader"];

        private _live = false;
        private _filmed = objNull;      // the leader
        private _attachedTo = objNull;  // the leader on foot, or what the leader rides in

        while {alive _unit && {vehicle _unit == _pod} && {_pod animationSourcePhase "main_door_hide" < 0.5}} do {
            private _leader = leader group _unit;
            private _wasLive = _live;
            _live = alive _leader && {_leader != _unit};
            _pod setVariable ["OCI_DropPod_leaderLive", _live];

            if (_live && {_leader != _filmed || {vehicle _leader != _attachedTo}}) then {
                _filmed = _leader;
                _attachedTo = vehicle _leader;
                switch (true) do {
                    case (_attachedTo isKindOf "OCI_DropPod"): {
                        // The same place as that pod's own face camera
                        private _from = _attachedTo selectionPosition ["cam_face_pos", "Memory"];
                        private _to = _attachedTo selectionPosition ["cam_face_dir", "Memory"];
                        _camera attachTo [_attachedTo, _from];
                        _camera setVectorDirAndUp [_from vectorFromTo _to, [0, 0, 1]];
                    };
                    case (_attachedTo == _leader): {
                        _camera attachTo [_leader, [0, 0.6, 0.05], "head"];
                        _camera setVectorDirAndUp [[0, -1, 0], [0, 0, 1]];
                    };
                    default {
                        private _eyes = _attachedTo worldToModel ASLToAGL eyePos _leader;
                        private _look = _attachedTo vectorWorldToModel eyeDirection _leader;
                        _camera attachTo [_attachedTo, _eyes vectorAdd (_look vectorMultiply 0.55)];
                        _camera setVectorDirAndUp [_look vectorMultiply -1, [0, 0, 1]];
                    };
                };
            };

            // Starts on the leader, and leaves that picture when the leader is gone
            if (_live && {!_wasLive}) then {
                [_pod, 0] call OCI_DropPod_fnc_nextCamera;
            };
            if (!_live && {_pod getVariable ["OCI_DropPod_view", 1] == 0}) then {
                [_pod, 1] call OCI_DropPod_fnc_nextCamera;
            };
            sleep 0.25;
        };

        _pod setVariable ["OCI_DropPod_leaderLive", false];
        [_pod, 1] call OCI_DropPod_fnc_nextCamera;
        _camera cameraEffect ["Terminate", "Back", "oci_droppod_leader"];
        detach _camera;
        camDestroy _camera;
    };
}, true] call CBA_fnc_addPlayerEventHandler;
