#include <stdint.h>
#include <stdio.h>

uint8_t glocal = 0u;
uint8_t gstatic = 0u;

void lifetime_step(void) 
{
    uint8_t localcounter = 10u;         
    static uint8_t staticcounter = 10u; 

    localcounter++;
    staticcounter++;

    glocal = localcounter;
    gstatic = staticcounter;
}

void run_lifetime_lab(void) {
    lifetime_step(); 
    lifetime_step(); 
    lifetime_step(); 
}