class CfgFunctions
{
    class OCI
    {
        tag = "OCI";
        class Intel
        {
            file = "z\OCI\addons\intel\functions";
            class intelPreInit {};
            class intelInit {};
            class intelTaken {};
            class intelFound {};
            class radioBroadcast {};
            class radioLine {};
            class moduleRadioChatter {};
        };
    };
};

class Extended_PreInit_EventHandlers
{
    class ADDON
    {
        init = "call OCI_fnc_intelPreInit";
    };
};
