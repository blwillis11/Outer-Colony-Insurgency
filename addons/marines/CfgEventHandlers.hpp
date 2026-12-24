// Puts the 23rd's shoulder patch on every Marine, unless the unit already wears another one.
class Extended_InitPost_EventHandlers
{
    class OCI_10MEBBase
    {
        class OCI_23rd_Marines_Patch
        {
            onRespawn = 1;
            init = "params ['_unit']; if (local _unit && {(_unit call BIS_fnc_getUnitInsignia) isEqualTo ''}) then {[_unit, 'OCI_23rd_Marines'] call BIS_fnc_setUnitInsignia}";
        };
    };
};
