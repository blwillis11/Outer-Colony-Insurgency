/*
    Adds found intel to the map screen of the players on the finder's side, and of a Zeus.
    [side, title, text, finder's name, position, item class] spawn OCI_fnc_intelFound;
*/
params ["_side", "_title", "_text", "_finderName", "_position"];

if (!hasInterface) exitWith {};
waitUntil {
    sleep 0.1;
    !isNull player && {time > 0}
};
if (side group player != _side && {isNull getAssignedCuratorLogic player}) exitWith {};

if !(player diarySubjectExists "OCI_Intel") then {
    player createDiarySubject ["OCI_Intel", "Militia intel"];
};
private _found = format ["<font color='#8fc7ff'>Found by %1 at grid %2</font><br/><br/>", _finderName, mapGridPosition _position];
player createDiaryRecord ["OCI_Intel", [_title, _found + _text]];

// No pop-ups for things found before this player joined
if (didJIP && {time < 10}) exitWith {};
["IntelAdded", [_title, "\a3\ui_f\data\igui\cfg\simpletasks\types\intel_ca.paa"]] call BIS_fnc_showNotification;
