/* Copyright (c) 2013, 2014, 2015 Olivier TARTROU
   See the file COPYING for copying permission.

   https://sourceforge.net/projects/bdm-generator/
*/

#ifndef __BDM_H__
#define __BDM_H__

#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C"
{
#endif /* __cplusplus */

typedef   int8_t  s8;
typedef  uint8_t  u8;
typedef  int16_t s16;
typedef uint16_t u16;
typedef  int32_t s32;
typedef uint32_t u32;

typedef enum
{
  X2m_BDM_STX    = 0x02,
  X2m_BDM_ETX    = 0x03,
  X2m_BDM_DLE   = 0x10,
  X2m_BDM_SPACE  = 0x20,
  X2m_BDM_DEL    = 0x7F,
} X2m_Bdm_Character;

///////////////////////////////////////////////////////////////////////////////////////

typedef enum
{
   X2m_BDM_TS_WAIT_STX,
   X2m_BDM_TS_WAIT_DATA,
   X2m_BDM_TS_WAIT_ESCAPED_DATA
}  X2m_Bdm_TransparencyState;

typedef struct
{
  const u8  X2M_frameStart;
  const u8  X2M_frameEnd;
  const u8  X2M_escapeCharacter;
}  X2m_Bdm_TransparencyConfiguration;

typedef struct
{
   X2m_Bdm_TransparencyState state;
  const  X2m_Bdm_TransparencyConfiguration *configuration;
}  X2m_Bdm_TransparencyContext;

///////////////////////////////////////////////////////////////////////////////////////

#define  X2m_BDM_MAX_FRAME_SIZE 100

typedef enum
{
   X2M_BDM_FS_WAIT_START,
   X2M_BDM_FS_WAIT_HEADER,
   X2M_BDM_FS_WAIT_DATA,
   X2M_BDM_FS_WAIT_FOOTER,
   X2M_BDM_FS_WAIT_END
}  X2m_Bdm_FrameState;

typedef struct
{
  const u16  X2m_protocolSignature;
}  X2m_Bdm_FrameConfiguration;

#pragma pack(push, 1)

typedef union
{
  struct
  {
//  u8  preamble[8];
    u16 protocolSignature;
//  u16 protocolVersion;
//  u16 sourceAddress;
//  u16 destinationAddress;
//  u8  frameCounter;
    u8  id;
//  u8  size;
  };
  u8 data[0];
}  X2m_Bdm_FrameHeader;

typedef union
{
  struct
  {
    u16 crc;
  };
  u8 data[0];
}  X2m_Bdm_FrameFooter;

#pragma pack(pop)

typedef struct
{
  const X2m_Bdm_FrameConfiguration *configuration;

   X2m_Bdm_FrameHeader txHeader;
   X2m_Bdm_FrameFooter txFooter;

   X2m_Bdm_FrameState  state;
  size_t          fieldSize;
  size_t          dataSize;
   X2m_Bdm_FrameHeader rxHeader;
  u8              data[X2m_BDM_MAX_FRAME_SIZE];
   X2m_Bdm_FrameFooter rxFooter;

   X2m_Bdm_TransparencyContext transparencyContext;
}  X2m_Bdm_FrameContext;

///////////////////////////////////////////////////////////////////////////////////////

typedef struct
{
  const char *device;
  /* speed, etc */
}  X2m_Bdm_ProtocolConfiguration;

typedef struct
{
  const  X2m_Bdm_ProtocolConfiguration *configuration;

  int fd;
   X2m_Bdm_FrameContext frameContext;
}  X2m_Bdm_ProtocolContext;

///////////////////////////////////////////////////////////////////////////////////////

extern bool X2m_Bdm_serialOpen(X2m_Bdm_ProtocolContext *context);
extern bool X2m_Bdm_linuxReceiveThreadStart(X2m_Bdm_ProtocolContext *context);
extern bool X2m_Bdm_startFrame(const X2m_Bdm_ProtocolContext *context, u8 data);
extern bool X2m_Bdm_appendData(const X2m_Bdm_ProtocolContext *context, u8 data);
extern bool X2m_Bdm_sendFrame(const X2m_Bdm_ProtocolContext *context, u8 data);
extern bool X2m_Bdm_transparencyInit(X2m_Bdm_ProtocolContext *context);
extern bool X2m_Bdm_transparencySendStx(const X2m_Bdm_ProtocolContext *context);
extern bool X2m_Bdm_transparencySendEtx(const X2m_Bdm_ProtocolContext *context);
extern bool X2m_Bdm_transparencySendData(const X2m_Bdm_ProtocolContext *context, const u8 *data, size_t size);
extern bool X2m_Bdm_transparencyOctetReceived(X2m_Bdm_ProtocolContext *context, u8 octet);
extern bool X2m_Bdm_protocolInit(X2m_Bdm_ProtocolContext *context);
extern bool X2m_Bdm_protocolSendFrame(X2m_Bdm_ProtocolContext *context, u8 id, const u8 *data, size_t size);
extern bool X2m_Bdm_protocolStartOfFrameReceived(X2m_Bdm_ProtocolContext *context);
extern bool X2m_Bdm_protocolEndOfFrameReceived(X2m_Bdm_ProtocolContext *context);
extern bool X2m_Bdm_protocolOctetReceived(X2m_Bdm_ProtocolContext *context, u8 octet);
extern bool X2m_Bdm_getFrameSize(size_t *size, u8 id);
extern void X2m_Bdm_dumpMemory(const u8 *data, size_t size);
extern void X2m_Bdm_dumpFrame(const X2m_Bdm_ProtocolContext *context);

#ifdef __cplusplus
}
#endif /* __cplusplus */

#endif /* __BDM_H__ */

