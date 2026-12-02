0.1.10 (not released yet):

- Keypad 3, or a USB pad's Home button, opens the game's settings: laps, game time, demo sounds, speed unit, the practice and extended ranks, and coinage, the arcade's DIP switches. They're kept in `polepos.dip` next to the set, and a change restarts the game. High scores are kept.
- Coins put in during a race are kept for the next game. They used to be lost.

Changes since 0.1.6:

- Your MAME set can go anywhere on the card now. With cart firmware 1.11 or later, the cart looks for `/ARCADE/polepos.zip`, and if it isn't there it asks you to pick the set once and remembers where it is. With older firmware it looks only in `/ARCADE` and `/POLEPOS`, and at `/POLEPOS.ZIP`. Keep `namco51.zip`, `namco52.zip`, `namco53.zip` and `namco54.zip` in the same folder as the set.
- More USB pads work: Xbox 360, Xbox One and Series pads, and the Logitech F310 in either mode. Pads that showed up but never sent their buttons work now too. The Xbox pad support is ported from OGX-Mini (MIT).
- Fixes the full-screen flashes and most of the stray lines on consoles without the Super Game Module.

Source: https://github.com/plasticbugs/parrot-plugin-polepos/tree/v0.1.9
