// The windows Zeus sees when placing a module. fn_zeusWindow.sqf fills them and reads them.
#define OCI_GRID_W (((safezoneW / safezoneH) min 1.2) / 40)
#define OCI_GRID_H ((((safezoneW / safezoneH) min 1.2) / 1.2) / 25)

class RscText;
class RscCombo;
class RscEdit;
class RscButtonMenu;

class OCI_ZeusTitle: RscText
{
    idc = -1;
    x = "0.5 - 15 * OCI_GRID_W";
    w = "30 * OCI_GRID_W";
    h = "1 * OCI_GRID_H";
    colorBackground[] = {
        "(profileNamespace getVariable ['GUI_BCG_RGB_R', 0.13])",
        "(profileNamespace getVariable ['GUI_BCG_RGB_G', 0.54])",
        "(profileNamespace getVariable ['GUI_BCG_RGB_B', 0.21])",
        "(profileNamespace getVariable ['GUI_BCG_RGB_A', 0.8])"
    };
};
class OCI_ZeusBackground: RscText
{
    idc = -1;
    x = "0.5 - 15 * OCI_GRID_W";
    w = "30 * OCI_GRID_W";
    colorBackground[] = {0, 0, 0, 0.7};
};
class OCI_ZeusLabel: RscText
{
    idc = -1;
    x = "0.5 - 14.5 * OCI_GRID_W";
    w = "11 * OCI_GRID_W";
    h = "1 * OCI_GRID_H";
};
class OCI_ZeusCombo: RscCombo
{
    x = "0.5 - 3.5 * OCI_GRID_W";
    w = "18 * OCI_GRID_W";
    h = "1 * OCI_GRID_H";
};
class OCI_ZeusEdit: RscEdit
{
    x = "0.5 - 3.5 * OCI_GRID_W";
    w = "18 * OCI_GRID_W";
    h = "1 * OCI_GRID_H";
    colorBackground[] = {0, 0, 0, 0.5};
};
class OCI_ZeusCancel: RscButtonMenu
{
    idc = -1;
    text = "Cancel";
    x = "0.5 - 15 * OCI_GRID_W";
    w = "6 * OCI_GRID_W";
    h = "1 * OCI_GRID_H";
    onButtonClick = "(ctrlParent (_this select 0)) closeDisplay 2";
};
class OCI_ZeusStart: RscButtonMenu
{
    idc = -1;
    text = "Start";
    x = "0.5 + 9 * OCI_GRID_W";
    w = "6 * OCI_GRID_W";
    h = "1 * OCI_GRID_H";
    onButtonClick = "['start', ctrlParent (_this select 0)] call OCI_fnc_zeusWindow";
};

