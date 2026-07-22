/* Copyright (c) <year> <copyright holders>
   See the file COPYING for copying permission.
*/

/* This file has been generated using the BDM generator – https://sourceforge.net/projects/bdm-generator/. */

#include <stdio.h>

#ifndef __TOTO__
#define __TOTO__

#pragma pack(1)
typedef struct
{
  u8  spare1:               8;
  u8  spare2:               8;
  u8  spare3:               8;
  u8  spare4:               8;
  u32 engineTotalFuelUsed: 32;
} X2m_FmsProtocol_FuelConsumption;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8 spare1:     8;
  u8 fuelLevel1: 8;
} X2m_FmsProtocol_DashDisplay;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8  spare1:                     8;
  u8  spare2:                     8;
  u8  actualEnginePercentTorque:  8;
  u16 engineSpeed:               16;
} X2m_FmsProtocol_ElectronicEngineController1;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u32 engineTotalHoursOfOperation: 32;
} X2m_FmsProtocol_EngineHoursRevolutions;
#pragma pack()

#pragma pack(1)
typedef struct
{
} X2m_FmsProtocol_VehicleIdentification;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8 diagnosticsSupported: 2;
  u8 requestsSupported:    2;
  u8 spare1:               4;
} X2m_FmsProtocol_FmsStandardInterfaceIdentityCapabilities;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u32 highResolutionTotalVehicleDistance: 32;
} X2m_FmsProtocol_HighResolutionVehicleDistance;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8  driver1WorkingState:     3;
  u8  driver2WorkingState:     3;
  u8  vehicleMotion:           2;
  u8  driver1TimeRelState:     4;
  u8  driver1Card:             2;
  u8  vehicleOverspeed:        2;
  u8  driver2TimeRelState:     4;
  u8  driver2Card:             2;
  u8  spare1:                  2;
  u8  systemEvent:             2;
  u8  handlingInformation:     2;
  u8  tachographPerformance:   2;
  u8  directionIndicator:      2;
  u8  spare2:                  8;
  u8  spare3:                  8;
  u16 tachographVehicleSpeed: 16;
} X2m_FmsProtocol_Tachograph;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8 engineCoolantTemperature: 8;
} X2m_FmsProtocol_EngineTemperature1;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8  spare1:                 8;
  u8  spare2:                 8;
  u8  spare3:                 8;
  u16 ambientAirTemperature: 16;
} X2m_FmsProtocol_AmbientConditions;
#pragma pack()

