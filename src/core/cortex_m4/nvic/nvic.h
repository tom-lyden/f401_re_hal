//
// Created by tomly on 16/09/2026.
//

#ifndef F401_RE_HAL_NVIC_H
#define F401_RE_HAL_NVIC_H

#include <stdint.h>

void NVIC_EnableInterrupt(uint8_t irq_n);
void NVIC_ClearPendingInterrupt(uint8_t irq_n);

#endif // F401_RE_HAL_NVIC_H
