/*
    [value from a module] call OCI_fnc_moduleFaction;
    Returns the config class with the faction's name, Pelican and squads (OCI_ModuleFactions).
*/
params ["_value"];

// "10th" and "10th MEB" are what missions save for the 23rd Marines
if (_value in ["10th", "10th MEB"]) then {
    _value = "Marines";
};
private _config = configFile >> "OCI_ModuleFactions" >> _value;
if (_value == "" || {!isClass _config}) then {
    _config = configFile >> "OCI_ModuleFactions" >> "OCLF";
};
_config