class OCI_ZeusDisplay_Base
{
    idd = 27000;
    movingEnable = 0;
    enableSimulation = 1;
    onUnload = "(['unload'] + _this) call OCI_fnc_zeusWindow";
};
class OCI_ZeusDisplay_PelicanAirAssault: OCI_ZeusDisplay_Base
{
    onLoad = "['load', _this select 0, 'airAssault'] call OCI_fnc_zeusWindow";
    class controls
    {
        class Title: OCI_ZeusTitle
        {
            text = "Pelican Air Assault";
            y = "(0.5 - 8.10 * OCI_GRID_H)";
        };
        class Background: OCI_ZeusBackground
        {
            y = "(0.5 - 8.10 * OCI_GRID_H) + 1.1 * OCI_GRID_H";
            h = "13.80 * OCI_GRID_H";
        };
        class Label0: OCI_ZeusLabel
        {
            text = "First squad";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 1.50 * OCI_GRID_H";
        };
        class Field0: OCI_ZeusCombo
        {
            idc = 2100;
            tooltip = "Five soldiers.";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 1.50 * OCI_GRID_H";
        };
        class Label1: OCI_ZeusLabel
        {
            text = "Second squad";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 2.70 * OCI_GRID_H";
        };
        class Field1: OCI_ZeusCombo
        {
            idc = 2101;
            tooltip = "Five more soldiers.";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 2.70 * OCI_GRID_H";
        };
        class Label2: OCI_ZeusLabel
        {
            text = "Pelican";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 3.90 * OCI_GRID_H";
        };
        class Field2: OCI_ZeusCombo
        {
            idc = 2102;
            tooltip = "Whose Pelican brings them.";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 3.90 * OCI_GRID_H";
        };
        class Label3: OCI_ZeusLabel
        {
            text = "Side";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 5.10 * OCI_GRID_H";
        };
        class Field3: OCI_ZeusCombo
        {
            idc = 2103;
            tooltip = "Side of the Pelican and everyone in it.";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 5.10 * OCI_GRID_H";
        };
        class Label4: OCI_ZeusLabel
        {
            text = "Vehicle";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 6.30 * OCI_GRID_H";
        };
        class Field4: OCI_ZeusCombo
        {
            idc = 2104;
            tooltip = "Carried under the tail, with a driver and a gunner.";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 6.30 * OCI_GRID_H";
        };
        class Label5: OCI_ZeusLabel
        {
            text = "Comes from";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 7.50 * OCI_GRID_H";
        };
        class Field5: OCI_ZeusCombo
        {
            idc = 2105;
            tooltip = "";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 7.50 * OCI_GRID_H";
        };
        class Label6: OCI_ZeusLabel
        {
            text = "Leaves to";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 8.70 * OCI_GRID_H";
        };
        class Field6: OCI_ZeusCombo
        {
            idc = 2106;
            tooltip = "";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 8.70 * OCI_GRID_H";
        };
        class Label7: OCI_ZeusLabel
        {
            text = "Start distance";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 9.90 * OCI_GRID_H";
        };
        class Field7: OCI_ZeusCombo
        {
            idc = 2107;
            tooltip = "How far away the Pelican appears.";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 9.90 * OCI_GRID_H";
        };
        class Label8: OCI_ZeusLabel
        {
            text = "Flying height";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 11.10 * OCI_GRID_H";
        };
        class Field8: OCI_ZeusCombo
        {
            idc = 2108;
            tooltip = "Height above the ground on the way in and out.";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 11.10 * OCI_GRID_H";
        };
        class Label9: OCI_ZeusLabel
        {
            text = "Map markers to follow";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 12.30 * OCI_GRID_H";
        };
        class Field9: OCI_ZeusEdit
        {
            idc = 2109;
            tooltip = "Names of map markers, in order, separated by commas. Leave empty to stay at the landing zone.";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 12.30 * OCI_GRID_H";
        };
        class Label10: OCI_ZeusLabel
        {
            text = "At the end";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 13.50 * OCI_GRID_H";
        };
        class Field10: OCI_ZeusCombo
        {
            idc = 2110;
            tooltip = "At the last marker, or at the landing zone if there are no markers.";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 13.50 * OCI_GRID_H";
        };
        class Cancel: OCI_ZeusCancel
        {
            y = "(0.5 - 8.10 * OCI_GRID_H) + 15.00 * OCI_GRID_H";
        };
        class Start: OCI_ZeusStart
        {
            y = "(0.5 - 8.10 * OCI_GRID_H) + 15.00 * OCI_GRID_H";
        };
    };
};
class OCI_ZeusDisplay_ORCSDrop: OCI_ZeusDisplay_Base
{
    onLoad = "['load', _this select 0, 'orcs'] call OCI_fnc_zeusWindow";
    class controls
    {
        class Title: OCI_ZeusTitle
        {
            text = "ORCS Drop";
            y = "(0.5 - 8.10 * OCI_GRID_H)";
        };
        class Background: OCI_ZeusBackground
        {
            y = "(0.5 - 8.10 * OCI_GRID_H) + 1.1 * OCI_GRID_H";
            h = "13.80 * OCI_GRID_H";
        };
        class Label0: OCI_ZeusLabel
        {
            text = "Soldier 1";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 1.50 * OCI_GRID_H";
        };
        class Field0: OCI_ZeusCombo
        {
            idc = 2100;
            tooltip = "The first soldier leads the squad.";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 1.50 * OCI_GRID_H";
        };
        class Label1: OCI_ZeusLabel
        {
            text = "Soldier 2";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 2.70 * OCI_GRID_H";
        };
        class Field1: OCI_ZeusCombo
        {
            idc = 2101;
            tooltip = "";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 2.70 * OCI_GRID_H";
        };
        class Label2: OCI_ZeusLabel
        {
            text = "Soldier 3";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 3.90 * OCI_GRID_H";
        };
        class Field2: OCI_ZeusCombo
        {
            idc = 2102;
            tooltip = "";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 3.90 * OCI_GRID_H";
        };
        class Label3: OCI_ZeusLabel
        {
            text = "Soldier 4";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 5.10 * OCI_GRID_H";
        };
        class Field3: OCI_ZeusCombo
        {
            idc = 2103;
            tooltip = "";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 5.10 * OCI_GRID_H";
        };
        class Label4: OCI_ZeusLabel
        {
            text = "Soldier 5";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 6.30 * OCI_GRID_H";
        };
        class Field4: OCI_ZeusCombo
        {
            idc = 2104;
            tooltip = "";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 6.30 * OCI_GRID_H";
        };
        class Label5: OCI_ZeusLabel
        {
            text = "Soldier 6";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 7.50 * OCI_GRID_H";
        };
        class Field5: OCI_ZeusCombo
        {
            idc = 2105;
            tooltip = "";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 7.50 * OCI_GRID_H";
        };
        class Label6: OCI_ZeusLabel
        {
            text = "Soldier 7";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 8.70 * OCI_GRID_H";
        };
        class Field6: OCI_ZeusCombo
        {
            idc = 2106;
            tooltip = "";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 8.70 * OCI_GRID_H";
        };
        class Label7: OCI_ZeusLabel
        {
            text = "Soldier 8";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 9.90 * OCI_GRID_H";
        };
        class Field7: OCI_ZeusCombo
        {
            idc = 2107;
            tooltip = "";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 9.90 * OCI_GRID_H";
        };
        class Label8: OCI_ZeusLabel
        {
            text = "Side";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 11.10 * OCI_GRID_H";
        };
        class Field8: OCI_ZeusCombo
        {
            idc = 2108;
            tooltip = "";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 11.10 * OCI_GRID_H";
        };
        class Label9: OCI_ZeusLabel
        {
            text = "Map markers to follow";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 12.30 * OCI_GRID_H";
        };
        class Field9: OCI_ZeusEdit
        {
            idc = 2109;
            tooltip = "Names of map markers, in order, separated by commas. Leave empty to stay at the landing zone.";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 12.30 * OCI_GRID_H";
        };
        class Label10: OCI_ZeusLabel
        {
            text = "At the end";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 13.50 * OCI_GRID_H";
        };
        class Field10: OCI_ZeusCombo
        {
            idc = 2110;
            tooltip = "At the last marker, or at the landing zone if there are no markers.";
            y = "(0.5 - 8.10 * OCI_GRID_H) + 13.50 * OCI_GRID_H";
        };
        class Cancel: OCI_ZeusCancel
        {
            y = "(0.5 - 8.10 * OCI_GRID_H) + 15.00 * OCI_GRID_H";
        };
        class Start: OCI_ZeusStart
        {
            y = "(0.5 - 8.10 * OCI_GRID_H) + 15.00 * OCI_GRID_H";
        };
    };
};
class OCI_ZeusDisplay_OCLFSquadDrop: OCI_ZeusDisplay_Base
{
    onLoad = "['load', _this select 0, 'squadDrop'] call OCI_fnc_zeusWindow";
    class controls
    {
        class Title: OCI_ZeusTitle
        {
            text = "OCLF Squad Drop";
            y = "(0.5 - 3.90 * OCI_GRID_H)";
        };
        class Background: OCI_ZeusBackground
        {
            y = "(0.5 - 3.90 * OCI_GRID_H) + 1.1 * OCI_GRID_H";
            h = "5.40 * OCI_GRID_H";
        };
        class Label0: OCI_ZeusLabel
        {
            text = "Squad";
            y = "(0.5 - 3.90 * OCI_GRID_H) + 1.50 * OCI_GRID_H";
        };
        class Field0: OCI_ZeusCombo
        {
            idc = 2100;
            tooltip = "";
            y = "(0.5 - 3.90 * OCI_GRID_H) + 1.50 * OCI_GRID_H";
        };
        class Label1: OCI_ZeusLabel
        {
            text = "Side";
            y = "(0.5 - 3.90 * OCI_GRID_H) + 2.70 * OCI_GRID_H";
        };
        class Field1: OCI_ZeusCombo
        {
            idc = 2101;
            tooltip = "";
            y = "(0.5 - 3.90 * OCI_GRID_H) + 2.70 * OCI_GRID_H";
        };
        class Label2: OCI_ZeusLabel
        {
            text = "Map markers to follow";
            y = "(0.5 - 3.90 * OCI_GRID_H) + 3.90 * OCI_GRID_H";
        };
        class Field2: OCI_ZeusEdit
        {
            idc = 2102;
            tooltip = "Names of map markers, in order, separated by commas. Leave empty to stay at the landing zone.";
            y = "(0.5 - 3.90 * OCI_GRID_H) + 3.90 * OCI_GRID_H";
        };
        class Label3: OCI_ZeusLabel
        {
            text = "At the end";
            y = "(0.5 - 3.90 * OCI_GRID_H) + 5.10 * OCI_GRID_H";
        };
        class Field3: OCI_ZeusCombo
        {
            idc = 2103;
            tooltip = "At the last marker, or at the landing zone if there are no markers.";
            y = "(0.5 - 3.90 * OCI_GRID_H) + 5.10 * OCI_GRID_H";
        };
        class Cancel: OCI_ZeusCancel
        {
            y = "(0.5 - 3.90 * OCI_GRID_H) + 6.60 * OCI_GRID_H";
        };
        class Start: OCI_ZeusStart
        {
            y = "(0.5 - 3.90 * OCI_GRID_H) + 6.60 * OCI_GRID_H";
        };
    };
};
