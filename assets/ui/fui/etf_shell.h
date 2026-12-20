#include "ui/fui/etf_shared.h"

// Shared ETF shell macros: flat retro/minimal layout with anchored elements.
// Palette:
//   background  .043 .055 .071
//   rail        .030 .040 .054
//   panel       .045 .058 .074
//   off-white   .93  .90  .84
//   muted       .52  .57  .63
//   red         .77  .23  .20

// Left-rail navigation item. GROUP is the rail group; SHOW is the list of
// ui_shell_page values that keep this rail visible (top-level page + its
// subpages). ACTION uses shellgoto/shellhome so the C navigation stack stays
// in sync with the page cvar.
#define ETF_NAV(GROUP, SHOW, NAME, Y, LABEL, R, G, B, BG_A, ACTION) \
itemDef { \
	group GROUP \
	cvarTest "ui_shell_page" \
	showCvar { SHOW } \
	name NAME \
	rect 44 Y 172 24 \
	layout left top \
	visible MENU_TRUE \
	type ITEM_TYPE_BUTTON \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 14 \
	textaligny 18 \
	textscale .48 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor R G B 1 \
	backcolor .77 .23 .20 BG_A \
	style WINDOW_STYLE_FILLED \
	noPulseOnFocus \
	action { ACTION } \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseExit { setitemcolor NAME forecolor R G B 1 ; setitemcolor NAME backcolor .77 .23 .20 BG_A ; } \
	leaveFocus { setitemcolor NAME forecolor R G B 1 ; setitemcolor NAME backcolor .77 .23 .20 BG_A ; } \
}

#define ETF_NAV_BAR(GROUP, SHOW, Y) \
itemDef { \
	group GROUP \
	cvarTest "ui_shell_page" \
	showCvar { SHOW } \
	rect 32 Y 4 24 \
	layout left top \
	visible MENU_TRUE \
	decoration \
	style WINDOW_STYLE_FILLED \
	backcolor .77 .23 .20 1 \
}

#define ETF_PAGE_PANEL(PAGE) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	rect 250 28 28 40 \
	layout stretch stretch \
	visible MENU_TRUE \
	decoration \
	style WINDOW_STYLE_FILLED \
	backcolor .045 .058 .074 .72 \
	border WINDOW_BORDER_FULL \
	bordercolor .25 .31 .37 .45 \
}

#define ETF_PAGE_HEADING(PAGE, TITLE, SUBTITLE) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	rect 270 42 320 18 \
	layout left top \
	visible MENU_TRUE \
	decoration \
	text TITLE \
	textalign ITEM_ALIGN_LEFT \
	textalignx 0 \
	textaligny 16 \
	textscale .44 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .93 .90 .84 1 \
} \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	rect 272 63 360 12 \
	layout left top \
	visible MENU_TRUE \
	decoration \
	text SUBTITLE \
	textalign ITEM_ALIGN_LEFT \
	textalignx 0 \
	textaligny 10 \
	textscale .22 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .52 .57 .63 1 \
} \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	rect 272 79 32 2 \
	layout left top \
	visible MENU_TRUE \
	decoration \
	style WINDOW_STYLE_FILLED \
	backcolor .77 .23 .20 1 \
}

#define ETF_PAGE_BACK(PAGE, NAME, ACTION) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect 40 42 68 22 \
	layout right top \
	visible MENU_TRUE \
	type ITEM_TYPE_BUTTON \
	text "BACK" \
	textalign ITEM_ALIGN_CENTER \
	textalignx 34 \
	textaligny 16 \
	textscale .26 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .80 .84 .88 1 \
	backcolor .10 .13 .16 1 \
	style WINDOW_STYLE_FILLED \
	border WINDOW_BORDER_FULL \
	bordercolor .30 .36 .42 .65 \
	noPulseOnFocus \
	action { ACTION } \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseExit { setitemcolor NAME forecolor .80 .84 .88 1 ; setitemcolor NAME backcolor .10 .13 .16 1 ; } \
	leaveFocus { setitemcolor NAME forecolor .80 .84 .88 1 ; setitemcolor NAME backcolor .10 .13 .16 1 ; } \
}

#define ETF_PAGE_LABEL(PAGE, Y, LABEL) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	rect 272 Y 360 18 \
	layout left top \
	visible MENU_TRUE \
	decoration \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 0 \
	textaligny 16 \
	textscale .40 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .72 .76 .80 1 \
}

