/*
    Shows a landing zone on the map of the players on one side.
*/
params ["_marker", "_side", "_position", "_text"];

if (!hasInterface) exitWith {};

_this spawn {
    params ["_marker", "_side", "_position", "_text"];
    waitUntil {
        sleep 0.1;
        !isNull player && {time > 0}
    };
    if (side group player != _side) exitWith {};
    deleteMarkerLocal _marker;
    createMarkerLocal [_marker, _position];
    _marker setMarkerTypeLocal "mil_pickup";
    _marker setMarkerColorLocal "ColorGreen";
    _marker setMarkerTextLocal _text;
};
