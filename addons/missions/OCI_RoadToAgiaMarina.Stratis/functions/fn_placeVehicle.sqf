/*
    Puts a vehicle flat on the ground at a position, facing a direction.
    [vehicle, position, direction] call OCIM_fnc_placeVehicle;
*/
params ["_vehicle", "_position", "_direction"];

_position = [_position select 0, _position select 1, 0];
_vehicle setVelocity [0, 0, 0];
_vehicle setDir _direction;
_vehicle setVehiclePosition [_position, [], 0, "CAN_COLLIDE"];
_vehicle setDir _direction;
_vehicle setVectorUp (surfaceNormal _position);