// Full-width panel row button. The width field is the right margin because the
// item stretches across the content panel from x=272.
#define ETF_PAGE_BUTTON(PAGE, NAME, Y, LABEL, ACTION) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect 272 Y 40 26 \
	layout stretch top \
	visible MENU_TRUE \
	type ITEM_TYPE_BUTTON \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 14 \
	textaligny 19 \
	textscale .38 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .80 .84 .88 1 \
	backcolor .070 .088 .110 .70 \
	style WINDOW_STYLE_FILLED \
	border WINDOW_BORDER_FULL \
	bordercolor .20 .26 .32 .55 \
	noPulseOnFocus \
	action { ACTION } \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; setitemcolor NAME bordercolor .77 .23 .20 .65 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; setitemcolor NAME bordercolor .77 .23 .20 .65 ; } \
	mouseExit { setitemcolor NAME forecolor .80 .84 .88 1 ; setitemcolor NAME backcolor .070 .088 .110 .70 ; setitemcolor NAME bordercolor .20 .26 .32 .55 ; } \
	leaveFocus { setitemcolor NAME forecolor .80 .84 .88 1 ; setitemcolor NAME backcolor .070 .088 .110 .70 ; setitemcolor NAME bordercolor .20 .26 .32 .55 ; } \
}

// Clickable text link row: opens URL in the default browser via the UI script.
#define ETF_LINK_TEXT(PAGE, NAME, Y, LABEL, URL) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect 272 Y 40 22 \
	layout stretch top \
	visible MENU_TRUE \
	type ITEM_TYPE_LINK \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 2 \
	textaligny 16 \
	textscale .24 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .58 .74 .88 1 \
	tooltip "Open in your browser" \
	noPulseOnFocus \
	action { uiScript openURL URL } \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; } \
	mouseExit { setitemcolor NAME forecolor .58 .74 .88 1 ; } \
	leaveFocus { setitemcolor NAME forecolor .58 .74 .88 1 ; } \
}

// Compact action button for dense subpages.
#define ETF_BAR_BUTTON(PAGE, NAME, X, Y, W, ALIGNX, LABEL, TIP, ACTION) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect X Y W 22 \
	layout left top \
	visible MENU_TRUE \
	type ITEM_TYPE_BUTTON \
	text LABEL \
	textalign ITEM_ALIGN_CENTER \
	textalignx ALIGNX \
	textaligny 16 \
	textscale .18 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .80 .84 .88 1 \
	backcolor .085 .105 .13 1 \
	style WINDOW_STYLE_FILLED \
	border WINDOW_BORDER_FULL \
	bordercolor .28 .34 .40 .65 \
	tooltip TIP \
	noPulseOnFocus \
	action { ACTION } \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .28 ; setitemcolor NAME bordercolor .77 .23 .20 .75 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .28 ; setitemcolor NAME bordercolor .77 .23 .20 .75 ; } \
	mouseExit { setitemcolor NAME forecolor .80 .84 .88 1 ; setitemcolor NAME backcolor .085 .105 .13 1 ; setitemcolor NAME bordercolor .28 .34 .40 .65 ; } \
	leaveFocus { setitemcolor NAME forecolor .80 .84 .88 1 ; setitemcolor NAME backcolor .085 .105 .13 1 ; setitemcolor NAME bordercolor .28 .34 .40 .65 ; } \
}

// Compact fixed-width multi selector used by the server browser filter rows.
#define ETF_BROWSER_FILTER(PAGE, NAME, X, Y, W, CVAR, LABEL, VALUES, DETAIL) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect X Y W 20 \
	layout left top \
	visible MENU_TRUE \
	type ITEM_TYPE_MULTI \
	cvar CVAR \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 4 \
	textaligny 15 \
	textscale .19 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
	backcolor .055 .070 .090 .55 \
	style WINDOW_STYLE_FILLED \
	border WINDOW_BORDER_FULL \
	bordercolor .20 .26 .32 .55 \
	tooltip DETAIL \
	noPulseOnFocus \
	cvarFloatList VALUES \
	action { uiScript RefreshFilter } \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; setitemcolor NAME bordercolor .77 .23 .20 .65 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; setitemcolor NAME bordercolor .77 .23 .20 .65 ; } \
	mouseExit { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; setitemcolor NAME bordercolor .20 .26 .32 .55 ; } \
	leaveFocus { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; setitemcolor NAME bordercolor .20 .26 .32 .55 ; } \
}

