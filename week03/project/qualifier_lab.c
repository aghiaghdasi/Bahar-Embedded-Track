#include <stdint.h>

volatile uint8_t gn = 0u;
volatile uint8_t gv = 0u;

void run_qualifier_lab(void) 
{
    uint8_t x = 12u;
    uint8_t y = 34u;

    const uint8_t *p1 = &x; 
    uint8_t * const p2 = &x; 

    p1 = &y;   
    *p2 = 20u; 

    uint8_t read_p1 = *p1;

    
    x = 5u;
    volatile uint8_t vol = 5u;

    uint8_t n1 = x;
    uint8_t n2 = x;
    uint8_t n3 = x;

    uint8_t v1 = vol;
    uint8_t v2 = vol;
    uint8_t v3 = vol;

    gn = (uint8_t)(n1 + n2 + n3 + read_p1);
    gv = (uint8_t)(v1 + v2 + v3);
}