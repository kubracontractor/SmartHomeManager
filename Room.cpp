#include "Room.h"
#include <iostream>

//constructor to initialise room 
Room::Room(const std::string& name) : roomName(name) {}

//function to add device to a room
void Room::AddDevice(std::shared_ptr<Device> device) 
{
    devices.push_back(device);
    std::cout << "Device added to room: " << roomName << "\n";
}

//function to remove device
void Room::RemoveDevice(int deviceId) 
{
    for (auto it = devices.begin(); it != devices.end(); ++it) {
        if ((*it)->getId() == deviceId) {
            devices.erase(it);
            std::cout << "Device with ID " << deviceId << " removed from room: " << roomName << "\n";
            return;
        }
    }
    std::cout << "Device with ID " << deviceId << " not found in room: " << roomName << "\n";
}

//function to get  device
std::vector<std::shared_ptr<Device>> Room::GetDevices() const {
    return devices;
}

//funtion to get room name
std::string Room::GetName() const 
{
    return roomName;
}

//function to activate all devices in room
void Room::ActivateAll() 
{
    for (const auto& device : devices) {
        device->Activate();
    }
    std::cout << "All devices in room " << roomName << " activated.\n";
}

//function to deactivate all devices in room
void Room::DeactivateAll() 
{
    for (const auto& device : devices)
    {
        device->Deactivate();
    }
    std::cout << "All devices in room " << roomName << " deactivated.\n";
}

//function toview all devices in the room
void Room::ViewDevices() const 
{
    if (devices.empty()) 
    {
        std::cout << "No devices in room: " << roomName << "\n";
        return;
    }
    std::cout << "Devices in room " << roomName << ":\n";
    for (const auto& device : devices) {
        device->viewInfo();
        std::cout << "-----------------------------\n";
    }
}
