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

// Team marker colour values accepted by cgame's colour parser.
#define ETF_TEAM_MARKER_VALUES \
	"OFF"; "0"; "ON"; "1"; "TEAM"; "team"; \
	"WHITE"; "white"; "RED"; "red"; "GREEN"; "green"; "BLUE"; "blue"; \
	"CYAN"; "cyan"; "YELLOW"; "yellow"; "MAGENTA"; "magenta"; \
	"ORANGE"; "orange"; "GREY"; "grey"
