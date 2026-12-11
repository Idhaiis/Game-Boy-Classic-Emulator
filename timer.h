#ifndef TIMER_H
#define TIMER_H

#include <stdint.h>
#include <stdbool.h>

extern uint16_t InternalCounter;
extern uint8_t TIMA; //Timer Counter
extern bool is_TIMA; //Timer Counter
extern uint8_t TAC;  //Timer Control
extern uint16_t TIMA_speed;

void TIMA_step(void);
void TAC_read(uint8_t value);
void timer_init(void);
uint8_t read_IC(void);
void timer_step(uint8_t cycle);
void timer_reset(void);

#endif
