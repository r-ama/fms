
#include <unistd.h>
#include<stdio.h>
#include <stdbool.h>
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <time.h>


#include "x2m_bdm.h"
#include "x2m_fms_test_common.h"

typedef uint8_t  u8;
typedef int8_t   s8;
typedef uint16_t u16;
typedef int16_t  s16;
typedef uint32_t u32;
typedef int32_t  s32;

void X2m_dumpFrame(size_t size, const u8 *data);
void x2mFms_dumpFrame(time_t sec, u32 usec, const struct can_frame *frame);

/*
*/
void X2m_dumpFrame(size_t size, const u8 *data)
{
  int i;
  for(i = 0; i < (int)size; i++)
  {
    printf("%.02X", data[i]);
  }
  printf("\n");
}

/*
*/
void x2mFms_dumpFrame(time_t sec, u32 usec, const struct can_frame *frame)
{
  u16 pgn          = (u16)(frame->can_id >> 8);
  printf("\n");
  printf("%06d.%06d:%.04X:%.02X:",(int)sec, (int)usec, frame->can_id, frame->can_dlc);
  printf("PGN : %.02X \n", pgn);
}