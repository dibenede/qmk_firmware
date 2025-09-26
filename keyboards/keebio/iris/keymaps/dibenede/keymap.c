#include QMK_KEYBOARD_H

#define _QWERTY 0
#define _LOWER 1
#define _RAISE 2
#define _ADJUST 3

// Left-hand home row mods
#define HOME_S KC_S
#define HOME_D LCTL_T(KC_D)
#define HOME_F LALT_T(KC_F)
#define HOME_G LGUI_T(KC_G)

// Right-hand home row mods
#define HOME_H RGUI_T(KC_H)
#define HOME_J LALT_T(KC_J)
#define HOME_K RCTL_T(KC_K)
#define HOME_L KC_L

#define RAISE_CTL_SFT LM(_RAISE, MOD_LCTL | MOD_LSFT)
#define RAISE_CMD_SFT LM(_RAISE, MOD_LGUI | MOD_LSFT)

#define SFTSPC MT(MOD_LSFT, KC_SPC)
#define SFTENT MT(MOD_RSFT, KC_ENT)

enum custom_keycodes {
    QWERTY = SAFE_RANGE,
    LOWER,
    RAISE,
    ADJUST,
};

// clang-format off

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

  [_QWERTY] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     KC_GRV,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                               KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_BSPC,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                               KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSLS,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_CAPS, KC_A,    HOME_S,   HOME_D,  HOME_F, HOME_G,                             HOME_H,  HOME_J,  HOME_K,  HOME_L,  KC_SCLN, KC_QUOT,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     OSM(MOD_LSFT), KC_Z, KC_X,  KC_C,   KC_V,    KC_B,    KC_ESC,           TG(_LOWER), KC_N, KC_M,   KC_COMM, KC_DOT,  KC_SLSH,  OSM(MOD_LSFT),
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                 RAISE_CTL_SFT, RAISE, SFTSPC,                   SFTENT,  ADJUST, RAISE_CMD_SFT
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  ),

  [_LOWER] = LAYOUT(
     //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                               KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_BSPC,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                               KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSLS,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_CAPS, KC_A,    KC_S,    KC_D,    KC_F,     KC_G,                             HOME_H,  HOME_J,  HOME_K,  HOME_L,  KC_SCLN, KC_QUOT,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     OSM(MOD_LSFT), KC_Z, KC_X,  KC_C,   KC_V,    KC_B,    KC_LCTL,          TG(_LOWER), KC_N,  KC_M,   KC_COMM, KC_DOT,  KC_SLSH, OSM(MOD_LSFT),
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                 RAISE_CTL_SFT, RAISE, KC_SPC,                   SFTENT, ADJUST, _______
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘

  ),

  [_RAISE] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     KC_ESC,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                              KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F12,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_TAB,  XXXXXXX, KC_UP,   XXXXXXX, KC_PGUP, KC_HOME,                            KC_SCLN, KC_PLUS, KC_UNDS, XXXXXXX, KC_F11,  XXXXXXX,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_LCTL, KC_LEFT, KC_DOWN, KC_RGHT, KC_PGDN, KC_END,                             KC_QUOT, KC_EQL,  KC_MINS, XXXXXXX, XXXXXXX, XXXXXXX,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     KC_LSFT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, _______,          KC_DEL,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    _______, _______, _______,                   KC_BSPC, _______, _______
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
),

  [_ADJUST] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     KC_ESC,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     XXXXXXX, XXXXXXX, XXXXXXX, KC_LCBR, KC_RCBR, XXXXXXX,                            XXXXXXX, KC_COLN, KC_DQUO, XXXXXXX, XXXXXXX, XXXXXXX,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_CAPS, XXXXXXX, XXXXXXX, KC_LPRN, KC_RPRN, XXXXXXX,                            XXXXXXX, KC_SCLN, KC_QUOT, XXXXXXX, XXXXXXX, XXXXXXX,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     _______, XXXXXXX, XXXXXXX, KC_LBRC, KC_RBRC, XXXXXXX, XXXXXXX,           KC_DEL, XXXXXXX, KC_DOT,  KC_SLSH, XXXXXXX, XXXXXXX, XXXXXXX,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    _______, _______, _______,                   _______, _______, _______
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  ),

};

// clang-format on

const uint8_t RGBLED_BREATHING_INTERVALS[] PROGMEM = {5, 5, 5, 5};
#define HSV_FORESTGREEN 120, 76, 55
#define HSV_DARKPINK 245, 191, 158

void keyboard_post_init_user(void) {
    debug_enable = true;
    debug_matrix = true;
    rgb_matrix_enable_noeeprom();
    // rgb_matrix_sethsv_noeeprom(HSV_MAGENTA);
    rgb_matrix_sethsv_noeeprom(HSV_FORESTGREEN);
    rgb_matrix_mode_noeeprom(RGB_MATRIX_SOLID_COLOR);
}

layer_state_t layer_state_set_user(layer_state_t state) {
    switch (get_highest_layer(state)) {
        case _QWERTY:
            // rgb_matrix_sethsv_noeeprom(HSV_MAGENTA);
            rgb_matrix_sethsv_noeeprom(HSV_FORESTGREEN);
            break;

        case _LOWER:
            //rgb_matrix_sethsv_noeeprom(HSV_DARKPINK);
            rgb_matrix_sethsv_noeeprom(HSV_SPRINGGREEN);
            break;

        default:
            break;
    }

    return state;
}

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case HOME_D:
            return TAPPING_TERM - 5;
        case HOME_K:
            return TAPPING_TERM - 10;

        case SFTSPC:
        case SFTENT:
            return TAPPING_TERM + 5;

        default:
            return TAPPING_TERM;
    }
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case QWERTY:
            if (record->event.pressed) {
                set_single_persistent_default_layer(_QWERTY);
            }
            return false;
            break;
        case LOWER:
            if (record->event.pressed) {
                layer_on(_LOWER);
            } else {
                layer_off(_LOWER);
            }
            return false;
            break;
        case RAISE:
            if (record->event.pressed) {
                layer_on(_RAISE);
            } else {
                layer_off(_RAISE);
            }
            return false;
            break;
        case ADJUST:
            if (record->event.pressed) {
                layer_on(_ADJUST);
            } else {
                layer_off(_ADJUST);
            }
            return false;
            break;
    }
    return true;
}
