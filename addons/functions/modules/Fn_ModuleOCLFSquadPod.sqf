if !isServer exitWith {};

_logic = _this select 0;
_units = [];

// In Zeus, wait until "Drop!" is pressed in the module's window. Eden modules start right away.
if (typeOf _logic == "OCI_OCLFSquadDrop") then {
	waitUntil {
		!isNil {
			_logic getVariable "finalWaypoint"
		} || isNull _logic
	};
};

if (isNull _logic) exitWith {}; // exit if module is deleted during wait

// Capture required data from the module into locals before deleting the object.
private _dropPos = getPos _logic;
private _dropWaypoints = ((_logic getVariable ["waypoints", ""]) call OPTRE_fnc_StringToArrayOfString);
private _dropFinalWP = (_logic getVariable ["finalWaypoint", ""]);

[
	_dropPos,
	_dropWaypoints,
	_dropFinalWP,
	east
] call OCI_fnc_CS_OCLFSquadPod;

// Only delete the module object if it still exists
if (!isNull _logic) then {
	deleteVehicle _logic
};