// polepos_dips.h -- made by tools/mkdips.py from MAME 0.288's polepos (Pole Position (World)); don't edit.
// Its ports: 0 DSWA, 1 DSWB.
// Command: tools/mkdips.py polepos --title 'POLE POSITION' -o src/polepos/polepos_dips.h
#pragma once
#include "dips/dips.h"

static const dips_switch_t polepos_dips_sw[] = {
    {"RACING LAPS", 0, 0x01, 0, 2},   // DSWA Racing Laps
    {"GAME TIME", 0, 0x06, 2, 4},   // DSWA Game Time
    {"DEMO SOUNDS", 1, 0x01, 6, 2},   // DSWB Demo Sounds
    {"SPEED UNIT", 1, 0x02, 8, 2},   // DSWB Speed Unit
    {"EXTENDED", 1, 0x1c, 10, 8},   // DSWB Extended Rank
    {"PRACTICE", 1, 0xe0, 18, 8},   // DSWB Practice Rank
    {"COIN A", 0, 0xe0, 26, 8},   // DSWA Coin A
};

static const dips_option_t polepos_dips_opt[] = {
    {0x01, DIPS_ALWAYS, 0, 0, "3"},
    {0x00, DIPS_ALWAYS, 0, 0, "4"},
    {0x06, DIPS_ALWAYS, 0, 0, "90 SECS."},
    {0x02, DIPS_ALWAYS, 0, 0, "100 SECS."},
    {0x04, DIPS_ALWAYS, 0, 0, "110 SECS."},
    {0x00, DIPS_ALWAYS, 0, 0, "120 SECS."},
    {0x01, DIPS_ALWAYS, 0, 0, "OFF"},
    {0x00, DIPS_ALWAYS, 0, 0, "ON"},
    {0x00, DIPS_ALWAYS, 0, 0, "MPH"},
    {0x02, DIPS_ALWAYS, 0, 0, "KM/H"},
    {0x1c, DIPS_ALWAYS, 0, 0, "A"},
    {0x0c, DIPS_ALWAYS, 0, 0, "B"},
    {0x14, DIPS_ALWAYS, 0, 0, "C"},
    {0x04, DIPS_ALWAYS, 0, 0, "D"},
    {0x18, DIPS_ALWAYS, 0, 0, "E"},
    {0x08, DIPS_ALWAYS, 0, 0, "F"},
    {0x10, DIPS_ALWAYS, 0, 0, "G"},
    {0x00, DIPS_ALWAYS, 0, 0, "H"},
    {0xe0, DIPS_ALWAYS, 0, 0, "A"},
    {0x60, DIPS_ALWAYS, 0, 0, "B"},
    {0xa0, DIPS_ALWAYS, 0, 0, "C"},
    {0x20, DIPS_ALWAYS, 0, 0, "D"},
    {0xc0, DIPS_ALWAYS, 0, 0, "E"},
    {0x40, DIPS_ALWAYS, 0, 0, "F"},
    {0x80, DIPS_ALWAYS, 0, 0, "G"},
    {0x00, DIPS_ALWAYS, 0, 0, "H"},
    {0xc0, DIPS_ALWAYS, 0, 0, "3 COINS/1 CREDIT"},
    {0x20, DIPS_ALWAYS, 0, 0, "2 COINS/1 CREDIT"},
    {0x40, DIPS_ALWAYS, 0, 0, "3 COINS/2 CREDITS"},
    {0x80, DIPS_ALWAYS, 0, 0, "4 COINS/3 CREDITS"},
    {0xe0, DIPS_ALWAYS, 0, 0, "1 COIN/1 CREDIT"},
    {0x60, DIPS_ALWAYS, 0, 0, "1 COIN/2 CREDITS"},
    {0xa0, DIPS_ALWAYS, 0, 0, "1 COIN/3 CREDITS"},
    {0x00, DIPS_ALWAYS, 0, 0, "FREE PLAY"},
};

static const dips_game_t polepos_dips = {
    "POLE POSITION", "polepos", 2, 7, 0,
    {0xff, 0x74},
    {0xe7, 0xff},
    polepos_dips_sw, polepos_dips_opt,
};
