# fms
Development of an FMS Standard-Based Frame Decoding Library

Repository Description

An embedded C implementation of a Fleet Management System (FMS) decoder using SocketCAN and the SAE J1939 Transport Protocol (TP.BAM). The project receives CAN messages, reconstructs multi-packet frames, validates protocol compliance, and decodes vehicle information including driver identification, vehicle identification, tell-tale indicators, and other FMS services.
Driver Identification Decoder
<img width="931" height="512" alt="image" src="https://github.com/user-attachments/assets/e3209285-7236-4a85-a125-84dd24e7d9ed" />

The Driver Identification module decodes the FMS Driver Identification service and extracts one or two driver identifiers from the received payload.

The decoder handles both standard and special cases defined by the FMS specification.

This project demonstrates implementation of several layers of the FMS communication stack:

Communication Layer
SocketCAN interface
CAN frame reception
Buildroot embedded Linux environment
Transport Layer
TP.BAM (Broadcast Announce Message)
Multi-packet message reassembly
Sequence number verification
Packet validation
Source address verification
Application Layer
Driver/Vehicle Identification decoding
Tell-Tale decoding
Vehicle speed decoding
Odometer decoding
Door status decoding
Stop request handling
Reliability Features
Protocol compliance checks
Reserved field validation
Defensive programming
Error reporting
Invalid frame rejection
Memory-safe buffer management
Technical Skills Demonstrated

<img width="777" height="312" alt="image" src="https://github.com/user-attachments/assets/4333fc61-711a-4927-88f7-d9f83b1990b0" />

CAN Bus
    │
    ▼
SocketCAN
    │
    ▼
Frame Reception
    │
    ▼
Message Identification
    │
    ├──────────────┐
    │              │
Single Frame   TP.BAM Message
 Decoder          │
                  ▼
      Packet Reassembly
                  ▼
      Protocol Validation
                  ▼
          FMS Decoder
                  ▼
 ┌──────────────────────────────────┐
 │ Driver Identification            │
 │ Vehicle Identification           │
 │ Tell-Tale                        │
 │ Vehicle Speed                    │
 │ Odometer                         │
 │ Door Status                      │
 └──────────────────────────────────┘
                  │
                  ▼
         Decoded Vehicle Data
This repository showcases experience in:

Embedded C
Embedded Linux
Buildroot
Cross-compilation
SocketCAN
CAN Bus
SAE J1939
Fleet Management System (FMS)
Transport Protocol (TP.BAM)
Binary protocol parsing
Multi-packet message assembly
State machine implementation
Buffer management
Memory manipulation (memcpy, memcmp, memset, memchr)
Protocol validation
Defensive programming
Real-time embedded software development

<img width="822" height="580" alt="image" src="https://github.com/user-attachments/assets/07971e5a-7887-4667-8f1b-828792426367" />

