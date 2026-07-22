#include "x2m_fms_transport_protocol.h"

static const u8 X2m_fmsSeparatorFrameWithReservedValue[X2M_FMS_PACKET_SIZE] = {X2M_FMS_DRIVER_IDENTIFIER_SEPARATOR, X2M_FMS_DRIVER_IDENTIFIER_SEPARATOR, 
                                                                              X2M_FMS_RESERVED_VALUE, X2M_FMS_RESERVED_VALUE, X2M_FMS_RESERVED_VALUE, 
                                                                              X2M_FMS_RESERVED_VALUE, X2M_FMS_RESERVED_VALUE, X2M_FMS_RESERVED_VALUE};
/*
 */
bool X2m_DriverIdentifier_decoder(size_t size, const u8 *data)
{
  char *firstStarPos, *secondStarPos;
  u8 user1[X2M_FMS_USER_ID_SIZE];
  u8 user2[X2M_FMS_USER_ID_SIZE];
  size_t position1, position2;

  if(X2M_FMS_PACKET_SIZE == size)
  {
    if(0 == memcmp(data, X2m_fmsUnknownFrame, size))
    {
      printf("Received frame DI is Unknown. \n");
      // clear driver1 clearDriver1();
      // clear driver2 clearDriver2();
      return true;
    }
    else if(0 == memcmp(data, X2m_fmsSeparatorFrameWithReservedValue, size))
    {
      printf("Received frame DI has no user id. \n");
      return true;
    }
    else 
    {
      printf("Received frame :");
      printf("Error Received frame DI hors spec! \n");

      return false;
    }
  }
  else
  {
      /*find psition of delimiters 2A*/
    firstStarPos = memchr(data, X2M_FMS_DRIVER_IDENTIFIER_SEPARATOR, size);
    if(NULL == firstStarPos)
    {
      printf("Error no delimiter found! \n");
      return false;
    }
    secondStarPos  = memchr((firstStarPos + 1), X2M_FMS_DRIVER_IDENTIFIER_SEPARATOR, (size - (size_t) firstStarPos));
    if(NULL == secondStarPos)
    {

      printf("Error second delimiter didn't found! \n");
      return false;
    }

    position1 = (size_t) ((firstStarPos  - (char*)data)); 
    position2 = (size_t) ((secondStarPos - (char*)data)); 
    if((size - 1) != position2)
    {
      printf("Error, second delimiter is not the last one! \n");
      return false;
    }

    /* Copy user1 name to its destination */
    if(position1 >= X2M_FMS_USER_ID_SIZE)
    {
      memcpy(&user1, data, X2M_FMS_USER_ID_SIZE);
      printf("Driver1 : ");
      X2m_dumpFrame(X2M_FMS_USER_ID_SIZE, user1); 
    }
    else
    {
      /* Clear driver 1 */
      memset(&user1, X2M_FMS_RESERVED_VALUE, X2M_FMS_USER_ID_SIZE);
    }

    if((position1 + X2M_FMS_USER_ID_SIZE + 1) == position2)
    //if(((position2 >= position1 + X2M_FMS_USER_ID_SIZE)))
    {
      memcpy(&user2, data+position1+1, X2M_FMS_USER_ID_SIZE);
      printf("Driver2 : ");
      X2m_dumpFrame(X2M_FMS_USER_ID_SIZE, user2);
    }
    else
    {
      /* Clear driver 2 */
      memset(&user2, X2M_FMS_RESERVED_VALUE, X2M_FMS_USER_ID_SIZE);
    }

   

   
  }

  return true;
}