// Shared in-game flat menu macros.
// Includes the palette shared with the out-of-game shell header.

#include "ui/fui/etf_shared.h"

#define IG_TAB(NAME, XOFF, LABEL, TIP, MENU) \
itemDef { \
	name NAME \
	rect XOFF 22 82 28 \
	layout center top \
	visible MENU_TRUE \
	type ITEM_TYPE_BUTTON \
	text LABEL \
	textalign ITEM_ALIGN_CENTER \
	textalignx 41 \
	textaligny 19 \
	textscale .21 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .58 .63 .69 1 \
	backcolor .77 .23 .20 0 \
	style WINDOW_STYLE_FILLED \
	noPulseOnFocus \
	tooltip TIP \
	action { openmenutab MENU } \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .26 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .26 ; openmenutab MENU } \
	mouseExit { setitemcolor NAME forecolor .58 .63 .69 1 ; setitemcolor NAME backcolor .77 .23 .20 0 ; } \
	leaveFocus { setitemcolor NAME forecolor .58 .63 .69 1 ; setitemcolor NAME backcolor .77 .23 .20 0 ; } \
}

#define IG_POPUP_SCRIM(NAME, MENU) \
itemDef { \
	name NAME \
	rect 0 56 0 0 \
	layout stretch stretch \
	visible MENU_TRUE \
	decoration \
	style WINDOW_STYLE_FILLED \
	backcolor .02 .025 .035 .55 \
}

#define IG_POPUP_SCRIM_HIT(NAME, MENU) \
itemDef { \
	name NAME \
	rect 0 56 0 0 \
	layout stretch stretch \
	visible MENU_TRUE \
	type ITEM_TYPE_BUTTON \
	text "" \
	style WINDOW_STYLE_EMPTY \
	noPulseOnFocus \
	action { close MENU ; setmenufocus ingame } \
}

#define IG_TAB_SCRIM_HIT(NAME, MENU) \
itemDef { \
	name NAME \
	rect 0 56 0 0 \
	layout stretch stretch \
	visible MENU_TRUE \
	type ITEM_TYPE_BUTTON \
	text "" \
	style WINDOW_STYLE_EMPTY \
	noPulseOnFocus \
	action { closemenutab MENU } \
}

#define IG_BTN(NAME, XOFF, Y, W, AX, LABEL, TIP, ACTION) \
itemDef { \
	name NAME \
	rect XOFF Y W 24 \
	layout center top \
	visible MENU_TRUE \
	type ITEM_TYPE_BUTTON \
	text LABEL \
	textalign ITEM_ALIGN_CENTER \
	textalignx AX \
	textaligny 17 \
	textscale .19 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .68 .72 .77 1 \
	backcolor .77 .23 .20 0 \
	style WINDOW_STYLE_FILLED \
	tooltip TIP \
	noPulseOnFocus \
	action { ACTION } \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .26 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .26 ; } \
	mouseExit { setitemcolor NAME forecolor .68 .72 .77 1 ; setitemcolor NAME backcolor .77 .23 .20 0 ; } \
	leaveFocus { setitemcolor NAME forecolor .68 .72 .77 1 ; setitemcolor NAME backcolor .77 .23 .20 0 ; } \
}

#define IG_BTN_DISABLED(NAME, XOFF, Y, W, AX, LABEL, TIP, ACTION, CVAR, VAL) \
itemDef { \
	name NAME \
	rect XOFF Y W 24 \
	layout center top \
	visible MENU_TRUE \
	type ITEM_TYPE_BUTTON \
	text LABEL \
	textalign ITEM_ALIGN_CENTER \
	textalignx AX \
	textaligny 17 \
	textscale .19 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .68 .72 .77 1 \
	backcolor .77 .23 .20 0 \
	style WINDOW_STYLE_FILLED \
	tooltip TIP \
	cvarTest CVAR \
	disableCvar { VAL } \
	noPulseOnFocus \
	action { ACTION } \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .26 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 .26 ; } \
	mouseExit { setitemcolor NAME forecolor .68 .72 .77 1 ; setitemcolor NAME backcolor .77 .23 .20 0 ; } \
	leaveFocus { setitemcolor NAME forecolor .68 .72 .77 1 ; setitemcolor NAME backcolor .77 .23 .20 0 ; } \
}

