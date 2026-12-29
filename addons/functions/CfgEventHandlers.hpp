class Extended_PostInit_EventHandlers {
    class ADDON {
        init = QUOTE(call COMPILE_FILE(XEH_postInit));
    };
};

class Extended_PreInit_EventHandlers
{
    class ADDON
    {
        init = "call OCI_fnc_gearPreInit";
    };
};

class Extended_Init_EventHandlers
{
    // Arma's other civilian vehicles pick a random color from their textureList by themselves, this truck doesn't
    class OCI_Colonist_HeavyTruck
    {
        class OCI_Colors
        {
            init = "if (local (_this select 0)) then {[_this select 0, '', [], false] call BIS_fnc_initVehicle}";
        };
    };
};

// These also apply to the units based on the ones named here
class Extended_InitPost_EventHandlers
{
    // ORCS and the 23rd's recon Marines use suppressors
    class OCI_O_OCLF_A_O_Soldier_Base
    {
        class OCI_Suppressor
        {
            onRespawn = 1;
            init = "_this call OCI_fnc_addSuppressor";
        };
    };
    class OCI_Marine_Recon_Base
    {
        class OCI_Suppressor
        {
            onRespawn = 1;
            init = "_this call OCI_fnc_addSuppressor";
        };
    };
    class OCI_O_OCLF_A_AAC_Soldier_Air_Assault_PF
    {
        class OCI_Pathfinder
        {
            onRespawn = 1;
            init = "_this call OCI_fnc_pathfinderInit";
        };
    };
};

// The back of the Peacekeeper prisoner van can be locked
class Extended_GetOut_EventHandlers
{
    class PK_Prisoner_Van
    {
        class OCI_Prisoners
        {
            getOut = "_this call OCI_fnc_prisonerOut";
        };
    };
};
class Extended_SeatSwitched_EventHandlers
{
    class PK_Prisoner_Van
    {
        class OCI_Prisoners
        {
            seatSwitched = "_this call OCI_fnc_prisonerSeat";
        };
    };
};
