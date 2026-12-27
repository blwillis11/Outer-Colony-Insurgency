/*
    What a player in a pod sees and hears before it falls. Runs on that player's machine. The sounds are those of OPTRE's HEV drop.

    0: STRING - "engine": the engines start, "tick": one more second of the countdown, "stop": the countdown was stopped,
                "dark": the picture goes black, for the move up to the ship, "tone": two seconds until the launch,
                "launch": the pod is let go and the picture comes back
    1: NUMBER - "tick": seconds left
*/
params ["_what", ["_left", 0]];
if (!hasInterface) exitWith {};
private _fnc_text = {
    params ["_text", "_color"];
    ("OCI_DropPod_countdown" call BIS_fnc_rscLayer) cutText [
        format ["<t font='RobotoCondensedBold' size='2.2' shadow='2' color='%1'>%2</t>", _color, _text], "PLAIN", -1, true, true
    ];
};
private _dark = "OCI_DropPod_dark" call BIS_fnc_rscLayer;
switch _what do {
    case "tick": {
        [format ["LAUNCH IN %1", _left], "#FF9E33"] call _fnc_text;
        playSound (["FD_Finish_F", "FD_Start_F"] select (_left <= 1));
    };
    case "stop": {["LAUNCH ABORTED", "#CCFAEB"] call _fnc_text};
    case "dark": {
        ["", "#CCFAEB"] call _fnc_text;
        _dark cutText ["", "BLACK OUT", 0.5];
    };
    case "engine": {playSound "OPTRE_Sounds_HEV_EngineStart"};
    case "tone": {playSound "OPTRE_Sounds_HEV_Tone"};
    case "launch": {
        _dark cutText ["", "BLACK IN", 1.5];
        playSound "OPTRE_Sounds_DetachOLD";
        playSound ["OPTRE_Sounds_Engine", true];
        addCamShake [14, 3, 20];
    };
};