// Small muted heading used to group settings rows.
#define ETF_SETTING_SECTION(PAGE, Y, LABEL) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	rect 272 Y 40 12 \
	layout stretch top \
	visible MENU_TRUE \
	decoration \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 2 \
	textaligny 11 \
	textscale .19 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .52 .57 .63 1 \
}

// Large Setup hub card row: button background plus title/description text.
#define ETF_SETUP_HUB_ROW(PAGE, NAME, Y, TITLE, DESC, ACTION) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect 272 Y 40 32 \
	layout stretch top \
	visible MENU_TRUE \
	type ITEM_TYPE_BUTTON \
	text "" \
	backcolor .055 .070 .090 .65 \
	style WINDOW_STYLE_FILLED \
	border WINDOW_BORDER_FULL \
	bordercolor .20 .26 .32 .55 \
	noPulseOnFocus \
	action { ACTION } \
	onFocus { setitemcolor NAME backcolor .77 .23 .20 .24 ; setitemcolor NAME bordercolor .77 .23 .20 .65 ; } \
	mouseEnter { setitemcolor NAME backcolor .77 .23 .20 .24 ; setitemcolor NAME bordercolor .77 .23 .20 .65 ; } \
	mouseExit { setitemcolor NAME backcolor .055 .070 .090 .65 ; setitemcolor NAME bordercolor .20 .26 .32 .55 ; } \
	leaveFocus { setitemcolor NAME backcolor .055 .070 .090 .65 ; setitemcolor NAME bordercolor .20 .26 .32 .55 ; } \
} \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	rect 284 Y 40 32 \
	layout stretch top \
	visible MENU_TRUE \
	decoration \
	text TITLE \
	textalign ITEM_ALIGN_LEFT \
	textalignx 0 \
	textaligny 17 \
	textscale .27 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .93 .90 .84 1 \
} \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	rect 284 Y 40 32 \
	layout stretch top \
	visible MENU_TRUE \
	decoration \
	text DESC \
	textalign ITEM_ALIGN_LEFT \
	textalignx 0 \
	textaligny 28 \
	textscale .18 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .52 .57 .63 1 \
}

// Compact full-width link/action row for setup subpages.
#define ETF_SETUP_LINK(PAGE, NAME, Y, LABEL, ACTION) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect 272 Y 40 24 \
	layout stretch top \
	visible MENU_TRUE \
	type ITEM_TYPE_BUTTON \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 12 \
	textaligny 17 \
	textscale .25 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
	backcolor .055 .070 .090 .65 \
	style WINDOW_STYLE_FILLED \
	border WINDOW_BORDER_FULL \
	bordercolor .20 .26 .32 .55 \
	noPulseOnFocus \
	action { ACTION } \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; setitemcolor NAME bordercolor .77 .23 .20 .65 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; setitemcolor NAME bordercolor .77 .23 .20 .65 ; } \
	mouseExit { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .65 ; setitemcolor NAME bordercolor .20 .26 .32 .55 ; } \
	leaveFocus { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .65 ; setitemcolor NAME bordercolor .20 .26 .32 .55 ; } \
}

// Fixed-width link/action row used in two-column setup lists.
#define ETF_SETUP_LINK_AT(PAGE, NAME, X, Y, W, ANCHOR, LABEL, ACTION) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect X Y W 24 \
	layout ANCHOR top \
	visible MENU_TRUE \
	type ITEM_TYPE_BUTTON \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 12 \
	textaligny 17 \
	textscale .25 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
	backcolor .055 .070 .090 .65 \
	style WINDOW_STYLE_FILLED \
	border WINDOW_BORDER_FULL \
	bordercolor .20 .26 .32 .55 \
	noPulseOnFocus \
	action { ACTION } \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; setitemcolor NAME bordercolor .77 .23 .20 .65 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; setitemcolor NAME bordercolor .77 .23 .20 .65 ; } \
	mouseExit { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .65 ; setitemcolor NAME bordercolor .20 .26 .32 .55 ; } \
	leaveFocus { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .65 ; setitemcolor NAME bordercolor .20 .26 .32 .55 ; } \
}

