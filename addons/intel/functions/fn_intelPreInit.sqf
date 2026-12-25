/*
    Registers the events the intel items and the radio chatter use. Runs on every machine before the mission starts.

    Mission makers can listen too:
    ["OCI_intelFound", {params ["_side", "_title", "_text", "_finderName", "_position", "_class"];}] call CBA_fnc_addEventHandler;
*/
["OCI_intelTaken", {_this call OCI_fnc_intelTaken}] call CBA_fnc_addEventHandler;
["OCI_intelFound", {_this spawn OCI_fnc_intelFound}] call CBA_fnc_addEventHandler;
["OCI_radioLine", {_this call OCI_fnc_radioLine}] call CBA_fnc_addEventHandler;
