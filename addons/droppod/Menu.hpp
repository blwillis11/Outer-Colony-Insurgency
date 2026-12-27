// The drop menu, in the look of the 73rd's Trait Selector. fn_menu.sqf fills it.
#include "MenuBrand.hpp"

#define Q(TEXT) #TEXT
#define QUOTED(TEXT) Q(TEXT)
// Grid: 40 units fill the screen height, and UW keeps the units square on every screen shape and UI size
#define UH (safezoneH / 40)
#define UW (safezoneH / 40 * pixelW / pixelH)
#define GW(N) QUOTED((N) * UW)
#define GH(N) QUOTED((N) * UH)

// Panel size in units. GX and GY count from its top left corner
#define PANEL_W 52
#define PANEL_H 33
#define GX(N) QUOTED(safezoneX + safezoneW / 2 + ((N) - PANEL_W / 2) * UW)
#define GY(N) QUOTED(safezoneY + safezoneH / 2 + ((N) - PANEL_H / 2) * UH)

// fn_menu.sqf uses the same colors for what is picked
#define COLOR_CLEAR {0,0,0,0}
#define COLOR_PANEL {0.024,0.039,0.063,0.97}
#define COLOR_CARD {0.047,0.071,0.102,1}
#define COLOR_LINE {0.165,0.188,0.22,1}
#define COLOR_TEXT {0.91,0.925,0.945,1}
#define COLOR_MUTED {0.561,0.608,0.678,1}
#define COLOR_GOLD {0.831,0.686,0.216,1}
#define COLOR_CYAN {0.455,0.827,0.894,1}

class RscText;
class RscPictureKeepAspect;
class RscButton;
class RscListBox;
class RscXSliderH;
class RscMapControl;
class RscControlsGroupNoScrollbars;

class OCI_DropPod_MenuText: RscText
{
	idc = -1;
	style = 0;
	shadow = 0;
	font = "RobotoCondensed";
	sizeEx = GH(0.9);
	colorText[] = COLOR_TEXT;
	colorBackground[] = COLOR_CLEAR;
};
class OCI_DropPod_MenuLabel: OCI_DropPod_MenuText
{
	font = "EtelkaMonospacePro";
	sizeEx = GH(0.7);
	h = GH(0.9);
	colorText[] = COLOR_CYAN;
};
class OCI_DropPod_MenuFill: OCI_DropPod_MenuText
{
	text = "";
};
class OCI_DropPod_MenuButton: RscButton
{
	idc = -1;
	style = 2;
	shadow = 0;
	text = "";
	font = "PuristaSemibold";
	sizeEx = GH(0.85);
	borderSize = 0;
	offsetX = 0;
	offsetY = 0;
	offsetPressedX = 0;
	offsetPressedY = 0;
	colorText[] = COLOR_TEXT;
	colorDisabled[] = COLOR_MUTED;
	colorBackground[] = COLOR_CLEAR;
	colorBackgroundActive[] = {0.831,0.686,0.216,0.12};
	colorBackgroundDisabled[] = COLOR_CLEAR;
	colorFocused[] = COLOR_CLEAR;
	colorFocused2[] = COLOR_CLEAR;
	colorShadow[] = COLOR_CLEAR;
	colorBorder[] = COLOR_CLEAR;
};
// A choice among a few. fn_menu.sqf finds the parts by idc and marks the one that is picked
class OCI_DropPod_MenuChoice: RscControlsGroupNoScrollbars
{
	idc = -1;
	w = GW(5.3);
	h = GH(1.7);
	class controls
	{
		class Border: OCI_DropPod_MenuFill
		{
			idc = 10;
			x = 0;
			y = 0;
			w = GW(5.3);
			h = GH(1.7);
			colorBackground[] = COLOR_LINE;
		};
		class Fill: OCI_DropPod_MenuFill
		{
			idc = 11;
			x = "pixelW";
			y = "pixelH";
			w = QUOTED(5.3 * UW - 2 * pixelW);
			h = QUOTED(1.7 * UH - 2 * pixelH);
			colorBackground[] = COLOR_CARD;
		};
		class Text: OCI_DropPod_MenuText
		{
			idc = 12;
			style = 2;
			font = "PuristaSemibold";
			sizeEx = GH(0.8);
			x = 0;
			y = 0;
			w = GW(5.3);
			h = GH(1.7);
		};
		class Button: OCI_DropPod_MenuButton
		{
			idc = 13;
			x = 0;
			y = 0;
			w = GW(5.3);
			h = GH(1.7);
			onButtonClick = "['choose', ctrlParent (_this select 0), ctrlIDC ctrlParentControlsGroup (_this select 0)] call OCI_DropPod_fnc_menu";
		};
	};
};
class OCI_DropPod_MenuSlider: RscXSliderH
{
	idc = -1;
	color[] = {0.831,0.686,0.216,0.7};
	colorActive[] = COLOR_GOLD;
	h = GH(0.9);
};