#define IG_CONFIRM_PANEL(NAME, W, H, TITLE, MSG) \
itemDef { \
	name NAME \
	rect 0 0 W H \
	layout center middle \
	visible MENU_TRUE \
	decoration \
	style WINDOW_STYLE_FILLED \
	backcolor .055 .070 .090 .98 \
	border WINDOW_BORDER_FULL \
	bordercolor .30 .36 .42 .70 \
} \
itemDef { \
	rect 0 -52 260 24 \
	layout center middle \
	visible MENU_TRUE \
	decoration \
	text TITLE \
	textalign ITEM_ALIGN_CENTER \
	textalignx 130 \
	textaligny 20 \
	textscale .44 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .93 .90 .84 1 \
} \
itemDef { \
	rect 0 -18 320 16 \
	layout center middle \
	visible MENU_TRUE \
	decoration \
	text MSG \
	textalign ITEM_ALIGN_CENTER \
	textalignx 160 \
	textaligny 12 \
	textscale .22 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .52 .57 .63 1 \
}

#define IG_CBTN(NAME, XOFF, YOFF, W, AX, LABEL, ACTION) \
itemDef { \
	name NAME \
	rect XOFF YOFF W 26 \
	layout center middle \
	visible MENU_TRUE \
	type ITEM_TYPE_BUTTON \
	text LABEL \
	textalign ITEM_ALIGN_CENTER \
	textalignx AX \
	textaligny 18 \
	textscale .20 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .80 .84 .88 1 \
	backcolor .10 .13 .16 1 \
	style WINDOW_STYLE_FILLED \
	border WINDOW_BORDER_FULL \
	bordercolor .30 .36 .42 .65 \
	noPulseOnFocus \
	action { ACTION } \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .16 .20 .25 1 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .16 .20 .25 1 ; } \
	mouseExit { setitemcolor NAME forecolor .80 .84 .88 1 ; setitemcolor NAME backcolor .10 .13 .16 1 ; } \
	leaveFocus { setitemcolor NAME forecolor .80 .84 .88 1 ; setitemcolor NAME backcolor .10 .13 .16 1 ; } \
}

#define IG_CBTN_PRIMARY(NAME, XOFF, YOFF, W, AX, LABEL, ACTION) \
itemDef { \
	name NAME \
	rect XOFF YOFF W 26 \
	layout center middle \
	visible MENU_TRUE \
	type ITEM_TYPE_BUTTON \
	text LABEL \
	textalign ITEM_ALIGN_CENTER \
	textalignx AX \
	textaligny 18 \
	textscale .20 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor .93 .90 .84 1 \
	backcolor .57 .15 .13 1 \
	style WINDOW_STYLE_FILLED \
	border WINDOW_BORDER_FULL \
	bordercolor .77 .23 .20 .75 \
	noPulseOnFocus \
	action { ACTION } \
	onFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 1 ; } \
	mouseEnter { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .77 .23 .20 1 ; } \
	mouseExit { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .57 .15 .13 1 ; } \
	leaveFocus { setitemcolor NAME forecolor .93 .90 .84 1 ; setitemcolor NAME backcolor .57 .15 .13 1 ; } \
}

