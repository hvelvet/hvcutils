/**
 * @file ansi2.h
 * @brief Collection of terminal escape sequences.
 *
 * @details Provides an extensive collection of ANSI
 * escape sequence definitions.
 *
 * @author hvelvet
 * @version 1.0.0
 *
 * @see https://invisible-island.net/xterm/ctlseqs/ctlseqs.html
 */

#ifndef ANSI2_H
#define ANSI2_H

#include <limits.h>
#include <stddef.h>
#include <stdio.h>

typedef enum
{
    ANSI_ERASE_BELOW = 0,
    ANSI_ERASE_ABOVE = 1,
    ANSI_ERASE_ALL = 2,
    ANSI_ERASE_SAVED_LINES = 3
} ansi_ed_t;

typedef enum
{
    ANSI_ERASE_RIGHT = 0,
    ANSI_ERASE_LEFT = 1,
    ANSI_ERASE_LINE_ALL = 2
} ansi_el_t;

typedef enum
{
    ANSI_XTSMGRAPHICS_COLOR_REGISTERS = 1,
    ANSI_XTSMGRAPHICS_SIXEL_GEOMETRY = 2,
    ANSI_XTSMGRAPHICS_REGIS_GEOMETRY = 3
} ansi_xtsmgraphics_item_t;

typedef enum
{
    ANSI_XTSMGRAPHICS_READ = 1,
    ANSI_XTSMGRAPHICS_RESET = 2,
    ANSI_XTSMGRAPHICS_SET = 3,
    ANSI_XTSMGRAPHICS_READ_MAX = 4
} ansi_xtsmgraphics_action_t;

typedef enum
{
    ANSI_TITLE_HEX_SET = 0,
    ANSI_TITLE_HEX_QUERY = 1,
    ANSI_TITLE_UTF8_SET = 2,
    ANSI_TITLE_UTF8_QUERY = 3
} ansi_xtrmtitle_t;

typedef enum
{
    ANSI_XTFMTKEYS_KEYBOARD = 0,
    ANSI_XTFMTKEYS_CURSOR_KEYS = 1,
    ANSI_XTFMTKEYS_FUNCTION_KEYS = 2,
    ANSI_XTFMTKEYS_KEYPAD_KEYS = 3,
    ANSI_XTFMTKEYS_OTHER_KEYS = 4,
    ANSI_XTFMTKEYS_MODIFIER_KEYS = 6,
    ANSI_XTFMTKEYS_SPECIAL_KEYS = 7
} ansi_xtfmtkeys_t;

typedef enum
{
    ANSI_TBC_CURRENT = 0,
    ANSI_TBC_ALL = 3
} ansi_tbc_t;

typedef enum
{
    ANSI_MODE_KAM = 2,
    ANSI_MODE_IRM = 4,
    ANSI_MODE_SRM = 12,
    ANSI_MODE_LNM = 20
} ansi_mode_t;

typedef enum
{
    ANSI_MC_PRINT_SCREEN = 0,
    ANSI_MC_PRINTER_OFF = 4,
    ANSI_MC_PRINTER_ON = 5,
    ANSI_MC_HTML_DUMP = 10,
    ANSI_MC_SVG_DUMP = 11
} ansi_mc_t;

typedef enum
{
    ANSI_DEC_MC_PRINT_LINE = 1,
    ANSI_DEC_MC_AUTOPRINT_OFF = 4,
    ANSI_DEC_MC_AUTOPRINT_ON = 5,
    ANSI_DEC_MC_PRINT_COMPOSED = 10,
    ANSI_DEC_MC_PRINT_ALL_PAGES = 11
} ansi_dec_mc_t;

typedef enum
{
    ANSI_XTMODKEYS_KEYBOARD = 0,
    ANSI_XTMODKEYS_CURSOR_KEYS = 1,
    ANSI_XTMODKEYS_FUNCTION_KEYS = 2,
    ANSI_XTMODKEYS_KEYPAD_KEYS = 3,
    ANSI_XTMODKEYS_OTHER_KEYS = 4,
    ANSI_XTMODKEYS_MODIFIER_KEYS = 6,
    ANSI_XTMODKEYS_SPECIAL_KEYS = 7
} ansi_xtmodkeys_t;

typedef enum
{
    ANSI_DSR_STATUS = 5,
    ANSI_DSR_CURSOR_POSITION = 6
} ansi_dsr_t;

typedef enum
{
    ANSI_DEC_DSR_CURSOR_POSITION = 6,
    ANSI_DEC_DSR_PRINTER_STATUS = 15,
    ANSI_DEC_DSR_UDK_STATUS = 25,
    ANSI_DEC_DSR_KEYBOARD_STATUS = 26,
    ANSI_DEC_DSR_LOCATOR_STATUS = 55,
    ANSI_DEC_DSR_LOCATOR_TYPE = 56,
    ANSI_DEC_DSR_MACRO_SPACE = 62,
    ANSI_DEC_DSR_MEMORY_CHECKSUM = 63,
    ANSI_DEC_DSR_DATA_INTEGRITY = 75,
    ANSI_DEC_DSR_MULTI_SESSION = 85
} ansi_dec_dsr_t;

