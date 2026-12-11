#include <stdio.h>
#include "timer.h"
#include "memory.h"

uint16_t InternalCounter;
uint8_t TAC;
uint8_t TIMA;
bool is_TIMA;
uint16_t TIMA_speed;

void timer_init(void) {
    InternalCounter = 0;
    TAC_read(memory[0xFF07]);
}

void timer_step(uint8_t cycle) {
    InternalCounter += cycle;
    TIMA_step();
    return;
}

void TIMA_step(void) {
    if (is_TIMA) {
        if ((InternalCounter && TIMA_speed) != ((InternalCounter-1) && TIMA_speed)) {
            memory[0xFF05]++;
            TIMA = memory[0xFF05];
        }
        if ((TIMA-1)>TIMA) {
            TIMA = memory[0xFF06];
            memory[0xFF0F] = memory[0xFF0F] | 0x0004;
        }
    }
}

void TAC_read(uint8_t value) {
    if (value && 0x04 == 0x04) {
        is_TIMA = true;
    } else {
        is_TIMA = false;
    }

    if (value && 0x03 == 0x00) {
        TIMA_speed = 0x0100;
    } else if (value && 0x03 == 0x01) {
        TIMA_speed = 0x0004;
    } else if (value && 0x03 == 0x02) {
        TIMA_speed = 0x0020;
    } else if (value && 0x03 == 0x03) {
        TIMA_speed = 0x0040;
    }
}

uint8_t read_IC(void) {
    return (InternalCounter >> 8);
}

void timer_reset(void) {
    InternalCounter = 0;
    return;
}
