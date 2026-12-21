//
// Created by tomly on 07/10/2026.
//

#include <ticks.h>
#include <rcc.h>

#include <systick.h>

#include <assert.h>
#include <stdint.h>
#include <stdbool.h>

static rcc_clk_t get_rcc_clk(clk_src_t clk_src);
static void increment_counter(void);

static volatile uint32_t counter = 0U;

bool Ticks_Init(clk_src_t clk_src, uint32_t tick_frequency_hz)
{
	assert(tick_frequency_hz > 0U);
	
	rcc_clk_t rcc_clk = get_rcc_clk(clk_src);
	
	if (!RCC_EnableClock(rcc_clk))
		return false;

	RCC_SelectClock(rcc_clk);
	
	uint32_t hclk = RCC_GetHCLK();

	uint32_t period_cycles = hclk / tick_frequency_hz;

	systick_cfg_t systick_cfg =
	{
		.period_cycles = period_cycles,
		.enable_irq    = true,
		.irq_handler   = increment_counter,
	};

	return SysTick_Init(&systick_cfg);
}

uint32_t Ticks_GetTick(void)
{
	return counter;
}

static void increment_counter(void)
{
	counter++;
}

static rcc_clk_t get_rcc_clk(clk_src_t clk_src)
{
	switch(clk_src)
	{
		case TICKS_CLK_SRC_HSI:
			return RCC_CLK_HSI;
		case TICKS_CLK_SRC_HSE:
			return RCC_CLK_HSE;
		case TICKS_CLK_SRC_PLL:
			return RCC_CLK_PLL;
		default:
			__builtin_unreachable();
	}
}
