#ifndef TIMER_H
#define TIMER_H

#include <stdint.h>

extern uint16_t InternalCounter;
void timer_init(void);
uint8_t read_IC(void);
void timer_step(uint8_t cycle);
void timer_reset(void);

#endif
