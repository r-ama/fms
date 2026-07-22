#include <linux/can.h>
#include <time.h>

#include "x2m_bdm.h"



#define CAN_MAX_DLC 8

/* Date and time format: "yyyy/mm/dd hh:mm:ss" (with terminating NUL character) */
#define CAN_SPY_DATE_TIME_SIZE (4 + 1 + 2 + 1 + 2 + 1 + 2 + 1 + 2 + 1 + 2 + 1)

/* Filename format: reason + "_yyyymmdd-hhmmss.db" (with terminating NUL character) */
#define CAN_SPY_FILENAME_DATE_TIME_SIZE (1 + 4 + 2 + 2 + 1 + 2 + 2 + 2 + 1 + 2 + 1)

#define CAN_SPY_FILE_FORMAT_VERSION 1


#pragma pack(1)

int fms_dump_sample_frames();
typedef struct
{
  u32 fileFormat;
  s32 captureTime;
} CanSpy_CanHeader;

#pragma pack()

#pragma pack(1)

typedef struct
{
  s32 sec;
  s32 usec;
  u32 can_id;
  u8 can_dlc;
  u8 data[CAN_MAX_DLC];
} CanSpy_CanRecord;



#pragma pack()

bool Tool_read(int fd, void *buf, size_t nbyte);
bool Tool_write(int fd, const void *buf, size_t nbyte);
void x2mFms_dumpFrame(time_t sec, u32 usec, const struct can_frame *frame);