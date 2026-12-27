class CfgFunctions
{
	class OCI_DropPod
	{
		tag = "OCI_DropPod";
		class DropPod
		{
			file = "z\OCI\addons\droppod\functions";
			class drop {};		// server: sends soldiers down, one pod each
			class fall {};		// every machine: flies one pod and shows its smoke and sounds
			class land {};		// server: the pod is down
			class door {};		// server: open, close or blow the doors
			class cameras {postInit = 1;};	// every player: live pictures on the two screens in the door
			class placeFor {};	// server: a free spot of ground for one pod
		};
	};
};