class OCI_DropPod_Menu
{
	idd = 73160;
	movingEnable = 0;
	enableSimulation = 1;
	onLoad = "['load', _this select 0] call OCI_DropPod_fnc_menu";

	class ControlsBackground
	{
		class Dim: OCI_DropPod_MenuFill
		{
			x = "safezoneX";
			y = "safezoneY";
			w = "safezoneW";
			h = "safezoneH";
			colorBackground[] = {0,0,0,0.45};
		};
		class PanelBorder: OCI_DropPod_MenuFill
		{
			x = GX(0);
			y = GY(0);
			w = GW(PANEL_W);
			h = GH(PANEL_H);
			colorBackground[] = COLOR_LINE;
		};
		class Panel: OCI_DropPod_MenuFill
		{
			x = QUOTED(safezoneX + safezoneW / 2 - PANEL_W / 2 * UW + pixelW);
			y = QUOTED(safezoneY + safezoneH / 2 - PANEL_H / 2 * UH + pixelH);
			w = QUOTED(PANEL_W * UW - 2 * pixelW);
			h = QUOTED(PANEL_H * UH - 2 * pixelH);
			colorBackground[] = COLOR_PANEL;
		};
		class GoldLine: OCI_DropPod_MenuFill
		{
			x = GX(0);
			y = GY(0);
			w = GW(PANEL_W);
			h = GH(0.1);
			colorBackground[] = COLOR_GOLD;
		};
		class Emblem: RscPictureKeepAspect
		{
			idc = -1;
			text = MENU_EMBLEM;
			x = GX(1);
			y = GY(0.8);
			w = GW(3.4);
			h = GH(3.4);
		};
		class Unit: OCI_DropPod_MenuLabel
		{
			text = MENU_UNIT;
			x = GX(4.8);
			y = GY(0.8);
			w = GW(30);
		};
		class Title: OCI_DropPod_MenuText
		{
			text = MENU_TITLE;
			font = "PuristaSemibold";
			sizeEx = GH(2);
			x = GX(4.8);
			y = GY(1.8);
			w = GW(30);
			h = GH(2.2);
		};
		class HeaderLine: OCI_DropPod_MenuFill
		{
			x = GX(1);
			y = GY(4.8);
			w = GW(50);
			h = "pixelH";
			colorBackground[] = COLOR_LINE;
		};
		class MapTitle: OCI_DropPod_MenuLabel
		{
			text = "LANDING SPOT";
			x = GX(1);
			y = GY(5.3);
			w = GW(12);
		};
		class MapBorder: OCI_DropPod_MenuFill
		{
			x = QUOTED(safezoneX + safezoneW / 2 + (1 - PANEL_W / 2) * UW - pixelW);
			y = QUOTED(safezoneY + safezoneH / 2 + (6.6 - PANEL_H / 2) * UH - pixelH);
			w = QUOTED(26 * UW + 2 * pixelW);
			h = QUOTED(21.7 * UH + 2 * pixelH);
			colorBackground[] = COLOR_LINE;
		};
		class PodsTitle: OCI_DropPod_MenuLabel
		{
			text = "PODS";
			x = GX(28.2);
			y = GY(5.3);
			w = GW(12);
		};
		class ShipTitle: PodsTitle
		{
			text = "DROP FROM";
			y = GY(16.3);
		};
		class HeightTitle: PodsTitle
		{
			text = "HEIGHT";
			y = GY(19.8);
		};
		class SpreadTitle: PodsTitle
		{
			text = "SPREAD";
			x = GX(40.2);
			y = GY(19.8);
			w = GW(6);
		};
		class CountdownTitle: PodsTitle
		{
			text = "COUNTDOWN";
			y = GY(22.7);
		};
		class FireTitle: PodsTitle
		{
			text = "ENTRY FIRE";
			y = GY(26.4);
		};
		class FooterLine: HeaderLine
		{
			y = GY(29);
		};
	};

