/* Copyright 2021 @ Keychron (https://www.keychron.com)
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#pragma once

/* Enable caps-lock LED */
#define CAPS_LOCK_LED_INDEX 45

// These change how QMK decides a key is being held:
// - CHORDAL_HOLD: Highly recommended. It uses an "opposite hand rule": if you press a mod-tap on one hand and a key on the same hand, it resolves as a tap (alpha). This effectively eliminates accidental mods from rolling fingers on the same hand.
// - PERMISSIVE_HOLD: If you press a mod-tap, then tap and release another key within the tapping term, it forces the hold action. This is great for fast, intentional "cross-hand" combos but can increase misfires if your typing is messy.
// - FLOW_TAP_TERM: Disables the hold behavior entirely if the key is pressed within a short window of a previous key. This creates a "flow" of taps during burst typing.

#define CHORDAL_HOLD