typedef enum
{
    ANSI_POINTER_NEVER_HIDE = 0,
    ANSI_POINTER_HIDE_WITHOUT_MOUSE = 1,
    ANSI_POINTER_ALWAYS_HIDE = 2,
    ANSI_POINTER_ALWAYS_HIDE_WINDOW = 3
} ansi_pointer_mode_t;

typedef enum
{
    ANSI_DECSCL_VT100 = 61,
    ANSI_DECSCL_VT200 = 62,
    ANSI_DECSCL_VT300 = 63,
    ANSI_DECSCL_VT400 = 64,
    ANSI_DECSCL_VT500 = 65
} ansi_decscl_level_t;

typedef enum
{
    ANSI_C1_MODE_8BIT = 0,
    ANSI_C1_MODE_7BIT = 1,
    ANSI_C1_MODE_8BIT_ALTERNATE = 2
} ansi_c1_mode_t;

typedef enum
{
    ANSI_DECSWBV_OFF = 0,
    ANSI_DECSWBV_OFF_ALT = 1,
    ANSI_DECSWBV_LOW = 2,
    ANSI_DECSWBV_LOW_ALT_1 = 3,
    ANSI_DECSWBV_LOW_ALT_2 = 4,
    ANSI_DECSWBV_HIGH = 5,
    ANSI_DECSWBV_HIGH_ALT_1 = 6,
    ANSI_DECSWBV_HIGH_ALT_2 = 7,
    ANSI_DECSWBV_HIGH_ALT_3 = 8
} ansi_decswbv_t;

typedef enum
{
    ANSI_DECELR_DISABLE = 0,
    ANSI_DECELR_ENABLE = 1,
    ANSI_DECELR_ENABLE_ONCE = 2
} ansi_decelr_mode_t;

typedef enum
{
    ANSI_DECELR_UNIT_DEFAULT_CELLS = 0,
    ANSI_DECELR_UNIT_PHYSICAL_PIXELS = 1,
    ANSI_DECELR_UNIT_CHARACTER_CELLS = 2
} ansi_decelr_unit_t;

typedef enum
{
    ANSI_DECSCPP_DEFAULT_80 = 0,
    ANSI_DECSCPP_80_COLUMNS = 80,
    ANSI_DECSCPP_132_COLUMNS = 132
} ansi_decscpp_cols_t;

typedef enum
{
    ANSI_DECRQLP_REPORT_0 = 0,
    ANSI_DECRQLP_REPORT_1 = 1
} ansi_decrqlp_param_t;

typedef enum
{
    ANSI_DECLRP_LOCATOR_UNAVAILABLE = 0,
    ANSI_DECLRP_REQUEST = 1,
    ANSI_DECLRP_LEFT_BUTTON_DOWN = 2,
    ANSI_DECLRP_LEFT_BUTTON_UP = 3,
    ANSI_DECLRP_MIDDLE_BUTTON_DOWN = 4,
    ANSI_DECLRP_MIDDLE_BUTTON_UP = 5,
    ANSI_DECLRP_RIGHT_BUTTON_DOWN = 6,
    ANSI_DECLRP_RIGHT_BUTTON_UP = 7,
    ANSI_DECLRP_M4_BUTTON_DOWN = 8,
    ANSI_DECLRP_M4_BUTTON_UP = 9,
    ANSI_DECLRP_OUTSIDE_FILTER_RECTANGLE = 10
} ansi_declrp_event_t;


typedef enum
{
    ANSI_DECAC_NORMAL_TEXT = 1,
    ANSI_DECAC_WINDOW_FRAME = 2
} ansi_decac_item_t;

typedef enum
{
    ANSI_DECATC_NORMAL_TEXT = 0,
    ANSI_DECATC_BOLD = 1,
    ANSI_DECATC_REVERSE = 2,
    ANSI_DECATC_UNDERLINE = 3,
    ANSI_DECATC_BLINK = 4,
    ANSI_DECATC_BOLD_REVERSE = 5,
    ANSI_DECATC_BOLD_UNDERLINE = 6,
    ANSI_DECATC_BOLD_BLINK = 7,
    ANSI_DECATC_REVERSE_UNDERLINE = 8,
    ANSI_DECATC_REVERSE_BLINK = 9,
    ANSI_DECATC_UNDERLINE_BLINK = 10,
    ANSI_DECATC_BOLD_REVERSE_UNDERLINE = 11,
    ANSI_DECATC_BOLD_REVERSE_BLINK = 12,
    ANSI_DECATC_BOLD_UNDERLINE_BLINK = 13,
    ANSI_DECATC_REVERSE_UNDERLINE_BLINK = 14,
    ANSI_DECATC_BOLD_REVERSE_UNDERLINE_BLINK = 15
} ansi_decatc_attr_t;

