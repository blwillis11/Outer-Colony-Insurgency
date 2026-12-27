/*
    What a player in a pod sees and hears before it falls. Runs on that player's machine.

    0: STRING - "dark": the picture goes black while the pod is moved, "light": it comes back,
                "tick": one more second of the countdown, "launch": the pod is let go, "stop": the countdown was stopped
    1: NUMBER - "tick": seconds left
*/
params ["_what", ["_left", 0]];
if (!hasInterface) exitWith {};
private _fnc_text = {
    params ["_text", "_color"];
    ("OCI_DropPod_countdown" call BIS_fnc_rscLayer) cutText [
        format ["<t font='PuristaBold' size='2.2' shadow='2' color='%1'>%2</t>", _color, _text], "PLAIN", -1, true, true
    ];
};
switch _what do {
    case "dark": {("OCI_DropPod_dark" call BIS_fnc_rscLayer) cutText ["", "BLACK OUT", 0.4]};
    case "light": {("OCI_DropPod_dark" call BIS_fnc_rscLayer) cutText ["", "BLACK IN", 0.8]};
    case "tick": {
        [format ["LAUNCH IN %1", _left], "#D4AF37"] call _fnc_text;
        playSound (["OCI_DropPod_tick", "OCI_DropPod_tickLast"] select (_left <= 3));
        if (_left <= 5) then {addCamShake [1.5, 1.2, 14]};
    };
    case "launch": {
        ["", "#D4AF37"] call _fnc_text;
        playSound "OCI_DropPod_release";
        addCamShake [12, 2, 12];
    };
    case "stop": {["LAUNCH ABORTED", "#E8ECF1"] call _fnc_text};
};
