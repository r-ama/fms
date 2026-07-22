#include <stdbool.h>
#include <stdint.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <time.h>

#include "x2m_fms_test_common.h"
#include "x2m_fms_protocol.h"
#include "x2m_fms_transport_protocol.h"

typedef uint8_t  u8;
typedef int8_t   s8;
typedef uint16_t u16;
typedef int16_t  s16;
typedef uint32_t u32;
typedef int32_t  s32;

#define DATABASE "test_20121023-121825.db"

#define X2M_FMS_PACKET_SIZE                         8
#define X2M_TP_DECODER_DRIVER_IDENTIFIER_MAX_SIZE   40
#define X2M_TP_DECODER_VEHICLE_IDENTIFIER_MAX_SIZE  40 // TODO check max value for vehicle identifier
#define X2M_TP_DECODER_FRAME_MAX_SIZE               X2M_TP_DECODER_DRIVER_IDENTIFIER_MAX_SIZE

bool X2m_Tool_read(int fd, void *buf, size_t nbyte);
bool X2m_Tool_write(int fd, void *buf, size_t nbyte);
int X2m_fms_dump_sample_frames();

/*
 */
int main()
{
  /*Store values for frame Driver1*/
  struct can_frame cmDriver1Frame1 =
  {
    can_id:  0x80ECFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x20, 0x15, 0x00, 0x03, 0xFF, 0x6B, 0xFE, 0x00}
  };
  struct can_frame dtDriver1Frame1 =
  {
    can_id:  0x80EBFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    { 0x01, 0x46, 0x52 ,0x41, 0x40, 0x95, 0x00, 0x20}
  };
  struct can_frame dtDriver1Frame2 =
  {
    can_id:  0x80EBFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x02, 0x94, 0x1F, 0x00, 0x00, 0x00, 0x00, 0x00}
  };
  struct can_frame dtDriver1Frame3 =
  {
    can_id:  0x80EBFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x03, 0x00, 0x00, 0x00, 0x00, 0x00, 0x2A, 0x2A}
  };

    /*Store values for frame Driver2*/
  struct can_frame cmDriver2Frame1 =
  {
    can_id:  0x80ECFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x20, 0x15, 0x00, 0x03, 0xFF, 0x6B, 0xFE, 0x00}
  };
  struct can_frame dtDriver2Frame1 =
  {
    can_id:  0x81EBFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x01, 0x2A, 0x46, 0x52, 0x41, 0x40, 0x95, 0x00}
  };
  struct can_frame dtDriver2Frame2 =
  {
    can_id:  0x80EBFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x02, 0x20, 0x94, 0xC1, 0x00, 0x00, 0x00, 0x00}
  };
  struct can_frame dtDriver2Frame3 =
  {
    can_id:  0x80EBFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x03, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x2A}
  };

    /*Store values for frame Driver1 Driver2*/
  struct can_frame cmDriver12Frame1 =
  {
    can_id:  0x80ECFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x20, 0x28, 0x00, 0x06, 0xFF, 0x6B, 0xFE, 0x00}
  };
  struct can_frame dtDriver12Frame1 =
  {
    can_id:  0x80EBFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x01, 0x46, 0x52, 0x41, 0x40, 0x95, 0x00, 0x20}
  };
  struct can_frame dtDriver12Frame2 =
  {
    can_id:  0x80EBFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x02, 0x94, 0x1F, 0x00, 0x00, 0x00, 0x00, 0x00}
  };
  struct can_frame dtDriver12Frame3 =
  {
    can_id:  0x80EBFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x03, 0x00, 0x00, 0x00, 0x00, 0x00, 0x2A, 0x46}
  };

  struct can_frame dtDriver12Frame4 =
  {
    can_id:  0x80EBFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x04, 0x52, 0x41, 0x40, 0x95, 0x00, 0x20, 0x94}
  };
  struct can_frame dtDriver12Frame5 =
  {
    can_id:  0x80EBFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x05, 0xC1, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00}
  };
  struct can_frame dtDriver12Frame6 =
  {
    can_id:  0x80EBFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x06, 0x00, 0x00, 0x00, 0x00, 0x2A, 0xFF, 0xFF}
  };

  /* Stroe values of frame unknown Driver ID */
  struct can_frame dtDriverUnknown =
  {
    can_id:  0x39FE6B00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF}
  };

  /* Store values frame No Driver ID*/
  struct can_frame dtNoDriver =
  {
    can_id:  0x40FE6B00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x2A, 0x2A, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF}
  };

    /*Store values for frame Vehicle ID*/
  struct can_frame cmVehicleFrame1 =
  {
    can_id:  0x80ECFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x20, 0x0D, 0x00, 0x02, 0xFF, 0xEC, 0xFE, 0x00}
  };
  struct can_frame dtVehicleFrame1 =
  {
    can_id:  0x80EBFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x01, 0x01, 0x48, 0x47, 0x42, 0x48, 0x29, 0x4A}
  };
  struct can_frame dtVehicleFrame2 =
  {
    can_id:  0x80EBFF00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x02, 0x58, 0x4D, 0x4E, 0x01, 0xAA, 0x82, 0xFF}
};

