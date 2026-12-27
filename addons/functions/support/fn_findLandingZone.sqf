/*
    Finds flat, open and dry ground close to a position.
    [position, search radius, free space around it] call OCI_fnc_findLandingZone;
    Returns the position on the ground, the same one if there is nothing better, or [] over water without land close by.
*/
params ["_position", ["_radius", 150], ["_space", 15]];

_position = [_position select 0, _position select 1, 0];
if (!surfaceIsWater _position && {(_position isFlatEmpty [_space, -1, 0.2, _space, 0, false]) isNotEqualTo []}) exitWith {_position};

private _best = [];
// Closest first
for "_distance" from _radius / 6 to _radius step _radius / 6 do {
    private _start = random 360;
    for "_angle" from 0 to 330 step 30 do {
        private _try = _position getPos [_distance, _start + _angle];
        if (!surfaceIsWater _try && {(_try isFlatEmpty [_space, -1, 0.2, _space, 0, false]) isNotEqualTo []}) exitWith {
            _best = [_try select 0, _try select 1, 0];
        };
    };
    if (_best isNotEqualTo []) exitWith {};
};

if (_best isEqualTo [] && {!surfaceIsWater _position}) then {
    _best = _position;
};
_best
