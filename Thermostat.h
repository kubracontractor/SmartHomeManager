#pragma once
#ifndef THERMOSTAT_H
#define THERMOSTAT_H

#include "Device.h"

//derived class Thermostate and base class Device
class Thermostat : public Device {
private:
    int targetTemperature;

public:
    //constructor
    Thermostat(int deviceId, const std::string& deviceName, const std::string& deviceManufacturer);
   
    //overridden fucntions
    void InteractionEvent() override;
    void viewInfo() const override;
    void EditAttributes() override;
};

#endif // THERMOSTAT_H
