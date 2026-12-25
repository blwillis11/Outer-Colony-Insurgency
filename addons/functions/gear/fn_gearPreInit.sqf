/*
    Registers the events the unit gear uses. Runs on every machine before the mission starts.
*/
["OCI_batonHit", {_this call OCI_fnc_batonHit}] call CBA_fnc_addEventHandler;
["OCI_landingZone", {_this call OCI_fnc_landingZoneMarker}] call CBA_fnc_addEventHandler;