// Full-width checkbox row: the whole row is the hit rect and hover/focus target.
#define ETF_SETTING_CHECKBOX(PAGE, NAME, Y, CVAR, LABEL, DETAIL) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect 272 Y 40 20 \
	layout stretch top \
	visible MENU_TRUE \
	type ITEM_TYPE_CHECKBOX \
	cvar CVAR \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 2 \
	textaligny 15 \
	textscale .22 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
	backcolor .055 .070 .090 .55 \
	style WINDOW_STYLE_FILLED \
	noPulseOnFocus \
	tooltip DETAIL \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseExit { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
	leaveFocus { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
}

// Fixed-width checkbox used in two-column settings forms.
#define ETF_SETTING_CHECKBOX_AT(PAGE, NAME, X, Y, W, ANCHOR, CVAR, LABEL, DETAIL) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect X Y W 20 \
	layout ANCHOR top \
	visible MENU_TRUE \
	type ITEM_TYPE_CHECKBOX \
	cvar CVAR \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 2 \
	textaligny 15 \
	textscale .20 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
	backcolor .055 .070 .090 .55 \
	style WINDOW_STYLE_FILLED \
	noPulseOnFocus \
	tooltip DETAIL \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseExit { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
	leaveFocus { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
}

// Fixed-width checkbox disabled while TESTCVAR matches TESTVAL.
#define ETF_SETTING_CHECKBOX_AT_DISABLE(PAGE, NAME, X, Y, W, ANCHOR, CVAR, LABEL, DETAIL, TESTCVAR, TESTVAL) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect X Y W 20 \
	layout ANCHOR top \
	visible MENU_TRUE \
	type ITEM_TYPE_CHECKBOX \
	cvar CVAR \
	cvarTest TESTCVAR \
	disableCvar { TESTVAL } \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 2 \
	textaligny 15 \
	textscale .20 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
	backcolor .055 .070 .090 .55 \
	style WINDOW_STYLE_FILLED \
	noPulseOnFocus \
	tooltip DETAIL \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseExit { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
	leaveFocus { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
}

// Full-width multi/list selector row.
#define ETF_SETTING_MULTI(PAGE, NAME, Y, CVAR, LABEL, VALUES, DETAIL) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect 272 Y 40 20 \
	layout stretch top \
	visible MENU_TRUE \
	type ITEM_TYPE_MULTI \
	cvar CVAR \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 6 \
	textaligny 15 \
	textscale .22 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
	backcolor .055 .070 .090 .55 \
	style WINDOW_STYLE_FILLED \
	tooltip DETAIL \
	noPulseOnFocus \
	cvarFloatList VALUES \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseExit { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
	leaveFocus { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
}

// Full-width multi/list selector row for string cvars.
#define ETF_SETTING_MULTI_STR(PAGE, NAME, Y, CVAR, LABEL, VALUES, DETAIL) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect 272 Y 40 20 \
	layout stretch top \
	visible MENU_TRUE \
	type ITEM_TYPE_MULTI \
	cvar CVAR \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 6 \
	textaligny 15 \
	textscale .22 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
	backcolor .055 .070 .090 .55 \
	style WINDOW_STYLE_FILLED \
	tooltip DETAIL \
	noPulseOnFocus \
	cvarStrList VALUES \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseExit { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
	leaveFocus { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
}

// Fixed-width multi selector used in two-column settings forms.
#define ETF_SETTING_MULTI_AT(PAGE, NAME, X, Y, W, ANCHOR, CVAR, LABEL, VALUES, DETAIL) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect X Y W 20 \
	layout ANCHOR top \
	visible MENU_TRUE \
	type ITEM_TYPE_MULTI \
	cvar CVAR \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 4 \
	textaligny 15 \
	textscale .20 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
	backcolor .055 .070 .090 .55 \
	style WINDOW_STYLE_FILLED \
	tooltip DETAIL \
	noPulseOnFocus \
	cvarFloatList VALUES \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseExit { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
	leaveFocus { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
}

// Full-width multi/list selector shown only for selected cvars.
#define ETF_SETTING_MULTI_SHOW(PAGE, NAME, Y, CVAR, LABEL, VALUES, DETAIL, TESTCVAR, SHOWVALUES) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect 272 Y 40 20 \
	layout stretch top \
	visible MENU_TRUE \
	type ITEM_TYPE_MULTI \
	cvar CVAR \
	cvarTest TESTCVAR \
	showCvarIf { SHOWVALUES } \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 6 \
	textaligny 15 \
	textscale .22 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
	backcolor .055 .070 .090 .55 \
	style WINDOW_STYLE_FILLED \
	tooltip DETAIL \
	noPulseOnFocus \
	cvarFloatList VALUES \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseExit { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
	leaveFocus { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
}

// Full-width checkbox row shown only for selected cvars.
#define ETF_SETTING_CHECKBOX_SHOW(PAGE, NAME, Y, CVAR, LABEL, DETAIL, TESTCVAR, SHOWVALUES) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect 272 Y 40 20 \
	layout stretch top \
	visible MENU_TRUE \
	type ITEM_TYPE_CHECKBOX \
	cvar CVAR \
	cvarTest TESTCVAR \
	showCvarIf { SHOWVALUES } \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 2 \
	textaligny 15 \
	textscale .22 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
	backcolor .055 .070 .090 .55 \
	style WINDOW_STYLE_FILLED \
	noPulseOnFocus \
	tooltip DETAIL \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseExit { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
	leaveFocus { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
}

// Fixed-width string multi selector used in two-column settings forms.
#define ETF_SETTING_MULTI_STR_AT(PAGE, NAME, X, Y, W, ANCHOR, CVAR, LABEL, VALUES, DETAIL) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect X Y W 20 \
	layout ANCHOR top \
	visible MENU_TRUE \
	type ITEM_TYPE_MULTI \
	cvar CVAR \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 4 \
	textaligny 15 \
	textscale .20 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
	backcolor .055 .070 .090 .55 \
	style WINDOW_STYLE_FILLED \
	tooltip DETAIL \
	noPulseOnFocus \
	cvarStrList VALUES \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseExit { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
	leaveFocus { setitemcolor NAME forecolor .82 .86 .90 1 ; setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
}

// Slider row: label on the left, 128px slider anchored to the right margin.
#define ETF_SETTING_SLIDER(PAGE, NAME, Y, CVAR, DEF, MIN, MAX, SCALE, LABEL, DETAIL) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	rect 272 Y 40 12 \
	layout stretch top \
	visible MENU_TRUE \
	decoration \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 2 \
	textaligny 12 \
	textscale .22 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
} \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect 40 Y 128 18 \
	layout right top \
	visible MENU_TRUE \
	type ITEM_TYPE_SLIDER \
	cvarFloat CVAR DEF MIN MAX \
	scale SCALE \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
	backcolor .055 .070 .090 .55 \
	style WINDOW_STYLE_FILLED \
	tooltip DETAIL \
	noPulseOnFocus \
	onFocus { setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseEnter { setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseExit { setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
	leaveFocus { setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
}

// Compact fixed-width slider for two-column settings forms: label above bar.
#define ETF_SETTING_SLIDER_AT(PAGE, NAME, X, LABEL_Y, SLIDER_Y, W, ANCHOR, CVAR, DEF, MIN, MAX, SCALE, LABEL, DETAIL) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	rect X LABEL_Y W 10 \
	layout ANCHOR top \
	visible MENU_TRUE \
	decoration \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 0 \
	textaligny 9 \
	textscale .17 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
} \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect X SLIDER_Y W 16 \
	layout ANCHOR top \
	visible MENU_TRUE \
	type ITEM_TYPE_SLIDER \
	cvarFloat CVAR DEF MIN MAX \
	scale SCALE \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
	backcolor .055 .070 .090 .55 \
	style WINDOW_STYLE_FILLED \
	tooltip DETAIL \
	noPulseOnFocus \
	onFocus { setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseEnter { setitemcolor NAME backcolor .77 .23 .20 .24 ; } \
	mouseExit { setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
	leaveFocus { setitemcolor NAME backcolor .055 .070 .090 .55 ; } \
}

// Compact fixed-width numeric field for two-column settings forms.
#define ETF_SETTING_NUMERIC_AT(PAGE, NAME, X, Y, W, ANCHOR, CVAR, MAXCHARS, LABEL, DETAIL) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	name NAME \
	rect X Y W 20 \
	layout ANCHOR top \
	visible MENU_TRUE \
	type ITEM_TYPE_NUMERICFIELD \
	maxchars MAXCHARS \
	maxPaintChars MAXCHARS \
	cvar CVAR \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 4 \
	textaligny 14 \
	textscale .20 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .93 .90 .84 1 \
	backcolor .055 .070 .090 .55 \
	style WINDOW_STYLE_FILLED \
	border WINDOW_BORDER_FULL \
	bordercolor .28 .34 .40 .65 \
	tooltip DETAIL \
	onFocus { setitemcolor NAME bordercolor .77 .23 .20 .80 ; } \
	mouseEnter { setitemcolor NAME bordercolor .77 .23 .20 .80 ; } \
	mouseExit { setitemcolor NAME bordercolor .28 .34 .40 .65 ; } \
	leaveFocus { setitemcolor NAME bordercolor .28 .34 .40 .65 ; } \
}

// Binding subpage: full-width controls list plus status/clear/reset row.
#define ETF_BIND_PAGE(PAGE, BACK_NAME, LIST_NAME, CLEAR_NAME, RESET_NAME, TITLE, FEEDER, BINDMODE) \
	ETF_PAGE_PANEL(PAGE) \
	ETF_PAGE_HEADING(PAGE, TITLE, "DOUBLE-CLICK A COMMAND TO REBIND") \
	ETF_PAGE_BACK(PAGE, BACK_NAME, uiScript applyBindingsOnBack ; shellback) \
	itemDef { \
		group PAGE \
		cvarTest "ui_shell_page" \
		showCvar { PAGE } \
		name LIST_NAME \
		rect 272 102 40 276 \
		layout stretch top \
		visible MENU_TRUE \
		type ITEM_TYPE_LISTBOX \
		elementheight 16 \
		textscale .21 \
		textaligny -4 \
		elementtype LISTBOX_MULTI_CONTROLS \
		feeder FEEDER \
		flexcolumns \
		columns 3 0 4 22 0 -52 12 0 -52 12 \
		headerheight 16 \
		columntitles { "ACTION"; "PRIMARY"; "SECONDARY" } \
		forecolor .82 .86 .90 1 \
		backcolor .055 .070 .090 .55 \
		outlinecolor .77 .23 .20 .24 \
		style WINDOW_STYLE_FILLED \
		border WINDOW_BORDER_FULL \
		bordercolor .20 .26 .32 .55 \
		doubleclick { uiScript grabFeedKey FEEDER } \
	} \
	itemDef { \
		group PAGE \
		cvarTest "ui_shell_page" \
		showCvar { PAGE } \
		rect 272 384 40 12 \
		layout stretch top \
		visible MENU_TRUE \
		decoration \
		ownerdraw UI_KEYBINDSTATUS \
		textscale .19 \
		textstyle ITEM_TEXTSTYLE_NORMAL \
		forecolor .72 .76 .80 1 \
		textalign ITEM_ALIGN_LEFT \
		textalignx 0 \
		textaligny 3 \
	} \
	ETF_SETUP_LINK_AT(PAGE, CLEAR_NAME, 272, 400, 266, left, "CLEAR SELECTED BINDING", uiScript clearBinding) \
	ETF_SETUP_LINK_AT(PAGE, RESET_NAME, 40, 400, 266, right, "RESET PAGE TO DEFAULTS", uiScript resetBindings)

// Shared class page header: description, class config activation, save/load.
#define ETF_CLASS_PAGE_HEADER(PAGE, BACK_NAME, CONFIG_NAME, SAVE_NAME, LOAD_NAME, NUM, TITLE, DESC) \
	ETF_PAGE_PANEL(PAGE) \
	ETF_PAGE_HEADING(PAGE, TITLE, "CLASS CONFIG AND PER-CLASS OPTIONS") \
	ETF_PAGE_BACK(PAGE, BACK_NAME, shellback) \
	itemDef { \
		group PAGE \
		cvarTest "ui_shell_page" \
		showCvar { PAGE } \
		rect 272 96 40 24 \
		layout stretch top \
		visible MENU_TRUE \
		type ITEM_TYPE_MLTEXT \
		special 10 \
		decoration \
		text DESC \
		textalign ITEM_ALIGN_LEFT \
		textalignx 2 \
		textaligny 10 \
		textscale .18 \
		textstyle ITEM_TEXTSTYLE_NORMAL \
		forecolor .58 .62 .68 1 \
	} \
	ETF_SETTING_SECTION(PAGE, 124, "CLASS CONFIG") \
	itemDef { \
		group PAGE \
		cvarTest "ui_shell_page" \
		showCvar { PAGE } \
		name CONFIG_NAME \
		rect 272 140 40 30 \
		layout stretch top \
		visible MENU_TRUE \
		type ITEM_TYPE_OWNERDRAW \
		ownerdraw UI_CLASSCONFIG_ACTIVE \
		textalignx 6 \
		textaligny 9 \
		textscale .24 \
		textstyle ITEM_TEXTSTYLE_NORMAL \
		forecolor .93 .90 .84 1 \
		backcolor .055 .070 .090 .65 \
		style WINDOW_STYLE_FILLED \
		border WINDOW_BORDER_FULL \
		bordercolor .24 .30 .36 .60 \
		tooltip "Click to cycle: Not Active, Active on first spawn, Active on all spawns" \
		onFocus { setitemcolor CONFIG_NAME backcolor .77 .23 .20 .24 ; setitemcolor CONFIG_NAME bordercolor .77 .23 .20 .65 ; } \
		mouseEnter { setitemcolor CONFIG_NAME backcolor .77 .23 .20 .24 ; setitemcolor CONFIG_NAME bordercolor .77 .23 .20 .65 ; } \
		mouseExit { setitemcolor CONFIG_NAME backcolor .055 .070 .090 .65 ; setitemcolor CONFIG_NAME bordercolor .24 .30 .36 .60 ; } \
		leaveFocus { setitemcolor CONFIG_NAME backcolor .055 .070 .090 .65 ; setitemcolor CONFIG_NAME bordercolor .24 .30 .36 .60 ; } \
	} \
	itemDef { \
		group PAGE \
		cvarTest "ui_shell_page" \
		showCvar { PAGE } \
		rect 272 172 40 20 \
		layout stretch top \
		visible MENU_TRUE \
		type ITEM_TYPE_MLTEXT \
		special 10 \
		decoration \
		text "Runs this class's config on spawn; click status above to cycle.\nUSE ALL CLASS CONFIGS overrides this." \
		textalign ITEM_ALIGN_LEFT \
		textalignx 2 \
		textaligny 10 \
		textscale .17 \
		textstyle ITEM_TEXTSTYLE_NORMAL \
		forecolor .52 .57 .63 1 \
	} \
	ETF_SETTING_SECTION(PAGE, 194, "CONFIG FILE") \
	ETF_SETUP_LINK(PAGE, SAVE_NAME, 210, "SAVE CURRENT SETTINGS TO CLASS CONFIG", uiScript setClassConfigNum NUM ; uiScript setConfigReadMode CONFIG_READ_CLASS ; uiScript saveBindings ; uiScript setConfigReadMode CONFIG_READ_NORMAL) \
	ETF_SETUP_LINK(PAGE, LOAD_NAME, 236, "LOAD CLASS CONFIG NOW", uiScript setClassConfigNum NUM ; uiScript setConfigReadMode CONFIG_READ_CLASS ; uiScript ExecConfig ; uiScript setConfigReadMode CONFIG_READ_NORMAL)

// Per-class discard override sliders shown below the shared class page header.
#define ETF_CLASS_PAGE_OVERRIDES(PAGE, CELLS_NAME, CELLS_CVAR, SHELLS_NAME, SHELLS_CVAR, ROCKETS_NAME, ROCKETS_CVAR) \
	ETF_SETTING_SECTION(PAGE, 266, "AMMO DISCARD OVERRIDES") \
	ETF_SETTING_SLIDER(PAGE, CELLS_NAME, 284, CELLS_CVAR, -1, -1, 100, 1, "CELLS LIMIT", "Cells to discard for this class; -1 uses the global ammo default") \
	ETF_SETTING_SLIDER(PAGE, SHELLS_NAME, 312, SHELLS_CVAR, -1, -1, 100, 1, "SHELLS LIMIT", "Shells to discard for this class; -1 uses the global ammo default") \
	ETF_SETTING_SLIDER(PAGE, ROCKETS_NAME, 340, ROCKETS_CVAR, -1, -1, 100, 1, "ROCKETS LIMIT", "Rockets to discard for this class; -1 uses the global ammo default") \
	itemDef { \
		group PAGE \
		cvarTest "ui_shell_page" \
		showCvar { PAGE } \
		rect 272 366 40 12 \
		layout stretch top \
		visible MENU_TRUE \
		decoration \
		text "SET A LIMIT TO -1 TO USE THE GLOBAL AMMO DEFAULT" \
		textalign ITEM_ALIGN_LEFT \
		textalignx 2 \
		textaligny 10 \
		textscale .17 \
		textstyle ITEM_TEXTSTYLE_NORMAL \
		forecolor .38 .43 .49 1 \
	}

// Standard class page with per-class discard overrides.
#define ETF_CLASS_PAGE(PAGE, BACK_NAME, CONFIG_NAME, SAVE_NAME, LOAD_NAME, NUM, TITLE, DESC, CELLS_NAME, CELLS_CVAR, SHELLS_NAME, SHELLS_CVAR, ROCKETS_NAME, ROCKETS_CVAR) \
	ETF_CLASS_PAGE_HEADER(PAGE, BACK_NAME, CONFIG_NAME, SAVE_NAME, LOAD_NAME, NUM, TITLE, DESC) \
	ETF_CLASS_PAGE_OVERRIDES(PAGE, CELLS_NAME, CELLS_CVAR, SHELLS_NAME, SHELLS_CVAR, ROCKETS_NAME, ROCKETS_CVAR)

// Civilian class page has no ammo to discard.
#define ETF_CLASS_PAGE_CIVILIAN(PAGE, BACK_NAME, CONFIG_NAME, SAVE_NAME, LOAD_NAME, NUM, TITLE, DESC) \
	ETF_CLASS_PAGE_HEADER(PAGE, BACK_NAME, CONFIG_NAME, SAVE_NAME, LOAD_NAME, NUM, TITLE, DESC) \
	ETF_SETTING_SECTION(PAGE, 266, "AMMO DISCARD OVERRIDES") \
	itemDef { \
		group PAGE \
		cvarTest "ui_shell_page" \
		showCvar { PAGE } \
		rect 272 284 40 24 \
		layout stretch top \
		visible MENU_TRUE \
		type ITEM_TYPE_MLTEXT \
		special 10 \
		decoration \
		text "THE CIVILIAN HAS NO AMMO TO DISCARD.\nCONFIG ACTIVATION AND SAVE/LOAD STILL APPLY." \
		textalign ITEM_ALIGN_LEFT \
		textalignx 2 \
		textaligny 10 \
		textscale .18 \
		textstyle ITEM_TEXTSTYLE_NORMAL \
		forecolor .52 .57 .63 1 \
	}

// Help reference section heading.
#define ETF_HELP_SECTION(PAGE, Y, LABEL) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	rect 272 Y 40 12 \
	layout stretch top \
	visible MENU_TRUE \
	decoration \
	text LABEL \
	textalign ITEM_ALIGN_LEFT \
	textalignx 2 \
	textaligny 10 \
	textscale .19 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .52 .57 .63 1 \
}

// Help reference multi-line text block.
#define ETF_HELP_TEXT(PAGE, Y, LINE_HEIGHT, BODY) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	rect 272 Y 40 20 \
	layout stretch top \
	visible MENU_TRUE \
	type ITEM_TYPE_MLTEXT \
	special LINE_HEIGHT \
	decoration \
	text BODY \
	textalign ITEM_ALIGN_LEFT \
	textalignx 2 \
	textaligny 10 \
	textscale .21 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .82 .86 .90 1 \
}

// One segment of a class stat bar (0-9); drawn by HUD_DrawClassStat.
#define ETF_HELP_STAT_BLOCK(PAGE, DRAW, X, Y, POS) \
itemDef { \
	group PAGE \
	cvarTest "ui_shell_page" \
	showCvar { PAGE } \
	rect X Y 9 8 \
	layout left top \
	visible MENU_TRUE \
	ownerdraw DRAW \
	special POS \
	decoration \
	forecolor .82 .86 .90 1 \
	backcolor .13 .17 .21 .85 \
}

