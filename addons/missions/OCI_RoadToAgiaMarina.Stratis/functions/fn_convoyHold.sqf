/*
    Lines the convoy up at the ambush site. Used by "Skip the drive" and when the AI drivers get stuck.
    The convoy faces along the oci_hold_ markers, so they can be moved in Eden.
*/
params ["_convoy"];

{
    private _position = getMarkerPos format ["oci_hold_%1", _forEachIndex + 1];
    private _behind = getMarkerPos format ["oci_hold_%1", _forEachIndex + 2];
    [_x, _position, _behind getDir _position] call OCIM_fnc_placeVehicle;
} forEach _convoy;
