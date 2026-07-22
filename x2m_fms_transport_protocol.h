#include<stdio.h>
#include <stdbool.h>
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <time.h>
#include <linux/can.h>

#include "x2m_bdm.h"
#include "x2m_fms_protocol.h"

typedef uint8_t  u8;
typedef int8_t   s8;
typedef uint16_t u16;
typedef int16_t  s16;
typedef uint32_t u32;
typedef int32_t  s32;

#define X2M_FMS_PACKET_SIZE                         8
#define X2M_FMS_RESERVED_VALUE                      0xFF
#define X2M_TP_DECODER_PAYLOAD_MAX_SIZE             7
#define X2M_TP_DECODER_DRIVER_IDENTIFIER_MAX_SIZE   40
#define X2M_TP_DECODER_VEHICLE_IDENTIFIER_MAX_SIZE  40 // TODO check max value for vehicle identifier
#define X2M_TP_DECODER_FRAME_MAX_SIZE               X2M_TP_DECODER_DRIVER_IDENTIFIER_MAX_SIZE
#define X2M_FMS_DRIVER_IDENTIFIER_SEPARATOR         0x2A
#define X2M_TP_DECODER_BAM_CONTROL_BYTE             0x20
#define X2M_TP_DECODER_ONE_CASE_IN_ARRAY            1 
#define X2M_FMS_TELLTALE_PGN                        0x00FD7D
#define X2M_FMS_TELLTALE_BYTE_ZERO                  0xF2
#define X2M_FIRST_BYTE_DATA                         1
#define X2M_FMS_USER_ID_SIZE                        19
#define X2M_SIZE_SEPARATOR_FOR_NO_DRIVER_ID         2
#define X2M_FMS_TELLTALE_RED                        1
#define X2M_FMS_TELLTALE_YELLOW                     2 
#define X2M_FMS_TELLTALE_INFO                       3

bool X2m_VehicleIdentifier_decoder(size_t size, const u8 *data);
void x2m_manageCanFrame(time_t sec, u32 usec, const struct can_frame *frame);
void X2m_dumpFrame(size_t size, const u8 *data);



/* Output of Transport Protocol module */
u8 X2m_TpDecoder_frame[X2M_TP_DECODER_FRAME_MAX_SIZE];

static const u8 X2m_fmsUnknownFrame[X2M_FMS_PACKET_SIZE] = {X2M_FMS_RESERVED_VALUE, X2M_FMS_RESERVED_VALUE, X2M_FMS_RESERVED_VALUE, X2M_FMS_RESERVED_VALUE,
                                                           X2M_FMS_RESERVED_VALUE, X2M_FMS_RESERVED_VALUE, X2M_FMS_RESERVED_VALUE, X2M_FMS_RESERVED_VALUE};

