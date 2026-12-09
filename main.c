#include <stdio.h>
#include "memory.h"
#include "main.h"
#include "cpu.h"
#include "timer.h"

int main() {

    CPU cpu;
    
    load_rom("gb-test-roms-master/cpu_instrs/individual/01-special.gb");

    cpu_init(&cpu);
    timer_init();

    while (!cpu.stopped) {
        timer_step(cpu_step(&cpu));
    }

    return 0;
}