// Per-class discard override slider + numeric value for the Classes modal.
#define IG_CLASS_OVERRIDE_SLIDER(SLIDER_NAME, VALUE_NAME, CLASSVAL, CVAR, Y, LABEL, DETAIL) \
itemDef { \
	name SLIDER_NAME \
	rect 181 Y 146 20 \
	layout center middle \
	visible MENU_TRUE \
	cvarTest "ui_class_selected" \
	showCvar { CLASSVAL } \
	type ITEM_TYPE_SLIDER \
	text LABEL \
	textalign ITEM_ALIGN_RIGHT \
	textalignx 0 \
	textaligny 12.47 \
	textscale 0.17 \
	forecolor 0.72 0.76 0.8 1 \
	backcolor 0.055 0.07 0.09 0.85 \
	style WINDOW_STYLE_FILLED \
	border WINDOW_BORDER_FULL \
	bordercolor 0.2 0.26 0.32 0.55 \
	cvarfloat CVAR -1 -1 100 \
	scale 1 \
	tooltip DETAIL \
	noPulseOnFocus \
	onFocus { setitemcolor SLIDER_NAME bordercolor .77 .23 .20 .80 ; } \
	mouseEnter { setitemcolor SLIDER_NAME bordercolor .77 .23 .20 .80 ; } \
	mouseExit { setitemcolor SLIDER_NAME bordercolor .28 .34 .40 .65 ; } \
	leaveFocus { setitemcolor SLIDER_NAME bordercolor .28 .34 .40 .65 ; } \
} \
itemDef { \
	name VALUE_NAME \
	rect 268 Y 20 20 \
	layout center middle \
	visible MENU_TRUE \
	cvarTest "ui_class_selected" \
	showCvar { CLASSVAL } \
	type ITEM_TYPE_TEXT \
	textalign ITEM_ALIGN_LEFT \
	textalignx 0 \
	textaligny 13.47 \
	textscale 0.17 \
	forecolor 0.72 0.76 0.8 1 \
	decoration \
	cvar CVAR \
	textasint \
}

// Selected class description block in the Classes modal.
#define IG_CLASS_DESC_ITEM(NAME, CLASSVAL, TEXT) \
itemDef { \
	name NAME \
	rect -146 116 268 24 \
	layout center middle \
	visible MENU_TRUE \
	cvarTest "ui_class_selected" \
	showCvar { CLASSVAL } \
	type ITEM_TYPE_MLTEXT \
	special 10 \
	decoration \
	text TEXT \
	textalign ITEM_ALIGN_LEFT \
	textalignx 2 \
	textaligny 10 \
	textscale 0.17 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor 0.58 0.62 0.68 1 \
}

// ----------------------------------------------------------------
// Standard modal page chrome shared by in-game full panels
// (server info, admin screens, options/setup pages).
// ----------------------------------------------------------------

#define IG_MODAL_DIM \
itemDef { \
	name "ig_modal_dim" \
	rect 0 0 0 0 \
	layout stretch stretch \
	visible MENU_TRUE \
	backcolor .02 .025 .035 .45 \
	style WINDOW_STYLE_FILLED \
	decoration \
}

#define IG_MODAL_PANEL \
itemDef { \
	name "ig_modal_panel" \
	rect 0 24 600 400 \
	layout center middle \
	visible MENU_TRUE \
	backcolor ETF_COLOR_PANEL .95 \
	style WINDOW_STYLE_FILLED \
	border WINDOW_BORDER_FULL \
	bordercolor .24 .30 .36 .55 \
	decoration \
}

#define IG_MODAL_TITLE(TEXT) \
itemDef { \
	name "ig_modal_title" \
	rect -84 -150 400 20 \
	layout center middle \
	visible MENU_TRUE \
	text TEXT \
	textalign ITEM_ALIGN_LEFT \
	textalignx 0 \
	textaligny 16.38 \
	textscale .34 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor ETF_COLOR_OFFWHITE 1 \
	decoration \
}

#define IG_MODAL_CONTENT \
itemDef { \
	name "ig_modal_content" \
	rect 0 38 584 348 \
	layout center middle \
	visible MENU_TRUE \
	backcolor ETF_COLOR_DARK .55 \
	style WINDOW_STYLE_FILLED \
	border WINDOW_BORDER_FULL \
	bordercolor ETF_COLOR_BORDER .45 \
	decoration \
}

