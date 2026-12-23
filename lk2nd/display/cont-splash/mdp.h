/* SPDX-License-Identifier: BSD-3-Clause */
#ifndef LK2ND_DISPLAY_CONT_SPLASH_MDP_H
#define LK2ND_DISPLAY_CONT_SPLASH_MDP_H

#if MDP3
#include <mdp3.h>
#include <mipi_dsi.h>
#elif MDP4
#include <dev/lcdc.h>
#include <mdp4.h>
#include <mipi_dsi.h>
#elif MDP5
#include <mdp5.h>
#else
#error Unknown display controller :(
#endif

#include <platform/iomap.h>

#if MDP5
#define MDP_INTR_STATUS			(MDP_INTR_CLEAR - 0x4)
#define MDP_INTR_PING_PONG_0_DONE	BIT(8)
#endif

#define MDP_X(val)	BITS_SHIFT(val, 15, 0)
#define MDP_Y(val)	BITS_SHIFT(val, 31, 16)

#endif /* LK2ND_DISPLAY_CONT_SPLASH_MDP_H */
