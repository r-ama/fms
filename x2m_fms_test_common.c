/* Tool */
#include <unistd.h>

/* CanSpy */
#include "x2m_fms_test_common.h"

#include<stdio.h>
#include <stdbool.h>
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <time.h>


typedef uint8_t  u8;
typedef int8_t   s8;
typedef uint16_t u16;
typedef int16_t  s16;
typedef uint32_t u32;
typedef int32_t  s32;

/*
*/
bool X2m_Tool_read(int fd, void *buf, size_t nbyte)
{
  ssize_t result;
  int index;

  index  = 0;
  result = -1;

  while((result != 0) && (nbyte > 0))
  {
    result = read(fd, buf + index, nbyte);

    if(result < 0)
    {
      /* Read error or unexpected signal */
      return false;
    }

    index += result;
    nbyte -= result;
  }

  /* End of file */
  if(0 == result)
  {
    return false;
  }

  return true;
}

/*
*/
bool X2m_Tool_write(int fd, const void *buf, size_t nbyte)
{
  ssize_t result;
  int index;

  index = 0;

  while(nbyte > 0)
  {
    result = write(fd, buf + index, nbyte);

    if(result < 0)
    {
      /* Write error or unexpected signal */
      return false;
    }

    index += result;
    nbyte -= result;
  }

  return true;
}