//
// Created by tomly on 02/09/2026.
//

#ifndef F401_RE_HAL_RCC_H
#define F401_RE_HAL_RCC_H

#include <stdbool.h>
#include <stdint.h>

typedef enum
{
	RCC_EN_GPIO_PORT_A = 0,
	RCC_EN_GPIO_PORT_B = 1,
	RCC_EN_GPIO_PORT_C = 2,
	RCC_EN_GPIO_PORT_D = 3,

	// Reserved

	RCC_EN_GPIO_PORT_H = 7,
} rcc_en_gpio_port_t;

typedef enum
{
	RCC_EN_I2C1 = 21,
	RCC_EN_I2C2 = 22,
	RCC_EN_I2C3 = 23,
} rcc_en_i2c_port_t;

typedef enum
{
	RCC_CLK_HSI = 0,
	RCC_CLK_HSE = 1,
	RCC_CLK_PLL = 2,
} rcc_clk_t;

void RCC_EnableGPIO(rcc_en_gpio_port_t port);
void RCC_EnableI2C(rcc_en_i2c_port_t port);
void RCC_EnableSYSCFG(void);

bool RCC_EnableClock(rcc_clk_t clk);
void RCC_SelectClock(rcc_clk_t clk);

uint32_t RCC_GetHCLK(void);
uint32_t RCC_GetPCLK1(void);

#endif // F401_RE_HAL_RCC_H
