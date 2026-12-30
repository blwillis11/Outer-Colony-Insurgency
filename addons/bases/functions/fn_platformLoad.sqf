/*
    Lifts the launcher or radio mast of a ready-made place onto its platform. Called by the init event handler of the platform.
    Eden and Zeus ignore the heights in ready-made places and put everything on the ground, so it ends up under the deck.
    Nothing happens if it already stands on the deck.
*/
params ["_platform"];

if (!is3DEN && {!isServer}) exitWith {};

_platform spawn {
    private _platform = _this;
    // The launcher is placed after the platform. The mission clock stands still in Eden, so uiSleep
    for "_i" from 1 to 4 do {
        uiSleep 0.5;
        if (isNull _platform) exitWith {};

        private _ground = (getPosASL _platform) select 2;
        {
            private _height = [5, 5.04] select (_x isKindOf "OPTRE_C9_SAM_SR_Low_Cluster_F");
            if (_x distance2D _platform < 0.5 && {abs (((getPosASL _x) select 2) - _ground) < 1}) then {
                if (is3DEN) then {
                    private _position = (_x get3DENAttribute "position") select 0;
                    _x set3DENAttribute ["position", [_position select 0, _position select 1, (_position select 2) + _height]];
                } else {
                    private _position = getPosASL _x;
                    _position set [2, _ground + _height];
                    _x setPosASL _position;
                };
            };
        } forEach ((nearestObjects [_platform, ["OPTRE_C9_SAM_SR_Low_Cluster_F", "House"], 6]) select {
            _x isKindOf "OPTRE_C9_SAM_SR_Low_Cluster_F" || {"PortableMast" in typeOf _x}
        });
    };
};