#define IG_MODAL_CLOSE(NAME, ACTION, TIP) \
itemDef { \
	name NAME \
	rect 258 -152 52 20 \
	layout center middle \
	visible MENU_TRUE \
	type ITEM_TYPE_BUTTON \
	text "CLOSE" \
	textalign ITEM_ALIGN_CENTER \
	textalignx 26 \
	textaligny 12.47 \
	textscale .17 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor ETF_COLOR_TEXT 1 \
	backcolor .085 .105 .13 1 \
	style WINDOW_STYLE_FILLED \
	border WINDOW_BORDER_FULL \
	bordercolor ETF_COLOR_BORDER_BRIGHT .65 \
	tooltip TIP \
	noPulseOnFocus \
	action { ACTION } \
	onFocus { setitemcolor NAME forecolor ETF_COLOR_OFFWHITE 1 ; setitemcolor NAME backcolor .77 .23 .20 .28 ; setitemcolor NAME bordercolor .77 .23 .20 .75 ; } \
	mouseEnter { setitemcolor NAME forecolor ETF_COLOR_OFFWHITE 1 ; setitemcolor NAME backcolor .77 .23 .20 .28 ; setitemcolor NAME bordercolor .77 .23 .20 .75 ; } \
	mouseExit { setitemcolor NAME forecolor ETF_COLOR_TEXT 1 ; setitemcolor NAME backcolor .085 .105 .13 1 ; setitemcolor NAME bordercolor ETF_COLOR_BORDER_BRIGHT .65 ; } \
	leaveFocus { setitemcolor NAME forecolor ETF_COLOR_TEXT 1 ; setitemcolor NAME backcolor .085 .105 .13 1 ; setitemcolor NAME bordercolor ETF_COLOR_BORDER_BRIGHT .65 ; } \
}

// Compact modal title-bar navigation button placed left of the Close button.
#define IG_MODAL_NAV(NAME, XOFF, W, AX, LABEL, TIP, ACTION) \
itemDef { \
	name NAME \
	rect XOFF -152 W 20 \
	layout center middle \
	visible MENU_TRUE \
	type ITEM_TYPE_BUTTON \
	text LABEL \
	textalign ITEM_ALIGN_CENTER \
	textalignx AX \
	textaligny 12.47 \
	textscale .17 \
	textstyle ITEM_TEXTSTYLE_NORMAL \
	forecolor ETF_COLOR_TEXT 1 \
	backcolor .085 .105 .13 1 \
	style WINDOW_STYLE_FILLED \
	border WINDOW_BORDER_FULL \
	bordercolor ETF_COLOR_BORDER_BRIGHT .65 \
	tooltip TIP \
	noPulseOnFocus \
	action { ACTION } \
	onFocus { setitemcolor NAME forecolor ETF_COLOR_OFFWHITE 1 ; setitemcolor NAME backcolor .77 .23 .20 .28 ; setitemcolor NAME bordercolor .77 .23 .20 .75 ; } \
	mouseEnter { setitemcolor NAME forecolor ETF_COLOR_OFFWHITE 1 ; setitemcolor NAME backcolor .77 .23 .20 .28 ; setitemcolor NAME bordercolor .77 .23 .20 .75 ; } \
	mouseExit { setitemcolor NAME forecolor ETF_COLOR_TEXT 1 ; setitemcolor NAME backcolor .085 .105 .13 1 ; setitemcolor NAME bordercolor ETF_COLOR_BORDER_BRIGHT .65 ; } \
	leaveFocus { setitemcolor NAME forecolor ETF_COLOR_TEXT 1 ; setitemcolor NAME backcolor .085 .105 .13 1 ; setitemcolor NAME bordercolor ETF_COLOR_BORDER_BRIGHT .65 ; } \
}