/* Store values of frame unknown Vehicle ID */
  struct can_frame dtVehicleUnknown =
  {
    can_id:  0x41FEEC00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF}
  };

  /* Store values frame No Vehicle ID*/
  struct can_frame dtNoVehicle =
  {
    can_id:  0x41FEEC00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0x2A, 0x2A, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF}
  };

  /* Store values frame BlockId 02 Stop Request ON */
  struct can_frame TellTale_Block2_StopOn_1 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF2, 0xF1, 0x0F, 0x15, 0xF9, 0xFF, 0x2A, 0x00} //RED
  };

  /* Store values frame BlockId 02 Stop Request ON */
  struct can_frame TellTale_Block2_StopOn_2 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF2, 0xF2, 0x01, 0x05, 0xBA, 0x66, 0x4A, 0xAB} //RED
  };

  /* Store values frame BlockId 02 Stop Request ON */
  struct can_frame TellTale_Block2_StopOn_3 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF2, 0xFF, 0x5C, 0x7F, 0xDB, 0xCD, 0xDC, 0x5A} //INFO
  };

  /* Store values frame BlockId 02 Pram Request ON */
  struct can_frame TellTale_Block2_PramOn_1 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF2, 0xAA, 0xBB, 0xCC, 0x9F, 0xCC, 0xDD, 0x12} //RED
  };

  /* Store values frame BlockId 02 Pram Request ON */
  struct can_frame TellTale_Block2_PramOn_2 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF2, 0xFF, 0xFF, 0xFF, 0xA8, 0xFF, 0xFF, 0x05} //YELLOW
  };

  /* Store values frame BlockId 02 Pram Request ON */
  struct can_frame TellTale_Block2_PramOn_3 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF2, 0xFF, 0x47, 0x74, 0xB9, 0x22, 0x0F, 0x1F} //INFO
  };

  /* Store values frame BlockId 02 Pram Request OFF */
  struct can_frame TellTale_Block2_PramOff_1 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF2, 0xF1, 0xF2, 0xF3, 0x88, 0xF4, 0xF5, 0xF7}
  };

  /* Store values frame BlockId 02 Pram Request OFF */
  struct can_frame TellTale_Block2_PramOff_2 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF2, 0xFF, 0xFF, 0xFF, 0xFA, 0xFF, 0xFF, 0xFF}
  };

    /* Store values frame BlockId 02 Pram Request OFF */
  struct can_frame TellTale_Block2_PramOff_3 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF2, 0xFF, 0xFF, 0xFF, 0xFC, 0xFF, 0xFF, 0xFF}
  };

  /* Store values frame BlockId 02 Pram Request OFF */
  struct can_frame TellTale_Block2_PramOff_4 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF2, 0xF1, 0xF2, 0xF3, 0xC8, 0xF4, 0xF5, 0xF7}
  };

  /* Store values frame BlockId 02 Stop Request OFF */
  struct can_frame TellTale_Block2_StopOff_1 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF2, 0xF1, 0xF2, 0xF3, 0xC8, 0xF4, 0xF5, 0xF7}
  };

  /* Store values frame BlockId 02 Stop Request OFF */
  struct can_frame TellTale_Block2_StopOff_5 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF2, 0xFF, 0xFF, 0x88, 0xF8, 0xFF, 0xFF, 0xFF}
  };


  /* Store values frame BlockId 02 Stop Request OFF */
  struct can_frame TellTale_Block2_StopOff_2 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF2, 0xFF, 0xFF, 0xFF, 0xBC, 0xFF, 0xFF, 0x21}
  };


  /* Store values frame BlockId 02 Stop Request OFF */
  struct can_frame TellTale_Block2_StopOff_3 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF2, 0xFF, 0xFF, 0xFF, 0xA8, 0xFF, 0xFF, 0xAF}
  };

  /* Store values frame BlockId 02 Stop Request OFF */
  struct can_frame TellTale_Block2_StopOff_4 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF2, 0xFF, 0xFF, 0xFF, 0xBF, 0xFF, 0xFF, 0xFF}
  };

  /* Store values frame BlockId 01 */
  struct can_frame TellTale_Block1_1 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF1, 0xFF, 0x77, 0xFF, 0xF9, 0x25, 0x52, 0xFF}
  };

   /* Store values frame BlockId 01 */
  struct can_frame TellTale_Block1_2 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF1, 0xFF, 0xFF, 0xFF, 0x89, 0xFF, 0xFF, 0xFF}
  };

  /* Store values frame BlockId 01 */
  struct can_frame TellTale_Block1_3 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF1, 0xFF, 0xFF, 0xFF, 0x9F, 0xFF, 0xFF, 0xFF}
  };

  /* Store values frame BlockId 01 */
  struct can_frame TellTale_Block1_4 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF1, 0xFF, 0xFF, 0xFF, 0xA8, 0xFF, 0xFF, 0xFF}
  };

  /* Store values frame BlockId 01 */
  struct can_frame TellTale_Block3_1 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF3, 0xFF, 0xFF, 0xFF, 0xB9, 0xFF, 0xFF, 0xFF}
  };
  
    /* Store values frame BlockId 03 */
  struct can_frame TellTale_Block3_2 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF3, 0xFF, 0xFF, 0xFF, 0x99, 0xFF, 0xFF, 0xFF}
  };

    /* Store values frame BlockId 03 */
  struct can_frame TellTale_Block3_3 =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xF3, 0xFA, 0xA0, 0x50, 0xFF, 0x13, 0xFF, 0x21}
  };
  
    /* Store values frame unknown */
  struct can_frame TellTale_Unknown =
  {
    can_id:  0x50FD7D00,
    can_dlc: X2M_FMS_PACKET_SIZE,
    data:    {0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF}
  };

  printf("Frames examples      ========================== \n");
  printf("Sending frame Driver1... \n");
  x2m_manageCanFrame(0, -1, &cmDriver1Frame1);
  x2m_manageCanFrame(0, -1, &dtDriver1Frame1);
  x2m_manageCanFrame(0, -1, &dtDriver1Frame2);
  x2m_manageCanFrame(0, -1, &dtDriver1Frame3);
  printf("Sending frame Driver2... \n");
  x2m_manageCanFrame(0, -1, &cmDriver2Frame1);
  x2m_manageCanFrame(0, -1, &dtDriver2Frame1);
  x2m_manageCanFrame(0, -1, &dtDriver2Frame2);
  x2m_manageCanFrame(0, -1, &dtDriver2Frame3);
  printf("Sending frame Driver1 Driver2... \n");
  x2m_manageCanFrame(0, -1, &cmDriver12Frame1);
  x2m_manageCanFrame(0, -1, &dtDriver12Frame1);
  x2m_manageCanFrame(0, -1, &dtDriver12Frame2);
  x2m_manageCanFrame(0, -1, &dtDriver12Frame3);
  x2m_manageCanFrame(0, -1, &dtDriver12Frame4);
  x2m_manageCanFrame(0, -1, &dtDriver12Frame5);
  x2m_manageCanFrame(0, -1, &dtDriver12Frame6);
  printf("Sending frame Driver unknown... \n");
  x2m_manageCanFrame(0, -1, &dtDriverUnknown);
  printf("Sending frame No Driver... \n");
  x2m_manageCanFrame(0, -1, &dtNoDriver);
  printf("Sending frame Vehicle... \n");
  x2m_manageCanFrame(0, -1, &cmVehicleFrame1);
  x2m_manageCanFrame(0, -1, &dtVehicleFrame1);
  x2m_manageCanFrame(0, -1, &dtVehicleFrame2);
  printf("Sending frame Vehicle unknown... \n");
  x2m_manageCanFrame(0, -1, &dtVehicleUnknown);
  printf("Sending frame No Vehicle... \n");
  x2m_manageCanFrame(0, -1, &dtNoVehicle);
  printf("Sending frame TellTale_Block2_StopOn_1... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block2_StopOn_1);
  printf("Sending frame TellTale_Block2_StopOn_2... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block2_StopOn_2);
  printf("Sending frame TellTale_Block2_StopOn_3... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block2_StopOn_3);
  printf("Sending frame TellTale_Block2_PramOn_1... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block2_PramOn_1);
  printf("Sending frame TellTale_Block2_PramOn_2... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block2_PramOn_2);
  printf("Sending frame TellTale_Block2_PramOn_3... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block2_PramOn_3);
  printf("Sending frame TellTale_Block2_PramOff_1... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block2_PramOff_1);
  printf("Sending frame TellTale_Block2_PramOff_2... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block2_PramOff_2);
  printf("Sending frame TellTale_Block2_PramOff_3... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block2_PramOff_3);
  printf("Sending frame TellTale_Block2_PramOff_4... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block2_PramOff_4);
  printf("Sending frame TellTale_Block2_StopOff_1... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block2_StopOff_1);
  printf("Sending frame TellTale_Block2_StopOff_2... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block2_StopOff_2);
  printf("Sending frame TellTale_Block2_StopOff_3... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block2_StopOff_3);
  printf("Sending frame TellTale_Block2_StopOff_4... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block2_StopOff_4);
  printf("Sending frame TellTale_Block2_StopOff_5... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block2_StopOff_5);
  printf("Sending frame TellTale_Block1... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block1_1);
  printf("Sending frame TellTale_Block1... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block1_2);
  printf("Sending frame TellTale_Block1... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block1_3);
  printf("Sending frame TellTale_Block1... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block1_4);
  printf("Sending frame TellTale_Block3... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block3_1);
  printf("Sending frame TellTale_Block3... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block3_2);
  printf("Sending frame TellTale_Block3... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Block3_3);
  printf("Sending frame TellTale_Unknown... \n");
  x2m_manageCanFrame(0, -1, &TellTale_Unknown);

  printf("Frames from file test========================== \n");
  //X2m_fms_dump_sample_frames();



  return 0;
}

/*
*/
int X2m_fms_dump_sample_frames()
{
  int fd;
  CanSpy_CanHeader canHeader;
  //can_frame frame;
  bool result;
  char date[CAN_SPY_DATE_TIME_SIZE];
  int res;

  struct can_frame frame;
  CanSpy_CanRecord record; 


  /* Open the file */
  fd = open(DATABASE, O_RDONLY);

  if(fd < 0)
  {
    perror("Can't open capture file");
    return -1;
  }

  result = X2m_Tool_read(fd, &canHeader, sizeof(canHeader));

  if(true != result)
  {
    printf("Can't reader header!\n\n");
    return -1;
  }

  printf("File format: %d\n", (int)canHeader.fileFormat);

 res = strftime(date, CAN_SPY_DATE_TIME_SIZE, "%Y/%m/%d %H:%M:%d", gmtime((const time_t*)&canHeader.captureTime));
  
  if(0 == res)
  {
    printf("Can convert current time!\n\n");
    return -1;
  }
  printf(" le temps de fichier %d \n", canHeader.captureTime);
  printf("Capture time: %s (UTC)\n\n", date);

  result = true;

  while(true == result)
  {
    result = X2m_Tool_read(fd, &record, sizeof(record));

    if(true == result)
    {
      frame.can_id  = record.can_id;
      frame.can_dlc = record.can_dlc;
      memcpy(record.data, frame.data, sizeof(record.can_dlc));
      x2m_manageCanFrame(record.sec, record.usec, &frame); 
    }
  }

  return 0;
}