#pragma pack(1)
typedef struct
{
} X2m_FmsProtocol_DriverIdentification;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u16 fuelRate:                 16;
  u16 instantaneousFuelEconomy: 16;
} X2m_FmsProtocol_FuelEconomy;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8 spare1:                           8;
  u8 spare2:                           8;
  u8 serviceBrakeAirPressureCircuit1:  8;
  u8 serviceBrakeAirPressureCircuit2:  8;
} X2m_FmsProtocol_AirSupplyPressure;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8  spare1:                             8;
  u8  spare2:                             8;
  u8  spare3:                             8;
  u8  spare4:                             8;
  u32 highResolutionEngineTotalFuelUsed: 32;
} X2m_FmsProtocol_HighResolutionFuelConsumptionLiquid;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8 aftertreatment1DieselExhaustFluidTank1Level: 8;
} X2m_FmsProtocol_AfterTreatment1DieselExhaustFluidTank1Information;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8 telltaleBlockId:  4;
  u8 telltaleStatus1:  3;
  u8 spare1:           1;
  u8 telltaleStatus2:  3;
  u8 spare2:           1;
  u8 telltaleStatus3:  3;
  u8 spare3:           1;
  u8 telltaleStatus4:  3;
  u8 spare4:           1;
  u8 telltaleStatus5:  3;
  u8 spare5:           1;
  u8 telltaleStatus6:  3;
  u8 spare6:           1;
  u8 telltaleStatus7:  3;
  u8 spare7:           1;
  u8 telltaleStatus8:  3;
  u8 spare8:           1;
  u8 telltaleStatus9:  3;
  u8 spare9:           1;
  u8 telltaleStatus10: 3;
  u8 spare10:          1;
  u8 telltaleStatus11: 3;
  u8 spare11:          1;
  u8 telltaleStatus12: 3;
  u8 spare12:          1;
  u8 telltaleStatus13: 3;
  u8 spare13:          1;
  u8 telltaleStatus14: 3;
  u8 spare14:          1;
  u8 telltaleStatus15: 3;
  u8 spare15:          1;
} X2m_FmsProtocol_FmsTellTaleStatus;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8  spare1:               2;
  u8  parkingBrakeSwitch:   2;
  u8  spare2:               4;
  u16 wheelBasedSpeed:     16;
  u8  cruiseControlActive:  2;
  u8  spare3:               2;
  u8  brakeSwitch:          2;
  u8  clutchSwitch:         2;
  u8  spare4:               8;
  u8  spare5:               8;
  u8  ptoState:             5;
  u8  spare6:               3;
} X2m_FmsProtocol_CruiseControlVehicleSpeed;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8 spare1:                          8;
  u8 acceleratorPedalPosition:        8;
  u8 enginePercentLoadAtCurrentSpeed: 8;
} X2m_FmsProtocol_ElectronicEngineController2;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8  tireLocation:  4;
  u8  axleLocation:  4;
  u16 axleWeight:   16;
} X2m_FmsProtocol_VehicleWeight;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8  spare1:           8;
  u16 serviceDistance: 16;
} X2m_FmsProtocol_ServiceInformation;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8 spare1:                8;
  u8 spare2:                8;
  u8 spare3:                8;
  u8 spare4:                8;
  u8 spare5:                8;
  u8 spare6:                8;
  u8 atLeastOnePtoEngaged:  2;
  u8 spare7:                6;
} X2m_FmsProtocol_PtoDriveEngagement;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8  spare1:                         8;
  u8  spare2:                         8;
  u16 grossCombinationVehicleWeight: 16;
} X2m_FmsProtocol_CombinationVehicleWeight;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8 retarderTorqueMode:           4;
  u8 spare1:                       4;
  u8 actualRetarderPercentTorque:  8;
  u8 spare2:                       8;
  u8 spare3:                       8;
  u8 spare4:                       8;
  u8 spare5:                       8;
  u8 retarderSelectionNonEngine:   8;
} X2m_FmsProtocol_ElectronicRetarderController1;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8 positionOfDoors:    4;
  u8 RampWheelChairlift: 2;
  u8 status2OfDoors:     2;
} X2m_FmsProtocol_DoorControl1;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8 lockStatusDoor1:    2;
  u8 openStatusDoor1:    2;
  u8 enableStatusDoor1:  2;
  u8 lockStatusDoor2:    2;
  u8 openStatusDoor2:    2;
  u8 enableStatusDoor2:  2;
  u8 lockStatusDoor3:    2;
  u8 openStatusDoor3:    2;
  u8 enableStatusDoor3:  2;
  u8 lockStatusDoor4:    2;
  u8 openStatusDoor4:    2;
  u8 enableStatusDoor4:  2;
  u8 lockStatusDoor5:    2;
  u8 openStatusDoor5:    2;
  u8 enableStatusDoor5:  2;
  u8 lockStatusDoor6:    2;
  u8 openStatusDoor6:    2;
  u8 enableStatusDoor6:  2;
  u8 lockStatusDoor7:    2;
  u8 openStatusDoor7:    2;
  u8 enableStatusDoor7:  2;
  u8 lockStatusDoor8:    2;
  u8 openStatusDoor8:    2;
  u8 enableStatusDoor8:  2;
  u8 lockStatusDoor9:    2;
  u8 openStatusDoor9:    2;
  u8 enableStatusDoor9:  2;
  u8 lockStatusDoor10:   2;
  u8 openStatusDoor10:   2;
  u8 enableStatusDoor10: 2;
  u8 spare1:             4;
} X2m_FmsProtocol_DoorControl2;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8 second: 8;
  u8 minute: 8;
  u8 hour:   8;
  u8 month:  8;
  u8 day:    8;
  u8 year:   8;
} X2m_FmsProtocol_TimeDate;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8 spare1:             8;
  u8 spare2:             8;
  u8 alternatorStatus1:  2;
  u8 alternatorStatus2:  2;
  u8 alternatorStatus3:  2;
  u8 alternatorStatus4:  2;
} X2m_FmsProtocol_AlternatorSpeed;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8 selectedGear:  8;
  u8 spare1:        8;
  u8 spare2:        8;
  u8 currentGear:   8;
} X2m_FmsProtocol_ElectronicTransmissionController2;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u16 bellowPressureFrontAxleLeft:  16;
  u16 bellowPressureFrontAxleRight: 16;
  u16 bellowPressureRearAxleLeft:   16;
  u16 bellowPressureRearAxleRight:  16;
} X2m_FmsProtocol_AirSuspensionControl4;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8  controlByte:                            8;
  u16 totalMessageSize:                      16;
  u8  totalNumberOfPackets:                   8;
  u8  spare1:                                 8;
  u32 parameterGroupNumberOfPacketedMessage: 24;
} X2m_FmsProtocol_TransportProtocolConnectionManagement;
#pragma pack()

