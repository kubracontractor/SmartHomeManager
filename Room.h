#pragma once
#ifndef ROOM_H
#define ROOM_H

#include <vector>
#include <memory>
#include <string>
#include "Device.h"

class Room {
private:
    std::string roomName;
    std::vector<std::shared_ptr<Device>> devices;

public:
    Room(const std::string& name);

    // Adding device to the room
    void AddDevice(std::shared_ptr<Device> device);

    // Removing device from the room 
    void RemoveDevice(int deviceId);

    // list of devices in the room
    std::vector<std::shared_ptr<Device>> GetDevices() const;

    // Get the room name
    std::string GetName() const;
    void ActivateAll();
    void DeactivateAll();

    // Display all devices in the room
    void ViewDevices() const;

    
};

#endif 