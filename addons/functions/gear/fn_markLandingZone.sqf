/*
    Marks a landing zone 10 m in front of the unit: green smoke, an infrared strobe, a landing point for AI pilots
    and a marker on the map of the unit's side. A new one replaces the unit's last one.
    [unit] call OCI_fnc_markLandingZone;
*/
params ["_unit"];

_unit setVariable ["OCI_lz_next", time + 30];
{deleteVehicle _x} forEach (_unit getVariable ["OCI_lz_objects", []]);

private _position = _unit getPos [10, getDir _unit];
_position set [2, 0];
_unit playActionNow "PutDown";

private _strobe = getText (configFile >> "CfgMagazines" >> "O_IR_Grenade" >> "ammo");
private _objects = ["Land_HelipadEmpty_F", "SmokeShellGreen", _strobe] select {_x != ""} apply {
    createVehicle [_x, _position, [], 0, "CAN_COLLIDE"]
};
_unit setVariable ["OCI_lz_objects", _objects];

private _marker = _unit getVariable ["OCI_lz_marker", ""];
if (_marker == "") then {
    _marker = "OCI_lz_" + str floor random 1e6 + "_" + str floor time;
    _unit setVariable ["OCI_lz_marker", _marker];
};
// Players who join later get it as well
["OCI_landingZone", [_marker, side group _unit, _position, "LZ " + groupId group _unit], _marker] call CBA_fnc_globalEventJIP;
