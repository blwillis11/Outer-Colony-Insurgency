/*
    Plays one radio message for this player, if they are meant to hear it.
    [sender, side number (0 for all), range (0 for the whole map), speaker, text, sound file] call OCI_fnc_radioLine;
*/
params ["_sender", "_side", "_range", "_speaker", "_text", "_sound"];

if (!hasInterface || {isNull player}) exitWith {};
if (_side > 0 && {side group player != [west, east, independent] select (_side - 1)}) exitWith {};
if (_range > 0 && {isNull _sender || {player distance _sender > _range}}) exitWith {};

if (_range > 0) then {
    // From the sender, on this machine only
    playSound3D [_sound, _sender, false, getPosASL _sender, 2, 1, _range * 1.5, 0, true];
} else {
    playSoundUI [_sound, 0.7];
};
[_speaker, _text] spawn BIS_fnc_showSubtitle;
