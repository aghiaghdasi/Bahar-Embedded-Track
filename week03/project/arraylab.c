#include <stdint.h>
#include <stdio.h>

uint16_t d[8] = {0, 1, 2, 3, 4, 5, 6, 7};

void run_array_lab(void)
{
  for (uint16_t ind = 0; ind < 8; ind++)
  {
    printf("d[%hu]:%hu  with pointer: %hu  \n", ind, d[ind], *(d + ind));
  }

  d[0] = 27;
  uint16_t *p = &d[7]; /* ??? ???????? ?????? ??? ??? ???? ? ????? ? ???? */
  *p = 66;
  p = d;
  *(p + 3) = 71;

  printf("after changes:\n");
  for (uint16_t ind = 0; ind < 8; ind++)
  {
    printf("d[%hu]:%hu  with pointer: %hu  \n", ind, d[ind], *(d + ind));
  }

  printf("size of uint16_t : %u\n", (unsigned)sizeof(uint16_t));
  printf("d:%p d+1:%p\n", (void*)d, (void*)(d + 1));
  printf("P:%p  &d[2]:%p  p+1:%p  &d[3]:%p\n", (void*)p, (void*)&d[2], (void*)(p + 1), (void*)&d[3]);
  printf("size(p):%u    size(d):%u\n", (unsigned)sizeof(p), (unsigned)sizeof(d));
}