#pragma pack(1)
typedef struct
{
  u8 sequenceNumber: 8;
} X2m_FmsProtocol_TransportProtocolDataTransfer;
#pragma pack()

typedef enum
{
   X2M_FMS_PROTOCOL_FUEL_CONSUMPTION = 0xFEE9,
   X2M_FMS_PROTOCOL_DASH_DISPLAY = 0xFEFC,
   X2M_FMS_PROTOCOL_ELECTRONIC_ENGINE_CONTROLLER1 = 0xF004,
   X2M_FMS_PROTOCOL_ENGINE_HOURS_REVOLUTIONS = 0xFEE5,
   X2M_FMS_PROTOCOL_VEHICLE_IDENTIFICATION = 0xFEEC,
   X2M_FMS_PROTOCOL_FMS_STANDARD_INTERFACE_IDENTITY_CAPABILITIES = 0xFDD1,
   X2M_FMS_PROTOCOL_HIGH_RESOLUTION_VEHICLE_DISTANCE = 0xFEC1,
   X2M_FMS_PROTOCOL_TACHOGRAPH = 0xFE6C,
   X2M_FMS_PROTOCOL_ENGINE_TEMPERATURE1 = 0xFEEE,
   X2M_FMS_PROTOCOL_AMBIENT_CONDITIONS = 0xFEF5,
   X2M_FMS_PROTOCOL_DRIVER_IDENTIFICATION = 0xFE6B,
   X2M_FMS_PROTOCOL_FUEL_ECONOMY = 0xFEF2,
   X2M_FMS_PROTOCOL_AIR_SUPPLY_PRESSURE = 0xFEAE,
   X2M_FMS_PROTOCOL_HIGH_RESOLUTION_FUEL_CONSUMPTION_LIQUID = 0xFD09,
   X2M_FMS_PROTOCOL_AFTER_TREATMENT1_DIESEL_EXHAUST_FLUID_TANK1_INFORMATION = 0xFE56,
   X2M_FMS_PROTOCOL_FMS_TELL_TALE_STATUS = 0xFD7D,
   X2M_FMS_PROTOCOL_CRUISE_CONTROL_VEHICLE_SPEED = 0xFEF1,
   X2M_FMS_PROTOCOL_ELECTRONIC_ENGINE_CONTROLLER2 = 0xF003,
   X2M_FMS_PROTOCOL_VEHICLE_WEIGHT = 0xFEEA,
   X2M_FMS_PROTOCOL_SERVICE_INFORMATION = 0xFEC0,
   X2M_FMS_PROTOCOL_PTO_DRIVE_ENGAGEMENT = 0xFDA4,
   X2M_FMS_PROTOCOL_COMBINATION_VEHICLE_WEIGHT = 0xFE70,
   X2M_FMS_PROTOCOL_ELECTRONIC_RETARDER_CONTROLLER1 = 0xF000,
   X2M_FMS_PROTOCOL_DOOR_CONTROL1 = 0xFE4E,
   X2M_FMS_PROTOCOL_DOOR_CONTROL2 = 0xFDA5,
   X2M_FMS_PROTOCOL_TIME_DATE = 0xFEE6,
   X2M_FMS_PROTOCOL_ALTERNATOR_SPEED = 0xFED5,
   X2M_FMS_PROTOCOL_ELECTRONIC_TRANSMISSION_CONTROLLER2 = 0xF005,
   X2M_FMS_PROTOCOL_AIR_SUSPENSION_CONTROL4 = 0xFE58,
   X2M_FMS_PROTOCOL_TRANSPORT_PROTOCOL_CONNECTION_MANAGEMENT = 0xECFF,
   X2M_FMS_PROTOCOL_TRANSPORT_PROTOCOL_DATA_TRANSFER = 0xEBFF,
  
} X2m_FmsProtocol_FrameId;

