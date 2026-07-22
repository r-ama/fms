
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

#define X2M_FMS_PACKET_SIZE 8

void X2m_FmsProtocol_frameReceived(u8 sourceAddress, u16 frameId, size_t size, u8 *frame);
void x2m_manageCanFrame(time_t sec, u32 usec, const struct can_frame *frame);
void X2m_dumpFrame(size_t size, const u8 *data);

/*
 */
 void x2m_manageCanFrame(time_t sec, u32 usec, const struct can_frame *frame)
 {
 	x2mFms_dumpFrame(sec, usec, frame);
    X2m_FmsProtocol_frameReceived((frame->can_id >> 24), ((u16)(frame->can_id >> 8)), X2M_FMS_PACKET_SIZE, (u8*)&frame->data);
}