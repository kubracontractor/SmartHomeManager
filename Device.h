#pragma once
#ifndef DEVICE_H
#define DEVICE_H

#include <string>
#include <iostream>

class Device {
protected:
    const int id;
    std::string name;
    std::string manufacturer;
    bool status;
    bool connectionStatus;

public:
    virtual void InteractionEvent() = 0; // Pure virtual method

    Device(int deviceId, const std::string& deviceName, const std::string& deviceManufacturer);
    virtual ~Device() = default;
    void Activate();
    void Deactivate();
    virtual void viewInfo() const;
    virtual void EditAttributes() = 0; // Pure virtual method for editing attributes
    bool CheckConnection() const;
    int getId() const;
};

#endif // DEVICE_H