typedef enum
{
    ANSI_DECSASD_MAIN = 0,
    ANSI_DECSASD_STATUS_LINE = 1
} ansi_decsasd_display_t;

typedef enum
{
    ANSI_DECSSDT_NONE = 0,
    ANSI_DECSSDT_INDICATOR = 1,
    ANSI_DECSSDT_HOST_WRITABLE = 2
} ansi_decssdt_type_t;

#define ANSI_ESC "\x1b"
#define ANSI_CSI ANSI_ESC "["
#define ANSI_OSC ANSI_ESC "]"
#define ANSI_APC ANSI_ESC "_"
#define ANSI_PM ANSI_ESC "^"
#define ANSI_SOS ANSI_ESC "X"

/** @see
 * https://invisible-island.net/xterm/ctlseqs/ctlseqs.html#h3-C1-lparen-8-Bit-rparen-Control-Characters
 *
 * @note These are the 7-bit ESC-preed equivalents of C1 control
 *       characters, not the 8-bit C1 representations themselves.
 */

#define ANSI_C1_IND ANSI_ESC "D"
#define ANSI_C1_NEL ANSI_ESC "E"
#define ANSI_C1_HTS ANSI_ESC "H"
#define ANSI_C1_RI ANSI_ESC "M"
#define ANSI_C1_SS2 ANSI_ESC "N"
#define ANSI_C1_SS3 ANSI_ESC "O"
#define ANSI_C1_DCS ANSI_ESC "P"
#define ANSI_C1_SPA ANSI_ESC "V"
#define ANSI_C1_EPA ANSI_ESC "W"
#define ANSI_C1_SOS ANSI_ESC "X"
/** Obsolete DEC terminal identification sequence. */
#define ANSI_C1_DECID ANSI_ESC "Z"
#define ANSI_C1_ST ANSI_ESC "\\"
#define ANSI_C1_PM ANSI_ESC "^"
#define ANSI_C1_APC ANSI_ESC "_"

/** @see
 * https://invisible-island.net/xterm/ctlseqs/ctlseqs.html#h3-Single-character-functions
 */

#define ANSI_C0_BEL "\x07"
#define ANSI_C0_BS "\x08"
#define ANSI_C0_CR "\x0D"
#define ANSI_C0_ENQ "\x05"
#define ANSI_C0_FF "\x0C"
#define ANSI_C0_LF "\x0A"
#define ANSI_C0_SI "\x0F"
#define ANSI_C0_SO "\x0E"
#define ANSI_C0_HT "\x09"
#define ANSI_C0_VT "\x0B"

/** @see
 * https://invisible-island.net/xterm/ctlseqs/ctlseqs.html#h3-Controls-beginning-with-ESC
 */

#define ANSI_ESC_S7C1T ANSI_ESC " F"
#define ANSI_ESC_S8C1T ANSI_ESC " G"

#define ANSI_ESC_SCL1 ANSI_ESC " L"
#define ANSI_ESC_SCL2 ANSI_ESC " M"
#define ANSI_ESC_SCL3 ANSI_ESC " N"

#define ANSI_ESC_DECDHL_TOP ANSI_ESC "#3"
#define ANSI_ESC_DECDHL_BOTTOM ANSI_ESC "#4"
#define ANSI_ESC_DECSWL ANSI_ESC "#5"
#define ANSI_ESC_DECDWL ANSI_ESC "#6"
#define ANSI_ESC_DECALN ANSI_ESC "#8"

#define ANSI_ESC_SCS_DEFAULT ANSI_ESC "%@"
#define ANSI_ESC_SCS_UTF8 ANSI_ESC "%G"

#define ANSI_ESC_DECSC ANSI_ESC "7"
#define ANSI_ESC_DECRC ANSI_ESC "8"

#define ANSI_ESC_DECBI ANSI_ESC "6"
#define ANSI_ESC_DECFI ANSI_ESC "9"

#define ANSI_ESC_DECKPAM ANSI_ESC "="
#define ANSI_ESC_DECKPNM ANSI_ESC ">"

#define ANSI_ESC_RIS ANSI_ESC "c"

#define ANSI_ESC_G0 ANSI_ESC "("
#define ANSI_ESC_G1 ANSI_ESC ")"
#define ANSI_ESC_G2 ANSI_ESC "*"
#define ANSI_ESC_G3 ANSI_ESC "+"

/** @see
 * https://invisible-island.net/xterm/ctlseqs/ctlseqs.html#h3-Device-Control-functions
 */

