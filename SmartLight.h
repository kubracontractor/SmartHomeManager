#pragma once
#ifndef SMARTLIGHT_H
#define SMARTLIGHT_H

#include "Device.h"

//derived class SmartLight 
class SmartLight : public Device {
private:
    int brightnessLevel;
    std::string colorType;

public:
    //constructor
    SmartLight(int deviceId, const std::string& deviceName, const std::string& deviceManufacturer, const std::string& color);
    
    //overriiden functions to view info, 
    // intereaction event and edit attributes
    void InteractionEvent() override;
    void EditAttributes() override;
};

#endif // SMARTLIGHT_H

