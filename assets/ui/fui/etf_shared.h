// Shared ETF flat shell palette and primitives.
// Included by both the out-of-game shell header (etf_shell.h) and the
// in-game menu header (etf_ingame.h).
//
// Palette:
//   background  .043 .055 .071
//   rail        .030 .040 .054
//   field       .055 .070 .090
//   dark        .025 .033 .044
//   off-white   .93  .90  .84
//   text        .82  .86  .90
//   dim         .72  .76  .80
//   muted       .52  .57  .63
//   accent      .77  .23  .20

#define ETF_COLOR_PANEL .043 .055 .071
#define ETF_COLOR_RAIL .030 .040 .054
#define ETF_COLOR_FIELD .055 .070 .090
#define ETF_COLOR_DARK .025 .033 .044
#define ETF_COLOR_OFFWHITE .93 .90 .84
#define ETF_COLOR_TEXT .82 .86 .90
#define ETF_COLOR_DIM .72 .76 .80
#define ETF_COLOR_MUTED .52 .57 .63
#define ETF_COLOR_ACCENT .77 .23 .20
#define ETF_COLOR_ACCENT_DARK .57 .15 .13
#define ETF_COLOR_BORDER .20 .26 .32
#define ETF_COLOR_BORDER_BRIGHT .28 .34 .40
#define ETF_COLOR_DISABLED .45 .48 .52

// Class descriptions shared by shell class pages and in-game class options.
#define ETF_CLASS_DESC_RECON "An extremely fast, lightly armoured class.\nBuilt for flag runs and rapid response."
#define ETF_CLASS_DESC_SNIPER "Long-range specialist with high accuracy.\nControls sightlines with the sniper rifle."
#define ETF_CLASS_DESC_SOLDIER "General-purpose combat class.\nRocket launcher and heavy armour."
#define ETF_CLASS_DESC_GRENADIER "Area denial and splash damage.\nGrenade launcher and pipe launcher."
#define ETF_CLASS_DESC_PARAMEDIC "Medium-armoured support class.\nHeals teammates and revives the fallen."
#define ETF_CLASS_DESC_MINIGUNNER "Heavy weapons and heavy armour.\nVery slow, but devastating up close."
#define ETF_CLASS_DESC_FLAMETROOPER "Fast lightweight attacker.\nFlamethrower and napalm cannon."
#define ETF_CLASS_DESC_AGENT "Infiltrator with disguises.\nDart gun, double barrel and gas grenades."
#define ETF_CLASS_DESC_ENGINEER "Ultimate defensive class.\nBuilds autosentries and supply stations."
#define ETF_CLASS_DESC_CIVILIAN "Target-practice class.\nFragile and carrying only an axe."

// Team marker colour values accepted by cgame's colour parser.
#define ETF_TEAM_MARKER_VALUES \
	"OFF"; "0"; "ON"; "1"; "TEAM"; "team"; \
	"WHITE"; "white"; "RED"; "red"; "GREEN"; "green"; "BLUE"; "blue"; \
	"CYAN"; "cyan"; "YELLOW"; "yellow"; "MAGENTA"; "magenta"; \
	"ORANGE"; "orange"; "GREY"; "grey"

// Weapon trail colour values accepted by cgame's colour parser; "0" disables the trail.
#define ETF_TRAIL_COLOR_VALUES \
	"DEFAULT"; "1"; "OFF"; "0"; "TEAM"; "team"; \
	"WHITE"; "white"; "RED"; "red"; "GREEN"; "green"; "BLUE"; "blue"; \
	"CYAN"; "cyan"; "YELLOW"; "yellow"; "MAGENTA"; "magenta"; \
	"ORANGE"; "orange"; "GREY"; "grey"