#define ANSI_DCS_DECUDK ANSI_VT_DCS
#define ANSI_DCS_DECAUPSS ANSI_VT_DCS

#define ANSI_DCS_DECRQSS ANSI_VT_DCS "$q"
#define ANSI_DCS_DECRSPS ANSI_VT_DCS "$t"

#define ANSI_DCS_XTGETXRES ANSI_VT_DCS "+Q"
#define ANSI_DCS_XTSETTCAP ANSI_VT_DCS "+p"
#define ANSI_DCS_XTGETTCAP ANSI_VT_DCS "+q"

/** @see
 * https://invisible-island.net/xterm/ctlseqs/ctlseqs.html#h3-Functions-using-CSI-_-ordered-by-the-final-character_s_
 */

static inline int ANSI_CSI_ICH(char* buf, size_t sz, unsigned int ps) {
    return snprintf(buf, sz, ANSI_CSI "%u@", ps);
}

static inline int ANSI_CSI_SL(char* buf, size_t sz, unsigned int ps) {
    return snprintf(buf, sz, ANSI_CSI "%u @", ps);
}

static inline int ANSI_CSI_CUU(char* buf, size_t sz, unsigned int ps) {
    return snprintf(buf, sz, ANSI_CSI "%uA", ps);
}

static inline int ANSI_CSI_SR(char* buf, size_t sz, unsigned int ps) {
    return snprintf(buf, sz, ANSI_CSI "%u A", ps);
}

static inline int ANSI_CSI_CUD(char* buf, size_t sz, unsigned int ps) {
    return snprintf(buf, sz, ANSI_CSI "%uB", ps);
}

static inline int ANSI_CSI_CUF(char* buf, size_t sz, unsigned int ps) {
    return snprintf(buf, sz, ANSI_CSI "%uC", ps);
}

static inline int ANSI_CSI_CUB(char* buf, size_t sz, unsigned int ps) {
    return snprintf(buf, sz, ANSI_CSI "%uD", ps);
}

static inline int ANSI_CSI_CNL(char* buf, size_t sz, unsigned int ps) {
    return snprintf(buf, sz, ANSI_CSI "%uE", ps);
}

static inline int ANSI_CSI_CPL(char* buf, size_t sz, unsigned int ps) {
    return snprintf(buf, sz, ANSI_CSI "%uF", ps);
}

static inline int ANSI_CSI_CHA(char* buf, size_t sz, unsigned int ps) {
    return snprintf(buf, sz, ANSI_CSI "%uG", ps);
}

static inline int ANSI_CSI_CUP(char* buf, size_t sz, size_t row, size_t col) {
    return snprintf(buf, sz, ANSI_CSI "%zu;%zuH", row, col);
}

static inline int ANSI_CSI_CHT(char* buf, size_t sz, unsigned int ps) {
    return snprintf(buf, sz, ANSI_CSI "%uI", ps);
}

static inline int ANSI_CSI_ED(char* buf, size_t sz, ansi_ed_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%dJ", (int)ps);
}

static inline int ANSI_CSI_DECSED(char* buf, size_t sz, ansi_ed_t ps) {
    return snprintf(buf, sz, ANSI_CSI "?%dJ", (int)ps);
}

static inline int ANSI_CSI_EL(char* buf, size_t sz, ansi_el_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%dK", (int)ps);
}

static inline int ANSI_CSI_DECSEL(char* buf, size_t sz, ansi_el_t ps) {
    return snprintf(buf, sz, ANSI_CSI "?%dK", (int)ps);
}

static inline int ANSI_CSI_IL(char* buf, size_t sz, size_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%zuL", ps);
}

static inline int ANSI_CSI_DL(char* buf, size_t sz, size_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%zuM", ps);
}

static inline int ANSI_CSI_DCH(char* buf, size_t sz, size_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%zuP", ps);
}

static inline int ANSI_CSI_XTPUSHCOLORS(char* buf, size_t sz, size_t pm) {
    return snprintf(buf, sz, ANSI_CSI "%zu#P", pm);
}

static inline int ANSI_CSI_XTPOPCOLORS(char* buf, size_t sz, size_t pm) {
    return snprintf(buf, sz, ANSI_CSI "%zu#Q", pm);
}

static inline int ANSI_CSI_XTREPORTCOLORS(char* buf, size_t sz) {
    return snprintf(buf, sz, ANSI_CSI "#R");
}

static inline int ANSI_CSI_SU(char* buf, size_t sz, size_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%zuS", ps);
}

static inline int ANSI_CSI_XTTITLEPOS(char* buf, size_t sz) {
    return snprintf(buf, sz, ANSI_CSI "#S");
}

static inline int
ANSI_CSI_XTTITLEPOS_REPLY(char* buf, size_t sz, size_t pn, size_t pm) {
    return snprintf(buf, sz, ANSI_CSI "%zu;%zu#S", pn, pm);
}

