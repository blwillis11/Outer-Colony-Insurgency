/*
    Tells whoever can fix it that a module can't do what it was set to: the Zeus who placed it, or the mission maker in an Eden preview.
    Always in the log as well.
    [module, text] call OCI_fnc_moduleMessage;
*/
params ["_logic", "_text"];

_text = format ["%1: %2", getText (configOf _logic >> "displayName"), _text];
diag_log text ("[OCI] " + _text);

if (getText (configOf _logic >> "curatorInfoType") != "") then {
    private _zeus = allPlayers select {!isNull getAssignedCuratorLogic _x};
    if (_zeus isNotEqualTo []) then {
        [objNull, _text] remoteExecCall ["BIS_fnc_showCuratorFeedbackMessage", _zeus];
    };
} else {
    if (is3DENPreview) then {
        systemChat _text;
    };
};
