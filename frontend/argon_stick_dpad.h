#ifndef ARGON_STICK_DPAD_H
#define ARGON_STICK_DPAD_H

#include <stdint.h>

#define ARGON_STICK_UP    1u
#define ARGON_STICK_DOWN  2u
#define ARGON_STICK_LEFT  4u
#define ARGON_STICK_RIGHT 8u

/* a direction presses at 50% of travel and releases below 35% */
#define ARGON_STICK_PRESS   16384
#define ARGON_STICK_RELEASE 11469

/* Returns the directions a libretro stick position holds; held is the previous result. */
static inline unsigned argon_stick_dpad(int16_t x, int16_t y, unsigned held)
{
	unsigned out = 0;

	if (y <= -(held & ARGON_STICK_UP ? ARGON_STICK_RELEASE : ARGON_STICK_PRESS))
		out |= ARGON_STICK_UP;
	if (y >= (held & ARGON_STICK_DOWN ? ARGON_STICK_RELEASE : ARGON_STICK_PRESS))
		out |= ARGON_STICK_DOWN;
	if (x <= -(held & ARGON_STICK_LEFT ? ARGON_STICK_RELEASE : ARGON_STICK_PRESS))
		out |= ARGON_STICK_LEFT;
	if (x >= (held & ARGON_STICK_RIGHT ? ARGON_STICK_RELEASE : ARGON_STICK_PRESS))
		out |= ARGON_STICK_RIGHT;
	return out;
}

#endif