static inline int ANSI_CSI_XTSMGRAPHICS(
    char* buf,
    size_t sz,
    ansi_xtsmgraphics_item_t pi,
    ansi_xtsmgraphics_action_t pa,
    size_t pv
) {
    return snprintf(buf, sz, ANSI_CSI "?%d;%d;%zuS", (int)pi, (int)pa, pv);
}

static inline int ANSI_CSI_XTSMGRAPHICS_GEOMETRY(
    char* buf,
    size_t sz,
    ansi_xtsmgraphics_item_t pi,
    ansi_xtsmgraphics_action_t pa,
    size_t width,
    size_t height
) {
    return snprintf(
        buf,
        sz,
        ANSI_CSI "?%d;%d;%zu;%zuS",
        (int)pi,
        (int)pa,
        width,
        height
    );
}

static inline int ANSI_CSI_SD(char* buf, size_t sz, size_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%zuT", ps);
}

static inline int ANSI_CSI_XTHIMOUSE(
    char* buf,
    size_t sz,
    size_t func,
    size_t startx,
    size_t starty,
    size_t frow,
    size_t lrow
) {
    return snprintf(
        buf,
        sz,
        ANSI_CSI "%zu;%zu;%zu;%zu;%zuT",
        func,
        startx,
        starty,
        frow,
        lrow
    );
}

static inline int
ANSI_CSI_XTRMTITLE(char* buf, size_t sz, ansi_xtrmtitle_t pm) {
    return snprintf(buf, sz, ANSI_CSI ">%dT", (int)pm);
}

static inline int ANSI_CSI_XTRMTITLE_ALL(char* buf, size_t sz) {
    return snprintf(buf, sz, ANSI_CSI ">T");
}

static inline int ANSI_CSI_DECST8C(char* buf, size_t sz) {
    return snprintf(buf, sz, ANSI_CSI "?5W");
}

static inline int ANSI_CSI_ECH(char* buf, size_t sz, size_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%zuX", ps);
}

static inline int ANSI_CSI_CBT(char* buf, size_t sz, size_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%zuZ", ps);
}

static inline int ANSI_CSI_SD_ECMA(char* buf, size_t sz, size_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%zu^", ps);
}

