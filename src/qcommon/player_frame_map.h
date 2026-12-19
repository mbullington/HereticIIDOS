#pragma once

#include <stddef.h>

// The animation IDs in the game code differ from the frame order in the 1998 model.
static const char *const player_frame_names[] = {
#include "player_frames.inc"
};

enum { PLAYER_FRAME_COUNT = sizeof(player_frame_names) / sizeof(player_frame_names[0]) };

// The two renderers store the fixed-width FlexModel names in different frame layouts.
static int Player_BuildFrameMap(unsigned short *map, const void *frames, int count,
                                size_t stride, size_t name_offset)
{
	const char *names = (const char *)frames + name_offset;
	int fallback = 0;
	for (int i = 0; i < count; ++i)
		if (Q_strncasecmp(names + i * stride, "breath1", 16) == 0)
		{
			fallback = i;
			break;
		}

	int matched = 0;
	for (int logical = 0; logical < PLAYER_FRAME_COUNT; ++logical)
	{
		map[logical] = (unsigned short)fallback;
		for (int physical = 0; physical < count; ++physical)
			if (Q_strncasecmp(names + physical * stride, player_frame_names[logical], 16) == 0)
			{
				map[logical] = (unsigned short)physical;
				++matched;
				break;
			}
	}
	return matched * 10 >= PLAYER_FRAME_COUNT * 9 ? matched : 0;
}
