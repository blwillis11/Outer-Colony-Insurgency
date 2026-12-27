/*
    Shows the weapons stored in a pod's inventory on its racks: two long ones beside the seat, two short ones in the side pockets.
    Starts by itself on every machine with a player. Only pods near the camera get their weapons shown, and only this player sees
    these models, so nothing goes over the network.
*/
if (!hasInterface) exitWith {};

#define SHOWN_WITHIN 60
#define LONGEST 1.3
#define LONGEST_SHORT 0.6
#define UNDER_BARREL 0.17

// Where the butt of the weapon stands, where the muzzle points and where the sights face. Right, forward, up from the pod's foot.
OCI_DropPod_rackLong = [
    [[-0.43, -0.15, 1.14], [0, -0.44, 0.898], [0, 0.898, 0.44]],
    [[0.43, -0.15, 1.14], [0, -0.44, 0.898], [0, 0.898, 0.44]]
];
OCI_DropPod_rackShort = [
    [[-0.655, -0.43, 1.48], [0, 0, 1], [0, 1, 0]],
    [[0.655, -0.43, 1.48], [0, 0, 1], [0, 1, 0]]
];
OCI_DropPod_racked = [];    // [pod, stored weapons, [[model, slot, butt of the model], ...]]

OCI_DropPod_fnc_rackPlace = {
    params ["_pod", "_models"];
    {
        _x params ["_model", "_slot", "_butt"];
        _slot params ["_position", "_muzzle", "_sights"];
        private _up = _pod vectorModelToWorldVisual _sights;
        private _right = _pod vectorModelToWorldVisual (_muzzle vectorMultiply -1);    // weapon models point left
        private _forward = _up vectorCrossProduct _right;
        _model setVectorDirAndUp [_forward, _up];
        _model setPosWorld ((_pod modelToWorldVisualWorld _position)
            vectorDiff (_right vectorMultiply (_butt select 0))
            vectorDiff (_forward vectorMultiply (_butt select 1))
            vectorDiff (_up vectorMultiply (_butt select 2)));
    } forEach _models;
};

[{
    private _eye = positionCameraToWorld [0, 0, 0];
    private _near = (_eye nearEntities ["OCI_DropPod", SHOWN_WITHIN]) select {!isObjectHidden _x};

    // Out of sight, gone, or something was taken or put back
    OCI_DropPod_racked = OCI_DropPod_racked select {
        _x params ["_pod", "_weapons", "_models"];
        private _keep = _pod in _near && {weaponCargo _pod isEqualTo _weapons};
        if (!_keep) then {
            {deleteVehicle (_x select 0)} forEach _models;
        };
        _keep
    };

    private _done = OCI_DropPod_racked apply {_x select 0};
    {
        private _pod = _x;
        private _weapons = weaponCargo _pod;
        private _long = +OCI_DropPod_rackLong;
        private _short = +OCI_DropPod_rackShort;
        private _models = [];
        {
            private _config = configFile >> "CfgWeapons" >> _x;
            private _file = getText (_config >> "model");
            if (_file != "" && {getNumber (_config >> "type") in [1, 2, 4]} && {_long isNotEqualTo [] || {_short isNotEqualTo []}}) then {
                if (_file select [0, 1] == "\") then {_file = _file select [1]};
                if !(".p3d" in toLower _file) then {_file = _file + ".p3d"};
                private _model = createSimpleObject [_file, getPosWorld _pod, true];
                if (!isNull _model) then {
                    // The bare model doesn't know the weapon's own paint
                    {_model setObjectTexture [_forEachIndex, _x]} forEach getArray (_config >> "hiddenSelectionsTextures");
                    {_model setObjectMaterial [_forEachIndex, _x]} forEach getArray (_config >> "hiddenSelectionsMaterials");
                    {_model hideSelection [_x, true]} forEach ["zasleh", "zasleh2", getText (_config >> "selectionFireAnim")];
                    (0 boundingBoxReal _model) params ["_low", "_high"];
                    private _length = (_high select 0) - (_low select 0);
                    // The box is right along the weapon, but often meters too wide and high. The barrel tells where those are.
                    private _barrel = _model selectionPosition ["usti hlavne", "Memory"];
                    private _slot = [];
                    if (_short isNotEqualTo [] && {getNumber (_config >> "type") == 2 || {_length < LONGEST_SHORT}}) then {
                        _slot = _short deleteAt 0;
                    } else {
                        if (_long isNotEqualTo [] && {_length < LONGEST}) then {
                            _slot = _long deleteAt 0;
                        };
                    };
                    if (_slot isEqualTo []) then {
                        deleteVehicle _model;
                    } else {
                        _models pushBack [_model, _slot, [_high select 0, _barrel select 1, (_barrel select 2) - UNDER_BARREL]];
                    };
                };
            };
        } forEach _weapons;
        OCI_DropPod_racked pushBack [_pod, _weapons, _models];
        [_pod, _models] call OCI_DropPod_fnc_rackPlace;
    } forEach (_near - _done);

    // Pods can still settle a little after landing
    {[_x select 0, _x select 2] call OCI_DropPod_fnc_rackPlace} forEach OCI_DropPod_racked;
}, 0.5] call CBA_fnc_addPerFrameHandler;

// A falling pod outruns anything attached to it, so its weapons are placed anew for every picture
addMissionEventHandler ["Draw3D", {
    {
        _x params ["_pod", "", "_models"];
        if (_models isNotEqualTo [] && {!isNull _pod} && {vectorMagnitude velocity _pod > 0.05 || {_pod getVariable ["OCI_DropPod_falling", false]}}) then {
            [_pod, _models] call OCI_DropPod_fnc_rackPlace;
        };
    } forEach OCI_DropPod_racked;
}];
