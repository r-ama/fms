# fms
Decoder Fleet management system
Project Highlights

Driver Identification Decoder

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
Driver Identification decoding
Vehicle Identification decoding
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
