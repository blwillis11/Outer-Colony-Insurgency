/*
    Makes an object the console of some drop pods: whoever uses it gets the drop menu, and so does whoever sits in one of the pods.
    The module "Drop Pod Console" does this. From a script, on the server:

    0: OBJECT or ARRAY - the console, any object. Several consoles share the same pods
    1: ARRAY  - the pods, as objects or variable names
    2: ARRAY  - what the module can set, as [name, value] pairs. All optional:
        "side"    "ANY", "WEST", "EAST" or "INDEPENDENT": who may use it (Default: "ANY")
        "ship"    a class of OCI_DropPod_Ships, "None", or "" to let the players choose (Default: "")
        "height"  meters over the ground the slider starts at (Default: 5000)
        "refill"  true: a fresh pod takes the place of each one that dropped (Default: true)
        "cleanUp" minutes after landing until an empty pod goes away, 0 for never (Default: 10)
        "areas"   triggers. If there are any, pods can only land inside them (Default: [])

    Example: [myConsole, ["pod_1", "pod_2"], [["ship", "Frigate"]]] call OCI_DropPod_fnc_console
*/
params ["_consoles", "_pods", ["_settings", []]];
if (!isServer) exitWith {};
if (_consoles isEqualType objNull) then {_consoles = [_consoles]};
_consoles = _consoles select {!isNull _x};
if (_consoles isEqualTo []) exitWith {};

private _all = createHashMapFromArray [
    ["side", "ANY"], ["ship", ""], ["height", 5000], ["refill", true], ["cleanUp", 10], ["areas", []]
];
{_all set _x} forEach _settings;
// As plain shapes: a trigger may exist on the server only
_all set ["areas", (_all get "areas") apply {
    (triggerArea _x) params ["_a", "_b", "_angle", "_isRectangle"];
    [getPosWorld _x, _a, _b, _angle, _isRectangle]
}];

_pods = _pods apply {
    if (_x isEqualType "") then {missionNamespace getVariable [_x, objNull]} else {_x}
};
_pods = _pods select {_x isEqualType objNull && {_x isKindOf "OCI_DropPod"}};
_pods = _pods arrayIntersect _pods;

// The first console keeps everything, the others and the pods point to it
private _main = _consoles select 0;
_main setVariable ["OCI_DropPod_console", (keys _all) apply {[_x, _all get _x]}, true];
_main setVariable ["OCI_DropPod_pods", _pods, true];
_main setVariable ["OCI_DropPod_countdown", [], true];
{
    _x setVariable ["OCI_DropPod_stock", [_x] call OCI_DropPod_fnc_stock];
} forEach _pods;
{
    _x setVariable ["OCI_DropPod_main", _main, true];
    ["action", _x] remoteExecCall ["OCI_DropPod_fnc_menu", 0, _x];
} forEach (_consoles + _pods);
