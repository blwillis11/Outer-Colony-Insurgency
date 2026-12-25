/*
    Registers the event the unit gear uses. Runs on every machine before the mission starts.
*/
["OCI_landingZone", {_this call OCI_fnc_landingZoneMarker}] call CBA_fnc_addEventHandler;
