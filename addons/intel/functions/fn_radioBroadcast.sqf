/*
    Server: sends radio conversations until there is nobody left to send them.

    0: CODE   - returns the senders that are still there; the first one is where the sound comes from
    1: NUMBER - who hears it: 0 all, 1 BLUFOR, 2 OPFOR, 3 Independent
    2: NUMBER - range in meters, 0 for the whole map
    3: NUMBER - average pause between conversations in seconds
    4: BOOL   - keep going after the first conversation
    5: ARRAY  - own messages as [speaker, text]; empty for the recorded conversations

    Must be spawned.
*/
params ["_senders", "_side", "_range", "_pause", "_repeat", ["_ownLines", []]];

private _static = "z\OCI\addons\intel\sounds\static.ogg";
private _bag = [];

sleep (1 + random 4);

while {call _senders isNotEqualTo []} do {
    // [speaker, text, sound, duration]
    private _lines = _ownLines apply {[_x select 0, _x select 1, _static, 2.4 max (count (_x select 1) * 0.07)]};
    if (_lines isEqualTo []) then {
        // Every conversation once before any of them comes back
        if (_bag isEqualTo []) then {
            _bag = ("true" configClasses (configFile >> "OCI_RadioChatter")) call BIS_fnc_arrayShuffle;
        };
        private _conversation = _bag deleteAt 0;
        _lines = ("true" configClasses _conversation) apply {
            private _sound = getText (_x >> "sound");
            ["Militia, " + getText (_x >> "speaker"), getText (_x >> "text"), [_sound, _static] select (_sound == ""), getNumber (_x >> "duration")]
        };
    };

    {
        _x params ["_speaker", "_text", "_sound", "_duration"];
        private _there = call _senders;
        if (_there isEqualTo []) exitWith {};
        ["OCI_radioLine", [_there select 0, _side, _range, _speaker, _text, _sound]] call CBA_fnc_globalEvent;
        sleep (_duration + 0.4 + random 0.6);
    } forEach _lines;

    if (!_repeat) exitWith {};
    sleep ((_pause max 1) * (0.7 + random 0.6));
};
