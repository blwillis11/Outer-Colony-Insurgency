/*
    Puts a suppressor on a unit's rifle and pistol, if the game has one that fits and nothing is on the muzzle yet.
    Looks the suppressors up in the config, so it works with whatever the weapon's own mod and the game offer.
    [unit] call OCI_fnc_addSuppressor;
*/
params ["_unit"];

if (is3DEN || {!local _unit} || {_unit getVariable ["saved3DENInventory", false]}) exitWith {};

if (isNil "OCI_suppressors") then {
    OCI_suppressors = createHashMap;
};

{
    _x params ["_weapon", "_onMuzzle", "_add"];
    if (_weapon != "" && {_onMuzzle == ""}) then {
        private _suppressor = OCI_suppressors get _weapon;
        if (isNil "_suppressor") then {
            private _weapons = configFile >> "CfgWeapons";
            private _fitting = compatibleItems _weapon select {
                private _info = _weapons >> _x >> "ItemInfo";
                private _audible = _info >> "AmmoCoef" >> "audibleFire";
                getNumber (_info >> "type") == 101 && {isNumber _audible} && {getNumber _audible < 0.5}
            };
            // The Halo mods' own ones first
            private _own = _fitting select {(_x select [0, 4]) in ["OCI_", "TCP_", "OPTR"]};
            _suppressor = (_own + _fitting) param [0, ""];
            OCI_suppressors set [_weapon, _suppressor];
        };
        if (_suppressor != "") then {
            [_unit, _suppressor] call _add;
        };
    };
} forEach [
    [primaryWeapon _unit, (primaryWeaponItems _unit) param [0, ""], {(_this select 0) addPrimaryWeaponItem (_this select 1)}],
    [handgunWeapon _unit, (handgunItems _unit) param [0, ""], {(_this select 0) addHandgunItem (_this select 1)}]
];
