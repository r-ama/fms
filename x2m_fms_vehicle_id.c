#include "x2m_fms_transport_protocol.h"

bool X2m_VehicleIdentifier_decoder(size_t size, const u8 *data);

/*
 */
bool X2m_VehicleIdentifier_decoder(size_t size, const u8 *data)
{
  char *firstStarPos;
  size_t pos;
  firstStarPos    = memchr(data, X2M_FMS_DRIVER_IDENTIFIER_SEPARATOR, size);
  pos             = (size_t)(firstStarPos - (char*)data);
  
  if(X2M_FMS_PACKET_SIZE == size)
  {
    if(0 == memcmp(data, X2m_fmsUnknownFrame, size))
    {
      printf("Received frame VI is Unknown. \n");
      return true;
    }
    else
    {
      printf("Received frame VI is hors spec. \n");
    }
  }
  else
  {
    if(NULL == firstStarPos)
    {
      /* No delimiter found dump the id vehicle*/
      X2m_dumpFrame(size, data);

      return true;
    }
    else
    {
      printf("Frame vehicle has a delimiter in the position %d. \n", (int)(pos));
      return true; 
    }
  }
  return true;
  
}