/*
    Shows the weapons stored in a pod's inventory on its racks: two long ones beside the seat, two short ones in the side pockets.
    After landing the side pockets slide out through the sides of the pod, each with room for a rifle behind the short rack:
    rifles that fit move there from the long racks, so that all can be taken from outside.
    Starts by itself on every machine with a player. Only pods near the camera get their weapons shown, and only this player sees
    them, so nothing goes over the network. Each one lies in a holder of its own that nobody can take it from: that way it has its
    own paint and attachments, which a bare model wouldn't.
*/
if (!hasInterface) exitWith {};

#define SHOWN_WITHIN 60
#define LONGEST 1.3
#define LONGEST_SHORT 0.6
#define LONGEST_OUT 1.05
#define SLIDES 0.3     // meters, as in model.cfg
#define UNDER_BARREL 0.17
// Where a weapon's own middle lies in a holder: muzzle to the right, sights forward, its left side down
#define HOLDER_RIGHT 0.103
#define HOLDER_FORWARD -0.011
#define HOLDER_UP -0.616

// Where the butt of the weapon stands, where the muzzle points and where the sights face. Right, forward, up from the pod's foot.
OCI_DropPod_rackLong = [
    [[-0.43, -0.15, 1.14], [0, -0.44, 0.898], [0, 0.898, 0.44]],
    [[0.43, -0.15, 1.14], [0, -0.44, 0.898], [0, 0.898, 0.44]]
];
OCI_DropPod_rackShort = [
    [[-0.636, -0.43, 1.48], [0, 0, 1], [0, 1, 0]],
    [[0.636, -0.43, 1.48], [0, 0, 1], [0, 1, 0]]
];
OCI_DropPod_rackOut = [
    [[-0.636, -0.685, 1.088], [0, 0, 1], [0, 1, 0]],
    [[0.636, -0.685, 1.088], [0, 0, 1], [0, 1, 0]]
];
OCI_DropPod_racked = [];                // [pod, stored weapons, [[holder, slot, butt of the weapon in the holder], ...], are the side racks out]
OCI_DropPod_rackSizes = createHashMap;  // weapon class: [length, butt of the weapon in the holder]

OCI_DropPod_rackPaused = 0;

OCI_DropPod_fnc_rackPlace = {
    params ["_pod", "_holders"];
    private _out = SLIDES * (_pod animationSourcePhase "hatches");
    {
        _x params ["_holder", "_slot", "_butt"];
        _slot params ["_position", "_muzzle", "_sights"];
        if (abs (_position select 0) > 0.6) then {   // in the sides
            _position = _position vectorAdd [[-_out, _out] select (_position select 0 > 0), 0, 0];
        };
        private _right = _pod vectorModelToWorldVisual _muzzle;
        private _forward = _pod vectorModelToWorldVisual _sights;
        private _up = _right vectorCrossProduct _forward;
        _holder setVectorDirAndUp [_forward, _up];
        _holder setPosWorld ((_pod modelToWorldVisualWorld _position)
            vectorDiff (_right vectorMultiply (_butt select 0))
            vectorDiff (_forward vectorMultiply (_butt select 1))
            vectorDiff (_up vectorMultiply (_butt select 2)));
    } forEach _holders;
};