typedef enum
{
  TEST1 = 0x1,
  MIN = 0x5,
  MAX = 0xA,
} X2m_FmsProtocol_FuelConsumptionEngineTotalFuelUsedValue;

/* FmsProtocol_frameReceived */
void  X2m_FmsProtocol_frameReceived(u8 sourceAddress, u16 frameId, size_t size, u8 *frame);

//static inline void Bdm_frameReceived(u8 frameId, u8 *frame) {FmsProtocol_frameReceived(frameId, size_t size, frame);}

/* FmsProtocol_manageFuelConsumptionFrame */
void  X2m_FmsProtocol_manageFuelConsumptionFrame(X2m_FmsProtocol_FuelConsumption *fuelConsumption);

/* FmsProtocol_manageDashDisplayFrame */
void  X2m_FmsProtocol_manageDashDisplayFrame(X2m_FmsProtocol_DashDisplay *dashDisplay);

/* FmsProtocol_manageElectronicEngineController1Frame */
void  X2m_FmsProtocol_manageElectronicEngineController1Frame(X2m_FmsProtocol_ElectronicEngineController1 *electronicEngineController1);

/* FmsProtocol_manageEngineHoursRevolutionsFrame */
void  X2m_FmsProtocol_manageEngineHoursRevolutionsFrame(X2m_FmsProtocol_EngineHoursRevolutions *engineHoursRevolutions);

/* FmsProtocol_manageVehicleIdentificationFrame */
void  X2m_FmsProtocol_manageVehicleIdentificationFrame(size_t size, X2m_FmsProtocol_VehicleIdentification *vehicleIdentification);

/* FmsProtocol_manageFmsStandardInterfaceIdentityCapabilitiesFrame */
void  X2m_FmsProtocol_manageFmsStandardInterfaceIdentityCapabilitiesFrame(X2m_FmsProtocol_FmsStandardInterfaceIdentityCapabilities *fmsStandardInterfaceIdentityCapabilities);

/* FmsProtocol_manageHighResolutionVehicleDistanceFrame */
void  X2m_FmsProtocol_manageHighResolutionVehicleDistanceFrame(X2m_FmsProtocol_HighResolutionVehicleDistance *highResolutionVehicleDistance);

/* FmsProtocol_manageTachographFrame */
void  X2m_FmsProtocol_manageTachographFrame(X2m_FmsProtocol_Tachograph *tachograph);

/* FmsProtocol_manageEngineTemperature1Frame */
void  X2m_FmsProtocol_manageEngineTemperature1Frame(X2m_FmsProtocol_EngineTemperature1 *engineTemperature1);

/* FmsProtocol_manageAmbientConditionsFrame */
void  X2m_FmsProtocol_manageAmbientConditionsFrame(X2m_FmsProtocol_AmbientConditions *ambientConditions);

/* FmsProtocol_manageDriverIdentificationFrame */
void  X2m_FmsProtocol_manageDriverIdentificationFrame(size_t size, X2m_FmsProtocol_DriverIdentification *driverIdentification);

/* FmsProtocol_manageFuelEconomyFrame */
void  X2m_FmsProtocol_manageFuelEconomyFrame(X2m_FmsProtocol_FuelEconomy *fuelEconomy);

/* FmsProtocol_manageAirSupplyPressureFrame */
void  X2m_FmsProtocol_manageAirSupplyPressureFrame(X2m_FmsProtocol_AirSupplyPressure *airSupplyPressure);