static inline int ANSI_CSI_HPA(char* buf, size_t sz, size_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%zu`", ps);
}

static inline int ANSI_CSI_HPR(char* buf, size_t sz, size_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%zua", ps);
}

static inline int ANSI_CSI_REP(char* buf, size_t sz, size_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%zub", ps);
}

static inline int
ANSI_CSI_XTFMTKEYS(char* buf, size_t sz, ansi_xtfmtkeys_t pp, size_t pv) {
    return snprintf(buf, sz, ANSI_CSI ">%d;%zuf", (int)pp, pv);
}

static inline int
ANSI_CSI_XTFMTKEYS_RESET(char* buf, size_t sz, ansi_xtfmtkeys_t pp) {
    return snprintf(buf, sz, ANSI_CSI ">%df", (int)pp);
}

#define ANSI_CSI_XTFMTKEYS_RESET_ALL ANSI_CSI ">f"


static inline int ANSI_CSI_TBC(char* buf, size_t sz, ansi_tbc_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%ug", (unsigned int)ps);
}

static inline int
ANSI_CSI_XTQFMTKEYS(char* buf, size_t sz, ansi_xtfmtkeys_t pp) {
    return snprintf(buf, sz, ANSI_CSI ">%ug", (unsigned int)pp);
}

static inline int ANSI_CSI_SM(char* buf, size_t sz, ansi_mode_t pm) {
    return snprintf(buf, sz, ANSI_CSI "%uh", (unsigned int)pm);
}

static inline int ANSI_CSI_RM(char* buf, size_t sz, ansi_mode_t pm) {
    return snprintf(buf, sz, ANSI_CSI "%ul", (unsigned int)pm);
}

static inline int ANSI_CSI_DECSET(char* buf, size_t sz, size_t pm) {
    return snprintf(buf, sz, ANSI_CSI "?%zuh", pm);
}

static inline int ANSI_CSI_DECRST(char* buf, size_t sz, size_t pm) {
    return snprintf(buf, sz, ANSI_CSI "?%zul", pm);
}

static inline int ANSI_CSI_MC(char* buf, size_t sz, ansi_mc_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%ui", (unsigned int)ps);
}

static inline int ANSI_CSI_DEC_MC(char* buf, size_t sz, ansi_dec_mc_t ps) {
    return snprintf(buf, sz, ANSI_CSI "?%ui", (unsigned int)ps);
}

static inline int ANSI_CSI_SGR(char* buf, size_t sz, size_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%zum", ps);
}

static inline int
ANSI_CSI_SGR_FG_RGB(char* buf, size_t sz, size_t r, size_t g, size_t b) {
    return snprintf(buf, sz, ANSI_CSI "38;2;%zu;%zu;%zum", r, g, b);
}

static inline int
ANSI_CSI_SGR_BG_RGB(char* buf, size_t sz, size_t r, size_t g, size_t b) {
    return snprintf(buf, sz, ANSI_CSI "48;2;%zu;%zu;%zum", r, g, b);
}

static inline int ANSI_CSI_SGR_FG_INDEXED(char* buf, size_t sz, size_t index) {
    return snprintf(buf, sz, ANSI_CSI "38;5;%zum", index);
}

static inline int ANSI_CSI_SGR_BG_INDEXED(char* buf, size_t sz, size_t index) {
    return snprintf(buf, sz, ANSI_CSI "48;5;%zum", index);
}

static inline int
ANSI_CSI_XTMODKEYS(char* buf, size_t sz, ansi_xtmodkeys_t pp, size_t pv) {
    return snprintf(buf, sz, ANSI_CSI ">%u;%zum", (unsigned int)pp, pv);
}

static inline int
ANSI_CSI_XTMODKEYS_RESET(char* buf, size_t sz, ansi_xtmodkeys_t pp) {
    return snprintf(buf, sz, ANSI_CSI ">%um", (unsigned int)pp);
}

static inline int ANSI_CSI_XTMODKEYS_MASK(
    char* buf,
    size_t sz,
    ansi_xtmodkeys_t pp,
    size_t pv,
    size_t mask
) {
    return snprintf(
        buf,
        sz,
        ANSI_CSI ">%u;%zu:%zum",
        (unsigned int)pp,
        pv,
        mask
    );
}

#define ANSI_CSI_XTMODKEYS_RESET_ALL ANSI_CSI ">m"

static inline int
ANSI_CSI_XTQMODKEYS(char* buf, size_t sz, ansi_xtmodkeys_t pp) {
    return snprintf(buf, sz, ANSI_CSI "?%um", (unsigned int)pp);
}

static inline int ANSI_CSI_DSR(char* buf, size_t sz, ansi_dsr_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%un", (unsigned int)ps);
}

static inline int ANSI_CSI_DEC_DSR(char* buf, size_t sz, ansi_dec_dsr_t ps) {
    return snprintf(buf, sz, ANSI_CSI "?%un", (unsigned int)ps);
}

static inline int ANSI_CSI_DEC_DSR_CHECKSUM(char* buf, size_t sz, size_t pt) {
    return snprintf(buf, sz, ANSI_CSI "?63;%zun", pt);
}

static inline int
ANSI_CSI_XTSMPOINTER(char* buf, size_t sz, ansi_pointer_mode_t ps) {
    return snprintf(buf, sz, ANSI_CSI ">%up", (unsigned int)ps);
}

#define ANSI_CSI_DECSTR ANSI_CSI "!p"

static inline int ANSI_CSI_DECSCL(
    char* buf,
    size_t sz,
    ansi_decscl_level_t pl,
    ansi_c1_mode_t pc
) {
    return snprintf(
        buf,
        sz,
        ANSI_CSI "%u;%u\"p",
        (unsigned int)pl,
        (unsigned int)pc
    );
}

static inline int
ANSI_CSI_DECSCL_DEFAULT(char* buf, size_t sz, ansi_decscl_level_t pl) {
    return snprintf(buf, sz, ANSI_CSI "%u\"p", (unsigned int)pl);
}

static inline int ANSI_FXD_PARAMS(
    char* buf,
    size_t sz,
    const char* pre,
    const size_t* params,
    size_t n,
    const char* suf
) {
    if (!pre || !suf || (sz > 0 && !buf) || (n > 0 && !params)) {
        return -1;
    }

    int len = snprintf(buf, sz, "%s", pre);
    if (len < 0) {
        return len;
    }

    for (size_t i = 0; i < n; ++i) {
        size_t offset = (size_t)len;
        size_t rem = offset < sz ? sz - offset : 0;
        int x = snprintf(
            rem ? buf + offset : NULL,
            rem,
            "%s%zu",
            i ? ";" : "",
            params[i]
        );
        if (x < 0 || x > INT_MAX - len) {
            return -1;
        }
        len += x;
    }

    size_t offset = (size_t)len;
    size_t rem = offset < sz ? sz - offset : 0;
    int y = snprintf(rem ? buf + offset : NULL, rem, "%s", suf);
    if (y < 0 || y > INT_MAX - len) {
        return -1;
    }

    return len + y;
}

static inline int
ANSI_CSI_XTPUSHSGR(char* buf, size_t sz, const size_t* pm, size_t n) {
    if ((sz > 0 && !buf) || (n > 0 && !pm)) {
        return -1;
    }
    return ANSI_FXD_PARAMS(buf, sz, ANSI_CSI "", pm, n, "#p");
}

static inline int
ANSI_CSI_XTRESTORE(char* buf, size_t sz, const size_t* pm, size_t n) {
    if ((sz > 0 && !buf) || !pm || n == 0) {
        return -1;
    }
    return ANSI_FXD_PARAMS(buf, sz, ANSI_CSI "?", pm, n, "r");
}

static inline int
ANSI_CSI_XTSAVE(char* buf, size_t sz, const size_t* pm, size_t n) {
    if ((sz > 0 && !buf) || !pm || n == 0) {
        return -1;
    }
    return ANSI_FXD_PARAMS(buf, sz, ANSI_CSI "?", pm, n, "s");
}

static inline int
ANSI_CSI_DECCARA(char* buf, size_t sz, const size_t* params, size_t n) {
    if ((sz > 0 && !buf) || !params || n < 5) {
        return -1;
    }
    return ANSI_FXD_PARAMS(buf, sz, ANSI_CSI "", params, n, "$r");
}

static inline int
ANSI_CSI_XTWINOPS(char* buf, size_t sz, const size_t* params, size_t n) {
    if ((sz > 0 && !buf) || !params || n == 0) {
        return -1;
    }

    return ANSI_FXD_PARAMS(buf, sz, ANSI_CSI "", params, n, "t");
}

static inline int
ANSI_CSI_XTSMTITLE(char* buf, size_t sz, const size_t* pm, size_t n) {
    if ((sz > 0 && !buf) || (n > 0 && !pm)) {
        return -1;
    }

    return ANSI_FXD_PARAMS(buf, sz, ANSI_CSI ">", pm, n, "t");
}

static inline int ANSI_CSI_DECSWBV(char* buf, size_t sz, ansi_decswbv_t ps) {
    return snprintf(buf, sz, ANSI_CSI "%u t", (unsigned int)ps);
}

static inline int
ANSI_CSI_DECRARA(char* buf, size_t sz, const size_t* params, size_t n) {
    if ((sz > 0 && !buf) || !params || n < 5) {
        return -1;
    }

    return ANSI_FXD_PARAMS(buf, sz, ANSI_CSI "", params, n, "$t");
}

#define ANSI_CSI_SCORC ANSI_CSI "u"

#define ANSI_CSI_DECRQUPSS ANSI_CSI "&u"

static inline int ANSI_CSI_DECELR(
    char* buf,
    size_t sz,
    ansi_decelr_mode_t mode,
    ansi_decelr_unit_t unit
) {
    if ((sz > 0 && !buf) || (unsigned int)mode > 2u ||
        (unsigned int)unit > 2u) {
        return -1;
    }

    return snprintf(
        buf,
        sz,
        ANSI_CSI "%u;%u'z",
        (unsigned int)mode,
        (unsigned int)unit
    );
}

static inline int
ANSI_CSI_DECELR_DEFAULT_UNIT(char* buf, size_t sz, ansi_decelr_mode_t mode) {
    if ((sz > 0 && !buf) || (unsigned int)mode > 2u) {
        return -1;
    }

    return snprintf(buf, sz, ANSI_CSI "%u'z", (unsigned int)mode);
}

static inline int
ANSI_CSI_DECSLE(char* buf, size_t sz, const size_t* pm, size_t n) {
    if ((sz > 0 && !buf) || (n > 0 && !pm)) {
        return -1;
    }

    for (size_t i = 0; i < n; ++i) {
        if (pm[i] > 4u) {
            return -1;
        }
    }

    return ANSI_FXD_PARAMS(buf, sz, ANSI_CSI "", pm, n, "'{");
}

static inline int
ANSI_CSI_DECRQLP(char* buf, size_t sz, ansi_decrqlp_param_t parameter) {
    if ((sz > 0 && !buf) || (parameter != ANSI_DECRQLP_REPORT_0 &&
                             parameter != ANSI_DECRQLP_REPORT_1)) {
        return -1;
    }

    return snprintf(buf, sz, ANSI_CSI "%u'|", (unsigned int)parameter);
}

#define ANSI_CSI_DECLRP_UNAVAILABLE ANSI_CSI "0&w"

static inline int ANSI_CSI_DECLRP(
    char* buf,
    size_t sz,
    ansi_declrp_event_t event,
    unsigned int mask,
    size_t row,
    size_t column,
    size_t page
) {
    if ((sz > 0 && !buf) || (unsigned int)event > 10u) {
        return -1;
    }

    if (event == ANSI_DECLRP_LOCATOR_UNAVAILABLE) {
        return snprintf(buf, sz, "%s", ANSI_CSI_DECLRP_UNAVAILABLE);
    }

    if ((mask & ~15u) != 0u) {
        return -1;
    }

    return snprintf(
        buf,
        sz,
        ANSI_CSI "%u;%u;%zu;%zu;%zu&w",
        (unsigned int)event,
        mask,
        row,
        column,
        page
    );
}

static inline int ANSI_CSI_DECERA(
    char* buf,
    size_t sz,
    size_t top,
    size_t left,
    size_t bot,
    size_t right
) {
    if (sz > 0 && !buf) {
        return -1;
    }

    return snprintf(
        buf,
        sz,
        ANSI_CSI "%zu;%zu;%zu;%zu$z",
        top,
        left,
        bot,
        right
    );
}

static inline int ANSI_CSI_DECSERA(
    char* buf,
    size_t sz,
    size_t top,
    size_t left,
    size_t bot,
    size_t right
) {
    if (sz > 0 && !buf) {
        return -1;
    }

    return snprintf(
        buf,
        sz,
        ANSI_CSI "%zu;%zu;%zu;%zu${",
        top,
        left,
        bot,
        right
    );
}

static inline int ANSI_CSI_XTREPORTSGR(
    char* buf,
    size_t sz,
    size_t top,
    size_t left,
    size_t bot,
    size_t right
) {
    if (sz > 0 && !buf) {
        return -1;
    }

    return snprintf(
        buf,
        sz,
        ANSI_CSI "%zu;%zu;%zu;%zu#|",
        top,
        left,
        bot,
        right
    );
}


#define ANSI_CSI_DECSCPP_DEFAULT ANSI_CSI "$|"

static inline int
ANSI_CSI_DECSCPP(char* buf, size_t sz, ansi_decscpp_cols_t cols) {
    if ((sz > 0 && !buf) ||
        (cols != ANSI_DECSCPP_DEFAULT_80 && cols != ANSI_DECSCPP_80_COLUMNS &&
         cols != ANSI_DECSCPP_132_COLUMNS)) {
        return -1;
    }

    return snprintf(buf, sz, ANSI_CSI "%u$|", (unsigned int)cols);
}

static inline int ANSI_CSI_DECSNLS(char* buf, size_t sz, size_t lines) {
    if (sz > 0 && !buf) {
        return -1;
    }

    return snprintf(buf, sz, ANSI_CSI "%zu*|", lines);
}

#define ANSI_CSI_XTPOPSGR ANSI_CSI "#}"

static inline int ANSI_CSI_DECAC(
    char* buf,
    size_t sz,
    ansi_decac_item_t item,
    unsigned int fg,
    unsigned int bg
) {
    if ((sz > 0 && !buf) ||
        (item != ANSI_DECAC_NORMAL_TEXT && item != ANSI_DECAC_WINDOW_FRAME) ||
        fg > 15u || bg > 15u) {
        return -1;
    }

    return snprintf(buf, sz, ANSI_CSI "%u;%u;%u,|", (unsigned int)item, fg, bg);
}

static inline int ANSI_CSI_DECATC(
    char* buf,
    size_t sz,
    ansi_decatc_attr_t attr,
    unsigned int fg,
    unsigned int bg
) {
    if ((sz > 0 && !buf) || (unsigned int)attr > 15u || fg > 15u || bg > 15u) {
        return -1;
    }

    return snprintf(buf, sz, ANSI_CSI "%u;%u;%u,}", (unsigned int)attr, fg, bg);
}

#define ANSI_CSI_DECIC_DEFAULT ANSI_CSI "'}"

static inline int ANSI_CSI_DECIC(char* buf, size_t sz, size_t n) {
    if (sz > 0 && !buf) {
        return -1;
    }

    return snprintf(buf, sz, ANSI_CSI "%zu'}", n);
}

#define ANSI_CSI_DECSASD_DEFAULT ANSI_CSI "$}"

static inline int
ANSI_CSI_DECSASD(char* buf, size_t sz, ansi_decsasd_display_t display) {
    if ((sz > 0 && !buf) || (unsigned int)display > 1u) {
        return -1;
    }

    return snprintf(buf, sz, ANSI_CSI "%u$}", (unsigned int)display);
}

#define ANSI_CSI_DECDC_DEFAULT ANSI_CSI "'~"

static inline int ANSI_CSI_DECDC(char* buf, size_t sz, size_t n) {
    if (sz > 0 && !buf) {
        return -1;
    }

    return snprintf(buf, sz, ANSI_CSI "%zu'~", n);
}

#define ANSI_CSI_DECSSDT_DEFAULT ANSI_CSI "$~"

static inline int
ANSI_CSI_DECSSDT(char* buf, size_t sz, ansi_decssdt_type_t type) {
    if ((sz > 0 && !buf) || (unsigned int)type > 2u) {
        return -1;
    }

    return snprintf(buf, sz, ANSI_CSI "%u$~", (unsigned int)type);
}

#endif