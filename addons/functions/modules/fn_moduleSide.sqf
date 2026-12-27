/*
    [value from a module, class of a soldier] call OCI_fnc_moduleSide;
    Returns the side. "AUTO" is the soldier's own side.
*/
params ["_value", ["_class", ""]];

// trim: older missions saved "INDEPENDENT " with a trailing space
switch (toUpper trim _value) do {
    case "WEST": {west};
    case "EAST": {east};
    case "INDEPENDENT": {independent};
    case "CIVILIAN": {civilian};
    default {
        [east, west, independent, civilian] param [getNumber (configFile >> "CfgVehicles" >> _class >> "side"), east]
    };
}
