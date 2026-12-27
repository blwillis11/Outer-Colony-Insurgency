#include "script_component.hpp"
class CfgPatches
{
    class SUBADDON2
	{
		addonRootClass = QUOTE(ADDON);

		name = QUOTE(SUBCOMPONENT2_NAME);
		units[] = {
            QUOTE(OCI_Pelican_Innie),
            QUOTE(OCI_Pelican_Innie_Desert),
            QUOTE(OCI_Pelican_Innie_Arctic),
            QUOTE(OCI_Pelican_Innie_Tropic)
        };

		// Used for forcing load order
		requiredAddons[] = {
            QUOTE(ADDON), 
            QUOTE(OPTRE_Vehicles_Pelican)
        };
        skipWhenMissingDependencies = 1;
	};
};

class CfgVehicles
{
    class OPTRE_Pelican_unarmed_ins;
    class OCI_Pelican_Innie: OPTRE_Pelican_unarmed_ins
    {
        displayName = "[OCI] D77H-TCI Pelican (Woodland)";
        author= "OCI Dev Team";
        faction = "OCI_OCI_Fac";
        editorSubcategory = "EdSubcat_Helicopters";
        scopeCurator=2;
        scope=2;
        side=0;
        crew = "OCI_O_OCLF_A_W_Soldier_Pilot";
        hiddenSelectionsTextures[] = {"\z\OCI\addons\oclf\data\vehicles\woodland\PelicanExterior_CO.paa", ""};
        // Without this, the Pelican picks one of the stock insurgent paints at random
        textureList[] = {};
    };
    class OCI_Pelican_Innie_Desert: OCI_Pelican_Innie
    {
        displayName = "[OCI] D77H-TCI Pelican (Desert)";
        crew = "OCI_O_OCLF_A_D_Soldier_Pilot";
        hiddenSelectionsTextures[] = {"\z\OCI\addons\oclf\data\vehicles\desert\PelicanExterior_CO.paa", ""};
    };
    class OCI_Pelican_Innie_Arctic: OCI_Pelican_Innie
    {
        displayName = "[OCI] D77H-TCI Pelican (Arctic)";
        crew = "OCI_O_OCLF_A_A_Soldier_Pilot";
        hiddenSelectionsTextures[] = {"\z\OCI\addons\oclf\data\vehicles\arctic\PelicanExterior_CO.paa", ""};
    };
    class OCI_Pelican_Innie_Tropic: OCI_Pelican_Innie
    {
        displayName = "[OCI] D77H-TCI Pelican (Tropic)";
        crew = "OCI_O_OCLF_A_T_Soldier_Pilot";
        hiddenSelectionsTextures[] = {"\z\OCI\addons\oclf\data\vehicles\tropic\PelicanExterior_CO.paa", ""};
    };
};
