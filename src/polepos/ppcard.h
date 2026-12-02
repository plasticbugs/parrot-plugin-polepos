// ppcard.h -- the ROMs on the card, through fsro: MAME's polepos.zip and
// namco51.zip to namco54.zip as they are, or the loose files: the file the
// menu found for NEEDS (firmware 1.11), then the rest of its folder; under
// an older menu /ARCADE/polepos.zip and its folder, then /POLEPOS, or
// /POLEPOS.ZIP. Each file is known by its size and CRC-32 (pproms.c),
// never its name. Portable: the plugin and a Mac test share it. (Pac-Man's
// pmcard.c.)
#pragma once
#include <stdbool.h>
#include <stdint.h>

#include "../sdplayer/fsro.h"
#include "pproms.h"

#define PPCARD_HOME "/POLEPOS"
#define PPCARD_ZIP  "/POLEPOS.ZIP"

// path's file f (the set where the menu found it: cvsd_need), then the
// other files in its folder (f skipped by its first cluster: the namco5x
// zips beside the set), until all are found. found: those found already,
// never taken twice. Each ROM to its place in pp_rom_store. A zip is never
// read whole: its directory, then each wanted entry's packed bytes into
// buf and unpacked after them. buf: max bytes (the directory, and a packed
// ROM with the ROM after it, must fit); tick: called between sectors (the
// plugin serves the console), or NULL. Returns pproms' found bits.
uint64_t ppcard_load_here(fs_t *fs, const char *path, const fs_file_t *f, uint64_t found, uint8_t *buf, uint32_t max,
                          void (*tick)(void));
// Every file in PPCARD_HOME (zips or loose), then PPCARD_ZIP (where the
// set was before NEEDS), until all are found, as ppcard_load_here.
uint64_t ppcard_load_roms(fs_t *fs, uint64_t found, uint8_t *buf, uint32_t max, void (*tick)(void));
