// Copyright 2021 Manna Harbour
// https://github.com/manna-harbour/miryoku

// Require 200ms double-tap on U_BOOT (Q/P on thumb layers) to prevent accidental bootloader entry
#define MIRYOKU_KLUDGE_DOUBLETAPBOOT

// MIRYOKU_ALTERNATIVES_BASE_QWERTY
#define MIRYOKU_LAYER_BASE  \
&kp Q,             &kp W,             &kp E,             &kp R,             &kp T,             &kp Y,             &kp U,             &kp I,             &kp O,             &kp P,             \
U_MT_L(LGUI, A),   U_MT_L(LALT, S),   U_MT_CTRL_L(LCTRL, D), U_MT_SHIFT_L(LSHFT, F), &kp G,  &kp H,             U_MT_SHIFT_R(LSHFT, J), U_MT_CTRL_R(LCTRL, K), U_MT_R(LALT, L), U_MT_R(LGUI, SEMI), \
U_LT(U_BUTTON, Z), U_MT_L(RALT, X),   &kp C,             &kp V,             &kp B,             &kp N,             &kp M,             &kp COMMA,         U_MT_R(RALT, DOT), U_LT(U_BUTTON, SLASH),\
U_NP,              U_NP,              U_LT(U_MEDIA, ESC),U_LT_NAV(U_NAV, SPACE),U_LT(U_MOUSE, TAB),U_LT(U_SYM, BSPC), U_LT_NUM(U_NUM, RET), U_LT(U_FUN, DEL), U_NP,              U_NP

// MIRYOKU_ALTERNATIVES_BASE_COLEMAKDH
#define MIRYOKU_LAYER_EXTRA  \
&kp Q,             &kp W,             &kp F,             &kp P,             &kp B,             &kp J,             &kp L,             &kp U,             &kp Y,             &kp SQT,           \
U_MT_L(LGUI, A),   U_MT_L(LALT, R),   U_MT_CTRL_L(LCTRL, S), U_MT_SHIFT_L(LSHFT, T), &kp G,  &kp M,             U_MT_SHIFT_R(LSHFT, N), U_MT_CTRL_R(LCTRL, E), U_MT_R(LALT, I), U_MT_R(LGUI, O), \
U_LT(U_BUTTON, Z), U_MT_L(RALT, X),   &kp C,             &kp D,             &kp V,             &kp K,             &kp H,             &kp COMMA,         U_MT_R(RALT, DOT), U_LT(U_BUTTON, SLASH),\
U_NP,              U_NP,              U_LT(U_MEDIA, ESC),U_LT_NAV(U_NAV, SPACE),U_LT(U_MOUSE, TAB),U_LT(U_SYM, BSPC), U_LT_NUM(U_NUM, RET), U_LT(U_FUN, DEL), U_NP,              U_NP

// MIRYOKU_ALTERNATIVES_TAP_QWERTY
#define MIRYOKU_LAYER_TAP  \
&kp Q,             &kp W,             &kp E,             &kp R,             &kp T,             &kp Y,             &kp U,             &kp I,             &kp O,             &kp P,             \
&kp A,             &kp S,             &kp D,             &kp F,             &kp G,             &kp H,             &kp J,             &kp K,             &kp L,             &kp SEMI,          \
&kp Z,             &kp X,             &kp C,             &kp V,             &kp B,             &kp N,             &kp M,             &kp COMMA,         &kp DOT,           &kp SLASH,         \
U_NP,              U_NP,              U_LT(U_MEDIA, ESC),U_LT_NAV(U_NAV, SPACE),U_LT(U_MOUSE, TAB),U_LT(U_SYM, BSPC), U_LT_NUM(U_NUM, RET), U_LT(U_FUN, DEL), U_NP,              U_NP

//  MIRYOKU_ALTERNATIVES_NAV_VI
#define MIRYOKU_LAYER_NAV \
U_BOOT,            &u_to_U_TAP,       &u_to_U_EXTRA,     &u_to_U_BASE,      U_NA,              U_RDO,             U_PST,             U_CPY,             U_CUT,             U_UND,             \
&kp LGUI,          &kp LALT,          &kp LCTRL,         &kp LSHFT,         U_NA,              &kp LEFT,          &kp DOWN,          &kp UP,            &kp RIGHT,         &u_caps_word,      \
U_NA,              &kp RALT,          &u_to_U_NUM,       &u_to_U_NAV,       U_NA,              &kp HOME,          &kp PG_DN,         &kp PG_UP,         &kp END,           &kp INS,           \
U_NP,              U_NP,              U_NA,              U_NA,              U_NA,              &kp BSPC,          &kp RET,           &kp DEL,           U_NP,              U_NP

