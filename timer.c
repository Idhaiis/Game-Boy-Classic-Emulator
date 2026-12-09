#include <stdio.h>
#include "timer.h"

uint16_t InternalCounter;

void timer_init(void) {
    InternalCounter = 0;
}
void timer_step(uint8_t cycle) {
    
    InternalCounter += cycle;
    return;
}

uint8_t read_IC(void) {
    return (InternalCounter >> 8);
}

void timer_reset(void) {
    InternalCounter = 0;
    return;
}
