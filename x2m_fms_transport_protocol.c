#include "x2m_fms_transport_protocol.h"


/* Internal variables of Transport Protocol module */
static u8 X2m_TpDecoder_totalNumberOfPackets;
static u8 X2m_TpDecoder_totalNumberOfBytes;
static u32 X2m_TpDecoder_packetizedPgn;
static u8 X2m_previousSourceAddress;
static u8 X2m_expectedSequenceNumber;

/*
 */
bool X2m_TpDecoder_connectionManagement(u8 X2m_sourceAddress, const u8 *data)
{ 
  /* Map frame fields */
  u8 controlByte                     = data[0];
  u8 reserved                        = data[4];
  X2m_TpDecoder_totalNumberOfPackets = data[3];
  X2m_TpDecoder_totalNumberOfBytes   = *(u16 *)(&data[1]);
  X2m_TpDecoder_packetizedPgn        = *(u32 *)(&data[4]);
  X2m_TpDecoder_packetizedPgn        = X2m_TpDecoder_packetizedPgn & 0x00FFFFFF;
  X2m_TpDecoder_packetizedPgn        = X2m_TpDecoder_packetizedPgn >> 8;
  X2m_previousSourceAddress          = X2m_sourceAddress;

  /* Verify value of fields */
  if(controlByte != X2M_TP_DECODER_BAM_CONTROL_BYTE)
  {
    printf("Error value of field Control byte \" %.02X \" is different from the norm 0x20!\n", controlByte);
    return false;
  }
 
  if(reserved != X2M_FMS_RESERVED_VALUE)
  {
    printf("Error value of field Reserved  \" %.02X \" is different from the norm 0xFF!\n", reserved);
    return false;
  }

  X2m_expectedSequenceNumber = 1;
  /*Store data with reserved character for styffing bytes(octets de bourrage)*/
  memset(&X2m_TpDecoder_frame, X2M_FMS_RESERVED_VALUE, X2M_TP_DECODER_FRAME_MAX_SIZE);

  return true;
}

/*
 */
bool X2m_TpDecoder_dataTransfert(u8 X2m_sourceAddress, const u8 *data)
{
  size_t size;
  size_t index;

  /*Test source the frame has the same source address*/
  if(X2m_previousSourceAddress != X2m_sourceAddress)
  {
    printf("Error the sourceAddress %.02X of sender is changed! (%.02X) \n", X2m_previousSourceAddress, X2m_sourceAddress);
    return false;
  }
  /* Map frame fields */
  u8 X2m_sequenceNumber = data[0];
  /* Verify value of fields */

  /* Sequence number shall start at 1. */
  if(0 == X2m_sequenceNumber)
  {
    printf("Invalid sequence number (0)!\n");
    return false;
  } 

  /* Check sequence number */
  if(X2m_expectedSequenceNumber != X2m_sequenceNumber)
  {
    printf("Invalid sequence (%d, expected %d)!\n ", X2m_sequenceNumber, X2m_expectedSequenceNumber); // to check add expected + 1 or just expect
    return false;
  }

   X2m_expectedSequenceNumber = X2m_sequenceNumber + 1;

  /* Copy size */
  if(X2m_sequenceNumber == X2m_TpDecoder_totalNumberOfPackets)
  {
    size = (X2m_TpDecoder_totalNumberOfPackets * X2M_TP_DECODER_PAYLOAD_MAX_SIZE) - ((X2m_TpDecoder_totalNumberOfPackets * X2M_TP_DECODER_PAYLOAD_MAX_SIZE) - X2m_TpDecoder_totalNumberOfBytes);
  }
  else
  {
    size = X2M_TP_DECODER_PAYLOAD_MAX_SIZE;
  }

  /* Write index */
  index = (X2m_sequenceNumber - X2M_TP_DECODER_ONE_CASE_IN_ARRAY) * X2M_TP_DECODER_PAYLOAD_MAX_SIZE;

  /* Copy data field to its destination */
  (void)memcpy(&X2m_TpDecoder_frame[index], &data[X2M_FIRST_BYTE_DATA], size);
  X2m_dumpFrame(X2m_TpDecoder_totalNumberOfBytes, X2m_TpDecoder_frame);
  /* Check end of frame condition */
  if(X2m_sequenceNumber == X2m_TpDecoder_totalNumberOfPackets)
  {
    printf("Finished assembling packets of Data transfer.\n");
    X2m_dumpFrame(X2m_TpDecoder_totalNumberOfBytes, X2m_TpDecoder_frame);
    X2m_FmsProtocol_frameReceived(X2m_sourceAddress, X2m_TpDecoder_packetizedPgn, size, X2m_TpDecoder_frame);
  }

  return true;
}