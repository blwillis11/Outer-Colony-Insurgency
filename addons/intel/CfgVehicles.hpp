// What all intel items share: the hold action and the settings in Eden.
// The title and text can be left empty; the item then holds one of the records from CfgIntelRecords.hpp.
#define INTEL_ITEM \
        author = AUTHOR; \
        scope = 2; \
        scopeCurator = 2; \
        editorCategory = "OCI_Objects_EdCat"; \
        editorSubcategory = "OCI_Intel_EdSubCat"; \
        class SimpleObject \
        { \
            eden = 0; \
        }; \
        class EventHandlers \
        { \
            class CBA_Extended_EventHandlers: CBA_Extended_EventHandlers_base {}; \
            init = "_this call OCI_fnc_intelInit"; \
        }

#define INTEL_ATTRIBUTES \
            class OCI_intel_title \
            { \
                displayName = "Intel title"; \
                tooltip = "Name of the entry players get in their map screen. Empty: picked for you."; \
                property = "OCI_intel_title"; \
                control = "Edit"; \
                expression = "_this setVariable ['%s', _value, true]"; \
                defaultValue = "''"; \
                typeName = "STRING"; \
            }; \
            class OCI_intel_text \
            { \
                displayName = "Intel text"; \
                tooltip = "What the players read. Empty: one of the ready-made Militia texts."; \
                property = "OCI_intel_text"; \
                control = "EditMulti5"; \
                expression = "_this setVariable ['%s', _value, true]"; \
                defaultValue = "''"; \
                typeName = "STRING"; \
            }; \
            class OCI_intel_objective \
            { \
                displayName = "Objective for"; \
                tooltip = "Makes a task out of this item for one side. Only that side can then take it."; \
                property = "OCI_intel_objective"; \
                control = "Combo"; \
                expression = "_this setVariable ['%s', _value, true]"; \
                defaultValue = "0"; \
                typeName = "NUMBER"; \
                class Values \
                { \
                    class None \
                    { \
                        name = "No objective, anyone can take it"; \
                        value = 0; \
                    }; \
                    class West \
                    { \
                        name = "BLUFOR"; \
                        value = 1; \
                    }; \
                    class East \
                    { \
                        name = "OPFOR"; \
                        value = 2; \
                    }; \
                    class Independent \
                    { \
                        name = "Independent"; \
                        value = 3; \
                    }; \
                }; \
            }

class CBA_Extended_EventHandlers_base;

class CfgVehicles
{
    class Land_Laptop_unfolded_F;
    class OCI_Militia_Intel_Laptop: Land_Laptop_unfolded_F
    {
        INTEL_ITEM;
        editorPreview = "\z\OCI\addons\intel\data\previews\Laptop.jpg";
        displayName = "Militia Laptop (Intel)";
        hiddenSelectionsTextures[] = {"\z\OCI\addons\intel\data\Laptop_CO.paa"};
        oci_intelAction = "Download files";
        oci_intelIcon = "\a3\ui_f\data\igui\cfg\simpletasks\types\download_ca.paa";
        oci_intelTime = 8; // seconds to hold the key
        oci_intelStays = 1; // not picked up
        oci_intelTask[] = {"Download the files from the Militia laptop.", "Search the laptop", "download"};
        class Attributes
        {
            INTEL_ATTRIBUTES;
        };
    };

    class Land_Map_unfolded_F;
    class OCI_Militia_Intel_Map: Land_Map_unfolded_F
    {
        INTEL_ITEM;
        editorPreview = "\z\OCI\addons\intel\data\previews\Map.jpg";
        displayName = "Militia Map (Intel)";
        hiddenSelectionsTextures[] = {"\z\OCI\addons\intel\data\Map_CO.paa"};
        oci_intelAction = "Take map";
        oci_intelIcon = "\a3\ui_f\data\igui\cfg\holdactions\holdaction_search_ca.paa";
        oci_intelTime = 1.5;
        oci_intelStays = 0;
        oci_intelTask[] = {"Take the map the Militia plans with.", "Take the map", "intel"};
        class Attributes
        {
            INTEL_ATTRIBUTES;
        };
    };

    class Land_File2_F;
    class OCI_Militia_Intel_Documents: Land_File2_F
    {
        INTEL_ITEM;
        editorPreview = "\z\OCI\addons\intel\data\previews\Documents.jpg";
        displayName = "Militia Documents (Intel)";
        hiddenSelectionsTextures[] = {"\z\OCI\addons\intel\data\Documents_CA.paa"};
        oci_intelAction = "Take documents";
        oci_intelIcon = "\a3\ui_f\data\igui\cfg\holdactions\holdaction_search_ca.paa";
        oci_intelTime = 1.5;
        oci_intelStays = 0;
        oci_intelTask[] = {"Take the Militia documents.", "Take the documents", "documents"};
        class Attributes
        {
            INTEL_ATTRIBUTES;
        };
    };

