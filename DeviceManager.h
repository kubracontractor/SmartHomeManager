#pragma once
#ifndef DEVICEMANAGER_H
#define DEVICEMANAGER_H

#include <vector>
#include <memory>
#include "Device.h"
#include"Room.h"

class DeviceManager {
private:
    std::vector<std::shared_ptr<Device>> devices;
    std::vector<std::shared_ptr<Room>> rooms;

public:
    void AddDevice(std::shared_ptr<Device> device);
    void RemoveDevice(int id);
    void ActivateDevice(int id);
    void DeactivateDevice(int id);
    void InteractionEventDevice(int id);
    void ViewInfoDevice(int id) const;
    void ViewAllDevices() const;
    void ViewConnectedDevices(bool connected) const;
    void EditDeviceAttributes(int id);
    std::shared_ptr<Device> FindDeviceById(int id) const;
    bool IsIdUnique(int id) const;
    std::shared_ptr<Device> CreateDevice(); 

    //room management
    void CreateRoom(const std::string& roomName);
    void AddDeviceToRoom(int deviceId, const std::string& roomName);
    void RemoveDeviceFromRoom(int deviceId, const std::string& roomName);
    void ActivateAllDevices(const std::string& roomName);
    void DeactivateAllDevices(const std::string& roomName);
    void ViewDevicesInRoom(const std::string& roomName) const;
    std::shared_ptr<Room> FindRoomByName(const std::string& roomName) const;
};

#endif // DEVICEMANAGER_H
