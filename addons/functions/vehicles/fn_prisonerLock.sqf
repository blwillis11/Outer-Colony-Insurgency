/*
    Locks or unlocks the back of the Peacekeeper prisoner van. Called by the actions of the van.
    Everyone who sits in the back when it's locked is a prisoner. The driver and the front passenger can always leave.
    [van, lock] call OCI_fnc_prisonerLock;
*/
params ["_van", "_lock"];

private _prisoners = [];
if (_lock) then {
    // Cargo seat 0 is the front passenger
    _prisoners = fullCrew _van select {
        _x params ["", "_role", "_cargoIndex", "_turret"];
        _cargoIndex > 0 || {toLower _role != "driver" && {_turret isNotEqualTo []}}
    } apply {[_x select 0, _x select 2, _x select 3]};
};
_van setVariable ["OCI_prisoners", _prisoners, true];
_van setVariable ["OCI_prisonersLocked", _lock, true];
