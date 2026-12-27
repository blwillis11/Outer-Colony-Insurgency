class CfgGlasses
{
    class None {
        identityTypes[] += {
            "OCI_G_BH_S", 300

        };
    };

    class G_Lowprofile;
    class OCI_Lowprofile : G_Lowprofile {
        displayName = "[OCI] Low Profile Goggles";
        SCOPE_NS
        identityTypes[] = {"OCI_G_BH_S", 100};
    };
    
    class G_Tactical_Clear;
    class OCI_Tactical_Clear : G_Tactical_Clear {
        displayName = "[OCI] Tactical Glasses";
        SCOPE_NS
        identityTypes[] = {"OCI_G_BH_S", 100};
    };
    
    // The game has the headset's model, but no glasses class for it
    class OCI_HeadSetMilitary : None {
        displayName = "[OCI] Headset Military";
        SCOPE_NS
        model = "\A3\Characters_F\common\HeadSet_Light.p3d";
        picture = "";
        hiddenSelections[] = {"Camo"};
        hiddenSelectionsTextures[] = {"\A3\Characters_F\Common\Data\Headset_3_CO.paa"};
        hiddenSelectionsMaterials[] = {"\A3\Characters_F\Common\Data\Headset.rvmat"};
        mass = 7.5;
        identityTypes[] = {"OCI_G_BH_S", 100};
    };
    class OPTRE_Glasses_Cigarette;
    class OCI_Glasses_Cigarette : OPTRE_Glasses_Cigarette {
        displayName = "[OCI] Cigarette";
        SCOPE_NS
        identityTypes[] = {"OCI_G_BH_S", 100};
    };
    

};