	class Controls
	{
		class Map: RscMapControl
		{
			idc = 1200;
			x = GX(1);
			y = GY(6.6);
			w = GW(26);
			h = GH(21.7);
			maxSatelliteAlpha = 0.6;
			onMouseButtonClick = "['map', ctrlParent (_this select 0), _this] call OCI_DropPod_fnc_menu";
			onDraw = "['draw', ctrlParent (_this select 0), _this select 0] call OCI_DropPod_fnc_menu";
		};
		class Grid: OCI_DropPod_MenuText
		{
			idc = 1201;
			style = 1;
			colorText[] = COLOR_GOLD;
			x = GX(13);
			y = GY(5.1);
			w = GW(14);
			h = GH(1.2);
		};
		class PodCount: Grid
		{
			idc = 1202;
			colorText[] = COLOR_MUTED;
			x = GX(38);
			w = GW(13);
		};
		class Pods: RscListBox
		{
			idc = 1500;
			shadow = 0;
			font = "RobotoCondensed";
			sizeEx = GH(0.9);
			rowHeight = GH(1.35);
			colorText[] = COLOR_TEXT;
			colorTextRight[] = COLOR_MUTED;
			colorBackground[] = COLOR_CARD;
			colorSelect[] = COLOR_TEXT;
			colorSelect2[] = COLOR_TEXT;
			colorSelectRight[] = COLOR_MUTED;
			colorSelect2Right[] = COLOR_MUTED;
			colorSelectBackground[] = COLOR_CARD;
			colorSelectBackground2[] = COLOR_CARD;
			colorPicture[] = COLOR_TEXT;
			tooltip = "Click a pod to leave it out or take it along. Empty pods can go too, with the weapons stored in them.";
			x = GX(28.2);
			y = GY(6.6);
			w = GW(22.8);
			h = GH(9.2);
			onLBSelChanged = "['pod', ctrlParent (_this select 0), _this select 1] call OCI_DropPod_fnc_menu";
		};
		class Ship0: OCI_DropPod_MenuChoice
		{
			idc = 2300;
			x = GX(28.2);
			y = GY(17.5);
			w = GW(7.4);
			class controls: controls
			{
				class Border: Border {w = GW(7.4);};
				class Fill: Fill {w = QUOTED(7.4 * UW - 2 * pixelW);};
				class Text: Text {w = GW(7.4);};
				class Button: Button {w = GW(7.4);};
			};
		};
		class Ship1: Ship0
		{
			idc = 2301;
			x = GX(35.9);
		};
		class Ship2: Ship0
		{
			idc = 2302;
			x = GX(43.6);
		};
		class Height: OCI_DropPod_MenuSlider
		{
			idc = 1900;
			tooltip = "Where the pods are let go. The rockets burn until about 400 m, then the air brake opens.";
			x = GX(28.2);
			y = GY(21);
			w = GW(10.8);
			onSliderPosChanged = "['slider', ctrlParent (_this select 0)] call OCI_DropPod_fnc_menu";
		};
		class HeightText: OCI_DropPod_MenuText
		{
			idc = 1203;
			style = 1;
			x = GX(33);
			y = GY(19.6);
			w = GW(6);
			h = GH(1.2);
		};
		class Spread: Height
		{
			idc = 1901;
			tooltip = "How far apart the pods land.";
			x = GX(40.2);
		};
		class SpreadText: HeightText
		{
			idc = 1204;
			x = GX(45);
		};
		class Countdown0: OCI_DropPod_MenuChoice
		{
			idc = 2310;
			x = GX(28.2);
			y = GY(23.9);
		};
		class Countdown1: Countdown0
		{
			idc = 2311;
			x = GX(34.03);
		};
		class Countdown2: Countdown0
		{
			idc = 2312;
			x = GX(39.87);
		};
		class Countdown3: Countdown0
		{
			idc = 2313;
			x = GX(45.7);
		};
		class Fire0: Countdown0
		{
			idc = 2320;
			x = GX(39.87);
			y = GY(26.1);
		};
		class Fire1: Fire0
		{
			idc = 2321;
			x = GX(45.7);
		};
		class Status: OCI_DropPod_MenuText
		{
			idc = 1205;
			font = "PuristaSemibold";
			sizeEx = GH(1.05);
			x = GX(1);
			y = GY(30);
			w = GW(33);
			h = GH(1.8);
		};
		class Close: OCI_DropPod_MenuButton
		{
			idc = 2;
			text = "CLOSE";
			colorBackground[] = COLOR_CARD;
			colorFocused[] = COLOR_CARD;
			colorFocused2[] = COLOR_CARD;
			colorBackgroundActive[] = COLOR_LINE;
			x = GX(46);
			y = GY(1.5);
			w = GW(5);
			h = GH(1.8);
		};
		class Launch: Close
		{
			idc = 2200;
			text = "LAUNCH";
			font = "PuristaBold";
			sizeEx = GH(1.15);
			colorText[] = {0.024,0.039,0.063,1};
			colorBackground[] = COLOR_GOLD;
			colorFocused[] = COLOR_GOLD;
			colorFocused2[] = COLOR_GOLD;
			colorBackgroundActive[] = {0.93,0.79,0.32,1};
			colorBackgroundDisabled[] = COLOR_LINE;
			onButtonClick = "['launch', ctrlParent (_this select 0)] call OCI_DropPod_fnc_menu";
			x = GX(39.87);
			y = GY(29.9);
			w = GW(11.13);
			h = GH(2.1);
		};
	};
};
