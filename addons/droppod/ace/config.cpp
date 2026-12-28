// With ACE: the pod's interaction point is in front of its door. A static weapon has it at the gunner's eyes, which is inside of the closed pod
class CfgPatches
{
	class OCI_DropPod_ACE
	{
		name = "OCI Drop Pod, ACE";
		author = "OCI Dev Team";
		units[] = {};
		weapons[] = {};
		requiredVersion = 2.12;
		requiredAddons[] = {"OCI_DropPod", "ace_interaction"};
		skipWhenMissingDependencies = 1;
	};
};

class CfgVehicles
{
	class LandVehicle;
	class StaticWeapon: LandVehicle
	{
		class ACE_Actions
		{
			class ACE_MainActions;
		};
	};
	class StaticMGWeapon: StaticWeapon {};
	class OCI_DropPod: StaticMGWeapon
	{
		class ACE_Actions: ACE_Actions
		{
			class ACE_MainActions: ACE_MainActions
			{
				selection = "";
				position = "[0, 0.65, 1.5]";
			};
		};
	};
};