// Measures a weapon once, on its bare model. Length 0: there is nothing to show.
OCI_DropPod_fnc_rackSize = {
    params ["_class", "_pod"];
    private _size = OCI_DropPod_rackSizes get _class;
    if (!isNil "_size") exitWith {_size};

    _size = [0, [0, 0, 0]];
    private _file = getText (configFile >> "CfgWeapons" >> _class >> "model");
    if (_file != "") then {
        if (_file select [0, 1] == "\") then {_file = _file select [1]};
        if !(".p3d" in toLower _file) then {_file = _file + ".p3d"};
        private _model = createSimpleObject [_file, getPosWorld _pod, true];
        if (!isNull _model) then {
            // The box is right along the weapon, but often meters too wide and high. The barrel tells where those are.
            (0 boundingBoxReal _model) params ["_low", "_high"];
            (_model selectionPosition ["usti hlavne", "Memory"]) params ["", "_barrelSide", "_barrelUp"];
            _size = [(_high select 0) - (_low select 0), [
                HOLDER_RIGHT - (_high select 0),    // weapon models point left
                HOLDER_FORWARD + _barrelUp - UNDER_BARREL,
                HOLDER_UP + _barrelSide
            ]];
            deleteVehicle _model;
        };
    };
    OCI_DropPod_rackSizes set [_class, _size];
    _size
};

// The shown weapons would turn up as lying on the ground in a player's inventory, to take a second time.
// So they go away while it is open, and whoever opened one of them gets the pod's own storage.
["unit", {
    params ["_player", "_before"];
    if (!isNull _before) then {
        _before removeEventHandler ["InventoryOpened", _before getVariable ["OCI_DropPod_rackHandler", -1]];
    };
    _player setVariable ["OCI_DropPod_rackHandler", _player addEventHandler ["InventoryOpened", {
        params ["_unit", "_container", ["_second", objNull]];
        OCI_DropPod_rackPaused = diag_tickTime + 1;
        private _opened = objNull;
        {
            _x params ["_pod", "", "_holders"];
            {
                private _holder = _x select 0;
                if (_holder in [_container, _second]) then {_opened = _pod};
                deleteVehicle _holder;
            } forEach _holders;
        } forEach OCI_DropPod_racked;
        OCI_DropPod_racked = [];
        if (isNull _opened) exitWith {false};
        [{
            params ["_unit", "_pod"];
            _unit action ["Gear", _pod];
        }, [_unit, _opened]] call CBA_fnc_execNextFrame;
        true    // don't open this one
    }]];
}, true] call CBA_fnc_addPlayerEventHandler;

[{
    if (diag_tickTime < OCI_DropPod_rackPaused || {!isNull findDisplay 602}) exitWith {};

    private _eye = positionCameraToWorld [0, 0, 0];
    private _near = (_eye nearEntities ["OCI_DropPod", SHOWN_WITHIN]) select {!isObjectHidden _x};

    // Out of sight, gone, or something was taken or put back
    OCI_DropPod_racked = OCI_DropPod_racked select {
        _x params ["_pod", "_weapons", "_holders", "_isOut"];
        private _keep = _pod in _near && {weaponsItemsCargo _pod isEqualTo _weapons} && {_isOut isEqualTo (_pod animationSourcePhase "hatches" > 0)};
        if (!_keep) then {
            {deleteVehicle (_x select 0)} forEach _holders;
        };
        _keep
    };

    private _done = OCI_DropPod_racked apply {_x select 0};
    {
        private _pod = _x;
        private _weapons = weaponsItemsCargo _pod;
        private _long = +OCI_DropPod_rackLong;
        private _short = +OCI_DropPod_rackShort;
        private _isOut = _pod animationSourcePhase "hatches" > 0;
        private _outside = if (_isOut) then {+OCI_DropPod_rackOut} else {[]};
        private _holders = [];
        {
            private _class = _x select 0;
            private _type = getNumber (configFile >> "CfgWeapons" >> _class >> "type");
            if (_type in [1, 2, 4] && {_long isNotEqualTo [] || {_short isNotEqualTo []} || {_outside isNotEqualTo []}}) then {
                ([_class, _pod] call OCI_DropPod_fnc_rackSize) params ["_length", "_butt"];
                private _slot = [];
                if (_length > 0) then {
                    if (_short isNotEqualTo [] && {_type == 2 || {_length < LONGEST_SHORT}}) then {
                        _slot = _short deleteAt 0;
                    } else {
                        if (_outside isNotEqualTo [] && {_length < LONGEST_OUT}) then {
                            _slot = _outside deleteAt 0;
                        } else {
                            if (_long isNotEqualTo [] && {_length < LONGEST}) then {
                                _slot = _long deleteAt 0;
                            };
                        };
                    };
                };
                if (_slot isNotEqualTo []) then {
                    private _holder = "OCI_DropPod_RackedWeapon" createVehicleLocal [0, 0, 0];
                    _holder addWeaponWithAttachmentsCargo [_x, 1];
                    _holder lockInventory true;
                    _holder enableSimulation false;
                    _holders pushBack [_holder, _slot, _butt];
                };
            };
        } forEach _weapons;
        OCI_DropPod_racked pushBack [_pod, _weapons, _holders, _isOut];
        [_pod, _holders] call OCI_DropPod_fnc_rackPlace;
    } forEach (_near - _done);

    // Pods can still settle a little after landing
    {[_x select 0, _x select 2] call OCI_DropPod_fnc_rackPlace} forEach OCI_DropPod_racked;
}, 0.5] call CBA_fnc_addPerFrameHandler;

// A falling pod outruns anything attached to it, so its weapons are placed anew for every picture. Also while the racks slide out
addMissionEventHandler ["EachFrame", {
    {
        _x params ["_pod", "", "_holders"];
        if (_holders isNotEqualTo [] && {!isNull _pod} && {vectorMagnitude velocity _pod > 0.05 || {_pod getVariable ["OCI_DropPod_falling", false]} || {(_pod animationSourcePhase "hatches") % 1 > 0}}) then {
            [_pod, _holders] call OCI_DropPod_fnc_rackPlace;
        };
    } forEach OCI_DropPod_racked;
}];