/* FmsProtocol_manageHighResolutionFuelConsumptionLiquidFrame */
void  X2m_FmsProtocol_manageHighResolutionFuelConsumptionLiquidFrame(X2m_FmsProtocol_HighResolutionFuelConsumptionLiquid *highResolutionFuelConsumptionLiquid);

/* FmsProtocol_manageAfterTreatment1DieselExhaustFluidTank1InformationFrame */
void  X2m_FmsProtocol_manageAfterTreatment1DieselExhaustFluidTank1InformationFrame(X2m_FmsProtocol_AfterTreatment1DieselExhaustFluidTank1Information *afterTreatment1DieselExhaustFluidTank1Information);

/* FmsProtocol_manageFmsTellTaleStatusFrame */
void X2m_FmsProtocol_manageFmsTellTaleStatusFrame(X2m_FmsProtocol_FmsTellTaleStatus *fmsTellTaleStatus);

/* FmsProtocol_manageCruiseControlVehicleSpeedFrame */
void X2m_FmsProtocol_manageCruiseControlVehicleSpeedFrame(X2m_FmsProtocol_CruiseControlVehicleSpeed *cruiseControlVehicleSpeed);

/* FmsProtocol_manageElectronicEngineController2Frame */
void X2m_FmsProtocol_manageElectronicEngineController2Frame(X2m_FmsProtocol_ElectronicEngineController2 *electronicEngineController2);

/* FmsProtocol_manageVehicleWeightFrame */
void X2m_FmsProtocol_manageVehicleWeightFrame(X2m_FmsProtocol_VehicleWeight *vehicleWeight);

/* FmsProtocol_manageServiceInformationFrame */
void X2m_FmsProtocol_manageServiceInformationFrame(X2m_FmsProtocol_ServiceInformation *serviceInformation);

/* FmsProtocol_managePtoDriveEngagementFrame */
void X2m_FmsProtocol_managePtoDriveEngagementFrame(X2m_FmsProtocol_PtoDriveEngagement *ptoDriveEngagement);

/* FmsProtocol_manageCombinationVehicleWeightFrame */
void X2m_FmsProtocol_manageCombinationVehicleWeightFrame(X2m_FmsProtocol_CombinationVehicleWeight *combinationVehicleWeight);

/* FmsProtocol_manageElectronicRetarderController1Frame */
void X2m_FmsProtocol_manageElectronicRetarderController1Frame(X2m_FmsProtocol_ElectronicRetarderController1 *electronicRetarderController1);

/* FmsProtocol_manageDoorControl1Frame */
void X2m_FmsProtocol_manageDoorControl1Frame(X2m_FmsProtocol_DoorControl1 *doorControl1);

/* FmsProtocol_manageDoorControl2Frame */
void X2m_FmsProtocol_manageDoorControl2Frame(X2m_FmsProtocol_DoorControl2 *doorControl2);

/* FmsProtocol_manageTimeDateFrame */
void X2m_FmsProtocol_manageTimeDateFrame(X2m_FmsProtocol_TimeDate *timeDate);

/* FmsProtocol_manageAlternatorSpeedFrame */
void X2m_FmsProtocol_manageAlternatorSpeedFrame(X2m_FmsProtocol_AlternatorSpeed *alternatorSpeed);

/* FmsProtocol_manageElectronicTransmissionController2Frame */
void X2m_FmsProtocol_manageElectronicTransmissionController2Frame(X2m_FmsProtocol_ElectronicTransmissionController2 *electronicTransmissionController2);

/* FmsProtocol_manageAirSuspensionControl4Frame */
void X2m_FmsProtocol_manageAirSuspensionControl4Frame(X2m_FmsProtocol_AirSuspensionControl4 *airSuspensionControl4);

/* FmsProtocol_manageTransportProtocolConnectionManagementFrame */
void X2m_FmsProtocol_manageTransportProtocolConnectionManagementFrame(u8 sourceAddress, X2m_FmsProtocol_TransportProtocolConnectionManagement *transportProtocolConnectionManagement);

/* FmsProtocol_manageTransportProtocolDataTransferFrame */
void X2m_FmsProtocol_manageTransportProtocolDataTransferFrame(u8 sourceAddress, X2m_FmsProtocol_TransportProtocolDataTransfer *transportProtocolDataTransfer);

#endif /* __TOTO__ */