    class Land_SurvivalRadio_F;
    class OCI_Militia_Intel_Radio: Land_SurvivalRadio_F
    {
        INTEL_ITEM;
        editorPreview = "\z\OCI\addons\intel\data\previews\Radio.jpg";
        displayName = "Militia Radio (Intel, plays chatter)";
        oci_intelAction = "Take radio";
        oci_intelIcon = "\a3\ui_f\data\igui\cfg\holdactions\holdaction_search_ca.paa";
        oci_intelTime = 1.5;
        oci_intelStays = 0;
        oci_intelChatterRange = 25; // meters
        oci_intelTask[] = {"Take a working Militia radio, so we can listen in.", "Take the radio", "radio"};
        class Attributes
        {
            INTEL_ATTRIBUTES;
            class OCI_intel_chatter
            {
                displayName = "Plays radio chatter";
                tooltip = "Players within 25 m hear and read Militia radio messages until the radio is taken.";
                property = "OCI_intel_chatter";
                control = "Checkbox";
                expression = "_this setVariable ['%s', _value, true]";
                defaultValue = "true";
                typeName = "BOOL";
            };
        };
    };

    class Logic;
    class Module_F: Logic
    {
        class AttributesBase
        {
            class Default;
            class Edit;
            class Combo;
            class Checkbox;
            class ModuleDescription;
        };
        class ModuleDescription;
    };
    class OCI_Module_RadioChatter: Module_F
    {
        author = AUTHOR;
        scope = 2;
        scopeCurator = 2;
        curatorCanAttach = 1;
        displayName = "[OCI] Militia Radio Chatter";
        icon = "\a3\modules_f_curator\data\iconradio_ca.paa";
        portrait = "\a3\modules_f_curator\data\portraitradio_ca.paa";
        category = "OCI_Modules";
        function = "OCI_fnc_moduleRadioChatter";
        functionPriority = 1;
        isGlobal = 0; // runs on the server, which tells the players' machines what to play
        isTriggerActivated = 1;
        isDisposable = 0;
        is3DEN = 0;

        class Attributes: AttributesBase
        {
            class OCI_chatter_side: Combo
            {
                displayName = "Who hears it";
                tooltip = "The players who have a radio tuned to the Militia.";
                property = "OCI_chatter_side";
                typeName = "NUMBER";
                defaultValue = "0";
                class Values
                {
                    class All
                    {
                        name = "All players";
                        value = 0;
                    };
                    class West
                    {
                        name = "BLUFOR";
                        value = 1;
                    };
                    class East
                    {
                        name = "OPFOR";
                        value = 2;
                    };
                    class Independent
                    {
                        name = "Independent";
                        value = 3;
                    };
                };
            };
            class OCI_chatter_range: Edit
            {
                displayName = "Range (m)";
                tooltip = "0: heard on the whole map. Otherwise only this close to the synced unit, vehicle or object, or to the module if nothing is synced.";
                property = "OCI_chatter_range";
                typeName = "NUMBER";
                defaultValue = "0";
            };
            class OCI_chatter_pause: Edit
            {
                displayName = "Pause (s)";
                tooltip = "Average time between two conversations.";
                property = "OCI_chatter_pause";
                typeName = "NUMBER";
                defaultValue = "60";
            };
            class OCI_chatter_repeat: Checkbox
            {
                displayName = "Keep talking";
                tooltip = "Off: one conversation each time the module is activated.";
                property = "OCI_chatter_repeat";
                typeName = "BOOL";
                defaultValue = "true";
            };
            class OCI_chatter_lines: Default
            {
                displayName = "Own messages";
                tooltip = "One per line, such as  Camp: Trucks are coming.  They play in order, with static instead of a voice. Empty: the recorded Militia conversations.";
                property = "OCI_chatter_lines";
                control = "EditMulti5";
                typeName = "STRING";
                defaultValue = "''";
            };
            class ModuleDescription: ModuleDescription {};
        };
        class ModuleDescription: ModuleDescription
        {
            description = "Players hear and read Militia radio messages. Sync it to a unit, vehicle or radio to make that the sender: the messages stop when every synced sender is dead or taken. Sync a trigger to start it later.";
            sync[] = {};
        };
    };
};
