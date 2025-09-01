#pragma once
#ifndef SECURITYCAMERA_H
#define SECURITYCAMERA_H

#include "Device.h"

class SecurityCamera : public Device 
{
private:
    std::string cameraQuality;
    std::string powerSource;

public:
    //constructor
    SecurityCamera(int deviceId, const std::string& deviceName, const std::string& deviceManufacturer,
        const std::string& quality, const std::string& power);
    //overriiden function to view info, 
    // intereaction event and edit attributes
    void InteractionEvent() override;
    void viewInfo() const override;
    void EditAttributes() override;
};

#endif // SECURITYCAMERA_H
