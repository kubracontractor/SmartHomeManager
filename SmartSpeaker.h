#pragma once
#ifndef SMARTSpeaker_H
#define SMARTSpeaker_H

#include "Device.h"

//Derived class SmartSpeaker and base class Device
class SmartSpeaker : public Device {
private:
    int volumeLevel;

public:
    //constructor
    SmartSpeaker(int deviceId, const std::string& deviceName, const std::string& deviceManufacturer);
    
    //overriiden functions to 
    // intereaction event and edit attributes
    void InteractionEvent() override;
    void viewInfo() const override;
    void EditAttributes() override;
};

#endif // SMARTSpeaker_H

