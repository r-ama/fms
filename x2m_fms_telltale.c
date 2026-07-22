#include <stdbool.h>
#include<stdio.h>

#include "x2m_bdm.h"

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

bool X2m_Telltale_decoder(const u8 *data);

/*
 */
bool X2m_Telltale_decoder(const u8 *data)
{ 
  /*Dump  frame telltale*/
  //printf("%.02X : %.02X : %.02X : %.02X : %.02X : %.02X : %.02X : %.02X \n", data[0], data[1], data[2], data[3], data[4], data[5], data[6], data[7]);

  /* Map fields of tell talle*/
  u8 blockId    = data[0] & 0x0F;
  u8 status1    = (data[0] & 0x70) >> 4;
  u8 status2    = data[1] & 0x07;
  u8 status3    = (data[1] & 0x70) >> 4;
  u8 status4    = data[2] & 0x07;
  u8 status5    = (data[2] & 0x70) >> 4;
  u8 status6    = data[3] & 0x07;
  u8 status7    = (data[3] & 0x70) >> 4;
  u8 status8    = data[4] & 0x07;
  u8 status9    = (data[4] & 0x70) >> 4;
  u8 status10   = data[5] & 0x07;
  u8 status11   = (data[5] & 0x70) >> 4;
  u8 status12   = data[6] & 0x07;
  u8 status13   = (data[6] & 0x70) >> 4;
  u8 status14   = data[7] & 0x07;
  u8 status15   = (data[7] & 0x70) >> 4;
  printf("%.02X: %.02X: %.02X: %.02X: %.02X: %.02X: %.02X: %.02X: %.02X: %.02X: %.02X: %.02X: %.02X: %.02X: %.02X: %.02X: \n",
         blockId, status1, status2, status3, status4, status5, status6, status7, status8, status9, status10, status11, 
         status12, status13, status14, status15);

  if(0x02 != blockId)
  {
    printf("Another blockId different to 02. (%.02X) \n", blockId);
  }
  else if(0x02 == blockId)
  {
    printf("We are in block id that support pram and request. \n");
    if((X2M_FMS_TELLTALE_RED == status8) || (X2M_FMS_TELLTALE_YELLOW == status8) || (X2M_FMS_TELLTALE_INFO == status8))
    {
      printf("Stop request On. \n");
    }
    else
    {
      printf("Stop request Off. \n");
    }
    if((X2M_FMS_TELLTALE_RED == status9) || (X2M_FMS_TELLTALE_YELLOW == status9) || (X2M_FMS_TELLTALE_INFO == status9))
    {
      printf("Pram request On. \n");
    }
    else
    {
      printf("Pram request Off. \n");
    }
  }
  return true;
}