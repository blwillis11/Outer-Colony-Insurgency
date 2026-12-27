/*
    Shows the next outside camera on the right screen in the door. The cameras are the RenderTargets in CfgVehicles.hpp.

    0: OBJECT - the pod

    Only changes what this player sees.
*/
params ["_pod"];

private _next = ((_pod getVariable ["OCI_DropPod_camera", 1]) mod 4) + 1;
_pod setVariable ["OCI_DropPod_camera", _next];
_pod setObjectTexture [2, format ["#(argb,256,512,1)r2t(oci_droppod_out%1,0.57)", _next]];