/*
// MIRYOKU_ALTERNATIVES_MOUSE_VI
#define MIRYOKU_LAYER_MOUSE \
U_BOOT,            &u_to_U_TAP,       &u_to_U_EXTRA,     &u_to_U_BASE,      U_NA,              U_RDO,             U_PST,             U_CPY,             U_CUT,             U_UND,             \
&kp LGUI,          &kp LALT,          &kp LCTRL,         &kp LSHFT,         U_NA,              U_MS_L,            U_MS_D,            U_MS_U,            U_MS_R,            U_NU,              \
U_NA,              &kp RALT,          &u_to_U_SYM,       &u_to_U_MOUSE,     U_NA,              U_WH_L,            U_WH_D,            U_WH_U,            U_WH_R,            U_NU,              \
U_NP,              U_NP,              U_NA,              U_NA,              U_NA,              U_BTN2,            U_BTN1,            U_BTN3,            U_NP,              U_NP
*/

/*
// MIRYOKU_ALTERNATIVES_MEDIA_VI
#define MIRYOKU_LAYER_MEDIA  \
U_BOOT,            &u_to_U_TAP,       &u_to_U_EXTRA,     &u_to_U_BASE,      U_NA,              U_RGB_EFF,         U_RGB_HUI,         U_RGB_SAI,         U_RGB_BRI,         U_RGB_TOG,         \
&kp LGUI,          &kp LALT,          &kp LCTRL,         &kp LSHFT,         U_NA,              &kp C_PREV,        &kp C_VOL_DN,      &kp C_VOL_UP,      &kp C_NEXT,        U_EP_TOG,          \
U_NA,              &kp RALT,          &u_to_U_FUN,       &u_to_U_MEDIA,     U_NA,              &u_bt_sel_0,       &u_bt_sel_1,       &u_bt_sel_2,       &u_bt_sel_3,       &u_out_tog,        \
U_NP,              U_NP,              U_NA,              U_NA,              U_NA,              &kp C_STOP,        &kp C_PP,          &kp C_MUTE,        U_NP,              U_NP
*/

// MIRYOKU_ALTERNATIVES_NUM
#define MIRYOKU_LAYER_NUM \
&kp LBKT,          &kp N7,            &kp N8,            &kp N9,            &kp RBKT,          U_NA,              &u_to_U_BASE,      &u_to_U_EXTRA,     &u_to_U_TAP,       U_BOOT,            \
&kp SQT,           &kp N4,            &kp N5,            &kp N6,            &kp EQUAL,         U_NA,              &kp LSHFT,         &kp LCTRL,         &kp LALT,          &kp LGUI,          \
&kp GRAVE,         &kp N1,            &kp N2,            &kp N3,            &kp BSLH,          U_NA,              &u_to_U_NUM,       &u_to_U_NAV,       &kp RALT,          U_NA,              \
U_NP,              U_NP,              &kp DOT,           &kp N0,            &kp MINUS,         U_NA,              U_NA,              U_NA,              U_NP,              U_NP

// MIRYOKU_ALTERNATIVES_SYM
#define MIRYOKU_LAYER_SYM \
&kp LBRC,          &kp AMPS,          &kp ASTRK,         &kp LPAR,          &kp RBRC,          U_NA,              &u_to_U_BASE,      &u_to_U_EXTRA,     &u_to_U_TAP,       U_BOOT,            \
&kp DQT,           &kp DLLR,          &kp PRCNT,         &kp CARET,         &kp PLUS,          U_NA,              &kp LSHFT,         &kp LCTRL,         &kp LALT,          &kp LGUI,          \
&kp TILDE,         &kp EXCL,          &kp AT,            &kp HASH,          &kp PIPE,          U_NA,              &u_to_U_SYM,       &u_to_U_MOUSE,     &kp RALT,          U_NA,              \
U_NP,              U_NP,              &kp LPAR,          &kp RPAR,          &kp UNDER,         U_NA,              U_NA,              U_NA,              U_NP,              U_NP

/*
// MIRYOKU_ALTERNATIVES_FUN
#define MIRYOKU_LAYER_FUN \
&kp F12,           &kp F7,            &kp F8,            &kp F9,            &kp PSCRN,         U_NA,              &u_to_U_BASE,      &u_to_U_EXTRA,     &u_to_U_TAP,       U_BOOT,            \
&kp F11,           &kp F4,            &kp F5,            &kp F6,            &kp SLCK,          U_NA,              &kp LSHFT,         &kp LCTRL,         &kp LALT,          &kp LGUI,          \
&kp F10,           &kp F1,            &kp F2,            &kp F3,            &kp PAUSE_BREAK,   U_NA,              &u_to_U_FUN,       &u_to_U_MEDIA,     &kp RALT,          U_NA,              \
U_NP,              U_NP,              &kp K_APP,         &kp SPACE,         &kp TAB,           U_NA,              U_NA,              U_NA,              U_NP,              U_NP
*/

// mouse speed up
#define ZMK_POINTING_DEFAULT_MOVE_VAL 8000
#define ZMK_POINTING_DEFAULT_SCRL_VAL 800
#define U_MOUSE_MOVE_EXPONENT 1
#define U_MOUSE_MOVE_TIME 3000
#define U_MOUSE_MOVE_DELAY 0
#define U_MOUSE_SCROLL_EXPONENT 1
#define U_MOUSE_SCROLL_TIME 5000
#define U_MOUSE_SCROLL_DELAY 0

