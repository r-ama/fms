/* Copyright (c) <year> <copyright holders>
   See the file COPYING for copying permission.
*/

/* This file has been generated using the BDM generator – https://sourceforge.net/projects/bdm-generator/. */

#include "x2m_bdm.h"
#include "x2m_fms_protocol.h"

void X2m_FmsProtocol_frameReceived(u8 sourceAddress, u16 frameId, size_t size, u8 *frame);
bool X2m_VehicleIdentifier_decoder(size_t size, const u8 *data);
bool X2m_DriverIdentifier_decoder(size_t size, const u8 *data);
bool X2m_TpDecoder_connectionManagement(u8 sourceAddress, const u8 *data);
bool X2m_TpDecoder_dataTransfert(u8 sourceAddress, const u8 *data);
bool X2m_Telltale_decoder(const u8 *data);


/*
*/
void X2m_FmsProtocol_frameReceived(u8 sourceAddress, u16 frameId, size_t size, u8 *frame)
{
  switch(frameId)
  {
    case X2M_FMS_PROTOCOL_FUEL_CONSUMPTION:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageFuelConsumptionFrame((X2m_FmsProtocol_FuelConsumption *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_DASH_DISPLAY:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageDashDisplayFrame((X2m_FmsProtocol_DashDisplay *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_ELECTRONIC_ENGINE_CONTROLLER1:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageElectronicEngineController1Frame((X2m_FmsProtocol_ElectronicEngineController1 *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_ENGINE_HOURS_REVOLUTIONS:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageEngineHoursRevolutionsFrame((X2m_FmsProtocol_EngineHoursRevolutions *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_VEHICLE_IDENTIFICATION:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageVehicleIdentificationFrame(size, (X2m_FmsProtocol_VehicleIdentification *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_FMS_STANDARD_INTERFACE_IDENTITY_CAPABILITIES:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageFmsStandardInterfaceIdentityCapabilitiesFrame((X2m_FmsProtocol_FmsStandardInterfaceIdentityCapabilities *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_HIGH_RESOLUTION_VEHICLE_DISTANCE:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageHighResolutionVehicleDistanceFrame((X2m_FmsProtocol_HighResolutionVehicleDistance *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_TACHOGRAPH:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageTachographFrame((X2m_FmsProtocol_Tachograph *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_ENGINE_TEMPERATURE1:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageEngineTemperature1Frame((X2m_FmsProtocol_EngineTemperature1 *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_AMBIENT_CONDITIONS:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageAmbientConditionsFrame((X2m_FmsProtocol_AmbientConditions *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_DRIVER_IDENTIFICATION:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageDriverIdentificationFrame(size, (X2m_FmsProtocol_DriverIdentification *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_FUEL_ECONOMY:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageFuelEconomyFrame((X2m_FmsProtocol_FuelEconomy *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_AIR_SUPPLY_PRESSURE:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageAirSupplyPressureFrame((X2m_FmsProtocol_AirSupplyPressure *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_HIGH_RESOLUTION_FUEL_CONSUMPTION_LIQUID:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageHighResolutionFuelConsumptionLiquidFrame((X2m_FmsProtocol_HighResolutionFuelConsumptionLiquid *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_AFTER_TREATMENT1_DIESEL_EXHAUST_FLUID_TANK1_INFORMATION:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageAfterTreatment1DieselExhaustFluidTank1InformationFrame((X2m_FmsProtocol_AfterTreatment1DieselExhaustFluidTank1Information *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_FMS_TELL_TALE_STATUS:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageFmsTellTaleStatusFrame((X2m_FmsProtocol_FmsTellTaleStatus *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_CRUISE_CONTROL_VEHICLE_SPEED:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageCruiseControlVehicleSpeedFrame((X2m_FmsProtocol_CruiseControlVehicleSpeed *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_ELECTRONIC_ENGINE_CONTROLLER2:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageElectronicEngineController2Frame((X2m_FmsProtocol_ElectronicEngineController2 *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_VEHICLE_WEIGHT:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageVehicleWeightFrame((X2m_FmsProtocol_VehicleWeight *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_SERVICE_INFORMATION:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageServiceInformationFrame((X2m_FmsProtocol_ServiceInformation *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_PTO_DRIVE_ENGAGEMENT:
    {
      /* Manage frame */
      X2m_FmsProtocol_managePtoDriveEngagementFrame((X2m_FmsProtocol_PtoDriveEngagement *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_COMBINATION_VEHICLE_WEIGHT:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageCombinationVehicleWeightFrame((X2m_FmsProtocol_CombinationVehicleWeight *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_ELECTRONIC_RETARDER_CONTROLLER1:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageElectronicRetarderController1Frame((X2m_FmsProtocol_ElectronicRetarderController1 *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_DOOR_CONTROL1:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageDoorControl1Frame((X2m_FmsProtocol_DoorControl1 *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_DOOR_CONTROL2:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageDoorControl2Frame((X2m_FmsProtocol_DoorControl2 *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_TIME_DATE:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageTimeDateFrame((X2m_FmsProtocol_TimeDate *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_ALTERNATOR_SPEED:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageAlternatorSpeedFrame((X2m_FmsProtocol_AlternatorSpeed *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_ELECTRONIC_TRANSMISSION_CONTROLLER2:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageElectronicTransmissionController2Frame((X2m_FmsProtocol_ElectronicTransmissionController2 *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_AIR_SUSPENSION_CONTROL4:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageAirSuspensionControl4Frame((X2m_FmsProtocol_AirSuspensionControl4 *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_TRANSPORT_PROTOCOL_CONNECTION_MANAGEMENT:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageTransportProtocolConnectionManagementFrame(sourceAddress, (X2m_FmsProtocol_TransportProtocolConnectionManagement *)frame);
      break;
    }

    case X2M_FMS_PROTOCOL_TRANSPORT_PROTOCOL_DATA_TRANSFER:
    {
      /* Manage frame */
      X2m_FmsProtocol_manageTransportProtocolDataTransferFrame(sourceAddress, (X2m_FmsProtocol_TransportProtocolDataTransfer *)frame);
      break;
    }
    
    default:
    {
      /* Unknown frame received! */
      puts("Unknown frame received!");
      break;
    }
  }

}

/*
*/
void X2m_FmsProtocol_manageFuelConsumptionFrame(X2m_FmsProtocol_FuelConsumption *fuelConsumption)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  switch(fuelConsumption->engineTotalFuelUsed)
  {
    case TEST1:
    {
      /* field invalid */
      valid = false;
      break;
    }

    default:
    {
      /* field invalid */
      valid = false;
      break;
    }
  }

  if((fuelConsumption->engineTotalFuelUsed <= MIN) || (fuelConsumption->engineTotalFuelUsed >= MAX))
  {
    /* The field is valid, do nothing. */
  }

  /* Check spare values */
  if(fuelConsumption->spare1 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fuelConsumption->spare2 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fuelConsumption->spare3 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fuelConsumption->spare4 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nFuelConsumption:\n");
    printf("  .engineTotalFuelUsed: %d\n", fuelConsumption->engineTotalFuelUsed);
  }
}

/*
*/
void X2m_FmsProtocol_manageDashDisplayFrame(X2m_FmsProtocol_DashDisplay *dashDisplay)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(dashDisplay->spare1 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nDashDisplay:\n");
    printf("  .fuelLevel1: %d\n", dashDisplay->fuelLevel1);
  }
}

/*
*/
void X2m_FmsProtocol_manageElectronicEngineController1Frame(X2m_FmsProtocol_ElectronicEngineController1 *electronicEngineController1)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(electronicEngineController1->spare1 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(electronicEngineController1->spare2 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nElectronicEngineController1:\n");
    printf("  .actualEnginePercentTorque: %d\n", electronicEngineController1->actualEnginePercentTorque);
    printf("  .engineSpeed: %d\n", electronicEngineController1->engineSpeed);
  }
}

/*
*/
void X2m_FmsProtocol_manageEngineHoursRevolutionsFrame(X2m_FmsProtocol_EngineHoursRevolutions *engineHoursRevolutions)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nEngineHoursRevolutions:\n");
    printf("  .engineTotalHoursOfOperation: %d\n", engineHoursRevolutions->engineTotalHoursOfOperation);
  }
}

/* 
*/
void X2m_FmsProtocol_manageVehicleIdentificationFrame(size_t size, X2m_FmsProtocol_VehicleIdentification *vehicleIdentification __attribute__ ((unused)))
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nVehicleIdentification:\n");
    X2m_VehicleIdentifier_decoder(size, (const u8*)vehicleIdentification);
  }
}

/*
*/
void X2m_FmsProtocol_manageFmsStandardInterfaceIdentityCapabilitiesFrame(X2m_FmsProtocol_FmsStandardInterfaceIdentityCapabilities *fmsStandardInterfaceIdentityCapabilities)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(fmsStandardInterfaceIdentityCapabilities->spare1 != 0xF)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nFmsStandardInterfaceIdentityCapabilities:\n");
    printf("  .diagnosticsSupported: %d\n", fmsStandardInterfaceIdentityCapabilities->diagnosticsSupported);
    printf("  .requestsSupported: %d\n", fmsStandardInterfaceIdentityCapabilities->requestsSupported);
  }
}

/*
*/
void X2m_FmsProtocol_manageHighResolutionVehicleDistanceFrame(X2m_FmsProtocol_HighResolutionVehicleDistance *highResolutionVehicleDistance)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nHighResolutionVehicleDistance:\n");
    printf("  .highResolutionTotalVehicleDistance: %d\n", highResolutionVehicleDistance->highResolutionTotalVehicleDistance);
  }
}

/*
*/
void X2m_FmsProtocol_manageTachographFrame(X2m_FmsProtocol_Tachograph *tachograph)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(tachograph->spare1 != 0x3)
  {
    /* spare invalid */
    //valid = false;
  }

  if(tachograph->spare2 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(tachograph->spare3 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\n Tachograph:\n");
    printf("  .driver1WorkingState: %d\n", tachograph->driver1WorkingState);
    printf("  .driver2WorkingState: %d\n", tachograph->driver2WorkingState);
    printf("  .vehicleMotion: %d\n", tachograph->vehicleMotion);
    printf("  .driver1TimeRelState: %d\n", tachograph->driver1TimeRelState);
    printf("  .driver1Card: %d\n", tachograph->driver1Card);
    printf("  .vehicleOverspeed: %d\n", tachograph->vehicleOverspeed);
    printf("  .driver2TimeRelState: %d\n", tachograph->driver2TimeRelState);
    printf("  .driver2Card: %d\n", tachograph->driver2Card);
    printf("  .systemEvent: %d\n", tachograph->systemEvent);
    printf("  .handlingInformation: %d\n", tachograph->handlingInformation);
    printf("  .tachographPerformance: %d\n", tachograph->tachographPerformance);
    printf("  .directionIndicator: %d\n", tachograph->directionIndicator);
    printf("  .tachographVehicleSpeed: %d\n", tachograph->tachographVehicleSpeed);
  }
}

/*
*/
void X2m_FmsProtocol_manageEngineTemperature1Frame(X2m_FmsProtocol_EngineTemperature1 *engineTemperature1)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nEngineTemperature1:\n");
    printf("  .engineCoolantTemperature: %d\n", engineTemperature1->engineCoolantTemperature);
  }
}

/*
*/
void X2m_FmsProtocol_manageAmbientConditionsFrame(X2m_FmsProtocol_AmbientConditions *ambientConditions)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(ambientConditions->spare1 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(ambientConditions->spare2 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(ambientConditions->spare3 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nAmbientConditions:\n");
    printf("  .ambientAirTemperature: %d\n", ambientConditions->ambientAirTemperature);
  }
}

/*
*/
void X2m_FmsProtocol_manageDriverIdentificationFrame(size_t size, X2m_FmsProtocol_DriverIdentification *driverIdentification __attribute__ ((unused)))
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nDriverIdentification:\n");
    X2m_DriverIdentifier_decoder(size, (const u8*)driverIdentification);
  }
}

/*
*/
void X2m_FmsProtocol_manageFuelEconomyFrame(X2m_FmsProtocol_FuelEconomy *fuelEconomy)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nFuelEconomy:\n");
    printf("  .fuelRate: %d\n", fuelEconomy->fuelRate);
    printf("  .instantaneousFuelEconomy: %d\n", fuelEconomy->instantaneousFuelEconomy);
  }
}

/*
*/
void X2m_FmsProtocol_manageAirSupplyPressureFrame(X2m_FmsProtocol_AirSupplyPressure *airSupplyPressure)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(airSupplyPressure->spare1 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(airSupplyPressure->spare2 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nAirSupplyPressure:\n");
    printf("  .serviceBrakeAirPressureCircuit1: %d\n", airSupplyPressure->serviceBrakeAirPressureCircuit1);
    printf("  .serviceBrakeAirPressureCircuit2: %d\n", airSupplyPressure->serviceBrakeAirPressureCircuit2);
  }
}

/*
*/
void X2m_FmsProtocol_manageHighResolutionFuelConsumptionLiquidFrame(X2m_FmsProtocol_HighResolutionFuelConsumptionLiquid *highResolutionFuelConsumptionLiquid)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(highResolutionFuelConsumptionLiquid->spare1 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(highResolutionFuelConsumptionLiquid->spare2 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(highResolutionFuelConsumptionLiquid->spare3 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(highResolutionFuelConsumptionLiquid->spare4 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nHighResolutionFuelConsumptionLiquid:\n");
    printf("  .highResolutionEngineTotalFuelUsed: %d\n", highResolutionFuelConsumptionLiquid->highResolutionEngineTotalFuelUsed);
  }
}

/*
*/
void X2m_FmsProtocol_manageAfterTreatment1DieselExhaustFluidTank1InformationFrame(X2m_FmsProtocol_AfterTreatment1DieselExhaustFluidTank1Information *afterTreatment1DieselExhaustFluidTank1Information)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nAfterTreatment1DieselExhaustFluidTank1Information:\n");
    printf("  .aftertreatment1DieselExhaustFluidTank1Level: %d\n", afterTreatment1DieselExhaustFluidTank1Information->aftertreatment1DieselExhaustFluidTank1Level);
  }
}

/*
*/
void X2m_FmsProtocol_manageFmsTellTaleStatusFrame(X2m_FmsProtocol_FmsTellTaleStatus *fmsTellTaleStatus)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(fmsTellTaleStatus->spare1 != 0x1)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fmsTellTaleStatus->spare2 != 0x1)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fmsTellTaleStatus->spare3 != 0x1)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fmsTellTaleStatus->spare4 != 0x1)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fmsTellTaleStatus->spare5 != 0x1)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fmsTellTaleStatus->spare6 != 0x1)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fmsTellTaleStatus->spare7 != 0x1)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fmsTellTaleStatus->spare8 != 0x1)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fmsTellTaleStatus->spare9 != 0x1)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fmsTellTaleStatus->spare10 != 0x1)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fmsTellTaleStatus->spare11 != 0x1)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fmsTellTaleStatus->spare12 != 0x1)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fmsTellTaleStatus->spare13 != 0x1)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fmsTellTaleStatus->spare14 != 0x1)
  {
    /* spare invalid */
    //valid = false;
  }

  if(fmsTellTaleStatus->spare15 != 0x1)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nFmsTellTaleStatus:\n");
    printf("  .telltaleBlockId: %d\n", fmsTellTaleStatus->telltaleBlockId);
    printf("  .telltaleStatus1: %d\n", fmsTellTaleStatus->telltaleStatus1);
    printf("  .telltaleStatus2: %d\n", fmsTellTaleStatus->telltaleStatus2);
    printf("  .telltaleStatus3: %d\n", fmsTellTaleStatus->telltaleStatus3);
    printf("  .telltaleStatus4: %d\n", fmsTellTaleStatus->telltaleStatus4);
    printf("  .telltaleStatus5: %d\n", fmsTellTaleStatus->telltaleStatus5);
    printf("  .telltaleStatus6: %d\n", fmsTellTaleStatus->telltaleStatus6);
    printf("  .telltaleStatus7: %d\n", fmsTellTaleStatus->telltaleStatus7);
    printf("  .telltaleStatus8: %d\n", fmsTellTaleStatus->telltaleStatus8);
    printf("  .telltaleStatus9: %d\n", fmsTellTaleStatus->telltaleStatus9);
    printf("  .telltaleStatus10: %d\n", fmsTellTaleStatus->telltaleStatus10);
    printf("  .telltaleStatus11: %d\n", fmsTellTaleStatus->telltaleStatus11);
    printf("  .telltaleStatus12: %d\n", fmsTellTaleStatus->telltaleStatus12);
    printf("  .telltaleStatus13: %d\n", fmsTellTaleStatus->telltaleStatus13);
    printf("  .telltaleStatus14: %d\n", fmsTellTaleStatus->telltaleStatus14);
    printf("  .telltaleStatus15: %d\n", fmsTellTaleStatus->telltaleStatus15);
  }
  X2m_Telltale_decoder((const u8*)fmsTellTaleStatus);
}

/*
*/
void X2m_FmsProtocol_manageCruiseControlVehicleSpeedFrame(X2m_FmsProtocol_CruiseControlVehicleSpeed *cruiseControlVehicleSpeed)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(cruiseControlVehicleSpeed->spare1 != 0x3)
  {
    /* spare invalid */
    //valid = false;
  }

  if(cruiseControlVehicleSpeed->spare2 != 0xF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(cruiseControlVehicleSpeed->spare3 != 0x3)
  {
    /* spare invalid */
    //valid = false;
  }

  if(cruiseControlVehicleSpeed->spare4 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(cruiseControlVehicleSpeed->spare5 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(cruiseControlVehicleSpeed->spare6 != 0x7)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nCruiseControlVehicleSpeed:\n");
    printf("  .parkingBrakeSwitch: %d\n", cruiseControlVehicleSpeed->parkingBrakeSwitch);
    printf("  .wheelBasedSpeed: %d\n", cruiseControlVehicleSpeed->wheelBasedSpeed);
    printf("  .cruiseControlActive: %d\n", cruiseControlVehicleSpeed->cruiseControlActive);
    printf("  .brakeSwitch: %d\n", cruiseControlVehicleSpeed->brakeSwitch);
    printf("  .clutchSwitch: %d\n", cruiseControlVehicleSpeed->clutchSwitch);
    printf("  .ptoState: %d\n", cruiseControlVehicleSpeed->ptoState);
  }
}

/*
*/
void X2m_FmsProtocol_manageElectronicEngineController2Frame(X2m_FmsProtocol_ElectronicEngineController2 *electronicEngineController2)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(electronicEngineController2->spare1 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nElectronicEngineController2:\n");
    printf("  .acceleratorPedalPosition: %d\n", electronicEngineController2->acceleratorPedalPosition);
    printf("  .enginePercentLoadAtCurrentSpeed: %d\n", electronicEngineController2->enginePercentLoadAtCurrentSpeed);
  }
}

/*
*/
void X2m_FmsProtocol_manageVehicleWeightFrame(X2m_FmsProtocol_VehicleWeight *vehicleWeight)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nVehicleWeight:\n");
    printf("  .tireLocation: %d\n", vehicleWeight->tireLocation);
    printf("  .axleLocation: %d\n", vehicleWeight->axleLocation);
    printf("  .axleWeight: %d\n", vehicleWeight->axleWeight);
  }
}

/*
*/
void X2m_FmsProtocol_manageServiceInformationFrame(X2m_FmsProtocol_ServiceInformation *serviceInformation)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(serviceInformation->spare1 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nServiceInformation:\n");
    printf("  .serviceDistance: %d\n", serviceInformation->serviceDistance);
  }
}

/*
*/
void X2m_FmsProtocol_managePtoDriveEngagementFrame(X2m_FmsProtocol_PtoDriveEngagement *ptoDriveEngagement)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(ptoDriveEngagement->spare1 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(ptoDriveEngagement->spare2 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(ptoDriveEngagement->spare3 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(ptoDriveEngagement->spare4 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(ptoDriveEngagement->spare5 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(ptoDriveEngagement->spare6 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(ptoDriveEngagement->spare7 != 0x3F)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nPtoDriveEngagement:\n");
    printf("  .atLeastOnePtoEngaged: %d\n", ptoDriveEngagement->atLeastOnePtoEngaged);
  }
}

/*
*/
void X2m_FmsProtocol_manageCombinationVehicleWeightFrame(X2m_FmsProtocol_CombinationVehicleWeight *combinationVehicleWeight)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(combinationVehicleWeight->spare1 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(combinationVehicleWeight->spare2 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nCombinationVehicleWeight:\n");
    printf("  .grossCombinationVehicleWeight: %d\n", combinationVehicleWeight->grossCombinationVehicleWeight);
  }
}

/*
*/
void X2m_FmsProtocol_manageElectronicRetarderController1Frame(X2m_FmsProtocol_ElectronicRetarderController1 *electronicRetarderController1)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(electronicRetarderController1->spare1 != 0xF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(electronicRetarderController1->spare2 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(electronicRetarderController1->spare3 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(electronicRetarderController1->spare4 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(electronicRetarderController1->spare5 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nElectronicRetarderController1:\n");
    printf("  .retarderTorqueMode: %d\n", electronicRetarderController1->retarderTorqueMode);
    printf("  .actualRetarderPercentTorque: %d\n", electronicRetarderController1->actualRetarderPercentTorque);
    printf("  .retarderSelectionNonEngine: %d\n", electronicRetarderController1->retarderSelectionNonEngine);
  }
}

/*
*/
void X2m_FmsProtocol_manageDoorControl1Frame(X2m_FmsProtocol_DoorControl1 *doorControl1)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nDoorControl1:\n");
    printf("  .positionOfDoors: %d\n", doorControl1->positionOfDoors);
    printf("  .RampWheelChairlift: %d\n", doorControl1->RampWheelChairlift);
    printf("  .status2OfDoors: %d\n", doorControl1->status2OfDoors);
  }
}

/*
*/
void X2m_FmsProtocol_manageDoorControl2Frame(X2m_FmsProtocol_DoorControl2 *doorControl2)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(doorControl2->spare1 != 0xF)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nDoorControl2:\n");
    printf("  .lockStatusDoor1: %d\n", doorControl2->lockStatusDoor1);
    printf("  .openStatusDoor1: %d\n", doorControl2->openStatusDoor1);
    printf("  .enableStatusDoor1: %d\n", doorControl2->enableStatusDoor1);
    printf("  .lockStatusDoor2: %d\n", doorControl2->lockStatusDoor2);
    printf("  .openStatusDoor2: %d\n", doorControl2->openStatusDoor2);
    printf("  .enableStatusDoor2: %d\n", doorControl2->enableStatusDoor2);
    printf("  .lockStatusDoor3: %d\n", doorControl2->lockStatusDoor3);
    printf("  .openStatusDoor3: %d\n", doorControl2->openStatusDoor3);
    printf("  .enableStatusDoor3: %d\n", doorControl2->enableStatusDoor3);
    printf("  .lockStatusDoor4: %d\n", doorControl2->lockStatusDoor4);
    printf("  .openStatusDoor4: %d\n", doorControl2->openStatusDoor4);
    printf("  .enableStatusDoor4: %d\n", doorControl2->enableStatusDoor4);
    printf("  .lockStatusDoor5: %d\n", doorControl2->lockStatusDoor5);
    printf("  .openStatusDoor5: %d\n", doorControl2->openStatusDoor5);
    printf("  .enableStatusDoor5: %d\n", doorControl2->enableStatusDoor5);
    printf("  .lockStatusDoor6: %d\n", doorControl2->lockStatusDoor6);
    printf("  .openStatusDoor6: %d\n", doorControl2->openStatusDoor6);
    printf("  .enableStatusDoor6: %d\n", doorControl2->enableStatusDoor6);
    printf("  .lockStatusDoor7: %d\n", doorControl2->lockStatusDoor7);
    printf("  .openStatusDoor7: %d\n", doorControl2->openStatusDoor7);
    printf("  .enableStatusDoor7: %d\n", doorControl2->enableStatusDoor7);
    printf("  .lockStatusDoor8: %d\n", doorControl2->lockStatusDoor8);
    printf("  .openStatusDoor8: %d\n", doorControl2->openStatusDoor8);
    printf("  .enableStatusDoor8: %d\n", doorControl2->enableStatusDoor8);
    printf("  .lockStatusDoor9: %d\n", doorControl2->lockStatusDoor9);
    printf("  .openStatusDoor9: %d\n", doorControl2->openStatusDoor9);
    printf("  .enableStatusDoor9: %d\n", doorControl2->enableStatusDoor9);
    printf("  .lockStatusDoor10: %d\n", doorControl2->lockStatusDoor10);
    printf("  .openStatusDoor10: %d\n", doorControl2->openStatusDoor10);
    printf("  .enableStatusDoor10: %d\n", doorControl2->enableStatusDoor10);
  }
}

/*
*/
void X2m_FmsProtocol_manageTimeDateFrame(X2m_FmsProtocol_TimeDate *timeDate)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nTimeDate:\n");
    printf("  .second: %d\n", timeDate->second);
    printf("  .minute: %d\n", timeDate->minute);
    printf("  .hour: %d\n", timeDate->hour);
    printf("  .month: %d\n", timeDate->month);
    printf("  .day: %d\n", timeDate->day);
    printf("  .year: %d\n", timeDate->year);
  }
}

/*
*/
void X2m_FmsProtocol_manageAlternatorSpeedFrame(X2m_FmsProtocol_AlternatorSpeed *alternatorSpeed)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(alternatorSpeed->spare1 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(alternatorSpeed->spare2 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nAlternatorSpeed:\n");
    printf("  .alternatorStatus1: %d\n", alternatorSpeed->alternatorStatus1);
    printf("  .alternatorStatus2: %d\n", alternatorSpeed->alternatorStatus2);
    printf("  .alternatorStatus3: %d\n", alternatorSpeed->alternatorStatus3);
    printf("  .alternatorStatus4: %d\n", alternatorSpeed->alternatorStatus4);
  }
}

/*
*/
void X2m_FmsProtocol_manageElectronicTransmissionController2Frame(X2m_FmsProtocol_ElectronicTransmissionController2 *electronicTransmissionController2)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(electronicTransmissionController2->spare1 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  if(electronicTransmissionController2->spare2 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nElectronicTransmissionController2:\n");
    printf("  .selectedGear: %d\n", electronicTransmissionController2->selectedGear);
    printf("  .currentGear: %d\n", electronicTransmissionController2->currentGear);
  }
}

/*
*/
void X2m_FmsProtocol_manageAirSuspensionControl4Frame(X2m_FmsProtocol_AirSuspensionControl4 *airSuspensionControl4)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nAirSuspensionControl4:\n");
    printf("  .bellowPressureFrontAxleLeft: %d\n", airSuspensionControl4->bellowPressureFrontAxleLeft);
    printf("  .bellowPressureFrontAxleRight: %d\n", airSuspensionControl4->bellowPressureFrontAxleRight);
    printf("  .bellowPressureRearAxleLeft: %d\n", airSuspensionControl4->bellowPressureRearAxleLeft);
    printf("  .bellowPressureRearAxleRight: %d\n", airSuspensionControl4->bellowPressureRearAxleRight);
  }
}

/*
*/
void X2m_FmsProtocol_manageTransportProtocolConnectionManagementFrame(u8 sourceAddress, X2m_FmsProtocol_TransportProtocolConnectionManagement *transportProtocolConnectionManagement)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  if(transportProtocolConnectionManagement->spare1 != 0xFF)
  {
    /* spare invalid */
    //valid = false;
  }

  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nTransportProtocolConnectionManagement:\n");
    printf("  .controlByte: %d\n", transportProtocolConnectionManagement->controlByte);
    printf("  .totalMessageSize: %d\n", transportProtocolConnectionManagement->totalMessageSize);
    printf("  .totalNumberOfPackets: %d\n", transportProtocolConnectionManagement->totalNumberOfPackets);
    printf("  .parameterGroupNumberOfPacketedMessage: %d\n", transportProtocolConnectionManagement->parameterGroupNumberOfPacketedMessage);
    X2m_TpDecoder_connectionManagement(sourceAddress, (const u8*)transportProtocolConnectionManagement);
  }
}

/*
*/
void X2m_FmsProtocol_manageTransportProtocolDataTransferFrame(u8 sourceAddress, X2m_FmsProtocol_TransportProtocolDataTransfer *transportProtocolDataTransfer)
{
  /* Suppose the frame to be valid */
  bool valid = true;

  /* Check values of fields */
  /* Check spare values */
  /* Dump frame and frame fields */
  if(valid)
  {
    printf("\nTransportProtocolDataTransfer:\n");
    printf("  .sequenceNumber: %d\n", transportProtocolDataTransfer->sequenceNumber);
    X2m_TpDecoder_dataTransfert(sourceAddress, (const u8*)transportProtocolDataTransfer);
  }
}