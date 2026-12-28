// What the lit screens in the door show the player in the pod. The game draws it into a texture, see fn_liveScreens.sqf.
class OCI_DropPod_LiveText: OCI_DropPod_MenuText
{
	font = "RobotoCondensedBold";
	sizeEx = 0.02;
};
class OCI_DropPod_LiveTextCenter: OCI_DropPod_LiveText {style = 2;};
class OCI_DropPod_LiveTextRight: OCI_DropPod_LiveText {style = 1;};
class OCI_DropPod_LivePicture: RscPicture
{
	idc = -1;
	shadow = 0;
};
class OCI_DropPod_Live
{
	idd = -1;
	movingEnable = 0;
	enableSimulation = 1;
	class controlsBackground
	{
		class Painted: OCI_DropPod_LivePicture	// everything that never changes
		{
			text = "\z\OCI\addons\droppod\data\droppod_screens_live_co.paa";
			x = 0;
			y = 0;
			w = 1;
			h = 1;
		};
	};
	class controls {};
};
