//
// Created by tomly on 07/10/2026.
//

#ifndef F401_RE_HAL_TICKS_H
#define F401_RE_HAL_TICKS_H

#include <stdint.h>
#include <stdbool.h>

typedef enum
{
	TICKS_CLK_SRC_HSI = 0,
	TICKS_CLK_SRC_HSE = 1,
	TICKS_CLK_SRC_PLL = 2,
} clk_src_t;

bool Ticks_Init(clk_src_t clk_src, uint32_t tick_frequency_hz);
uint32_t Ticks_GetTick(void);

#endif // F401_RE_HAL_TICKS_H
