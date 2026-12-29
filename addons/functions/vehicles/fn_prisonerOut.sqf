/*
    Puts a prisoner back in the seat of a locked prisoner van. Called by the GetOut event handler of the van.
    Arma can lock seats, but that only stops people from getting in, and locking the whole van would trap the driver too.
*/
params ["_van", "", "_unit"];

if (!local _unit || {!(_van getVariable ["OCI_prisonersLocked", false])}) exitWith {};
private _seat = (_van getVariable ["OCI_prisoners", []]) select {_x select 0 == _unit};
if (_seat isEqualTo []) exitWith {};

[{
    params ["_van", "_seat"];
    _seat params ["_unit", "_cargoIndex", "_turret"];
    if (!alive _van || {!alive _unit} || {!isNull objectParent _unit}) exitWith {};

    if (_turret isEqualTo []) then {
        _unit moveInCargo [_van, _cargoIndex];
    } else {
        _unit moveInTurret [_van, _turret];
    };
    if (isNull objectParent _unit) then {
        _unit moveInCargo _van;
    };
    if (_unit == player) then {
        titleText ["The back of the van is locked", "PLAIN DOWN", 0.5];
    };
}, [_van, _seat select 0]] call CBA_fnc_execNextFrame;
