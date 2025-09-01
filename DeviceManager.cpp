//STUDENT NAME -  KUBRA SIRAJ CONTRACTOR
//STUDENT ID- G21162059

#include "DeviceManager.h"
#include "SecurityCamera.h"
#include "Thermostat.h"
#include "SmartSpeaker.h"
#include "SmartLight.h"
#include <iostream>

//fucntion to add device 
void DeviceManager::AddDevice(std::shared_ptr<Device> device) 
{
    devices.push_back(device);
}

//function to Remove Device using device ID
void DeviceManager::RemoveDevice(int id) 
{
    for (auto it = devices.begin(); it != devices.end(); ++it) 
    {
        if ((*it)->getId() == id) //If device with that ID exist
        {
            devices.erase(it); // delete it
            std::cout << "Device with ID " << id << " deleted successfully.\n";
            return;
        }
    }
    std::cout << "Device with ID " << id << " not found.\n";
}

//function to activate device using ID
void DeviceManager::ActivateDevice(int id) 
{
    for (auto& device : devices) {
        if (device->getId() == id) // if the device with this ID exist 
        {
            device->Activate(); //activate it
            return;
        }
    }
    std::cout << "Device with ID " << id << " not found. Please try again.\n";
}

//function to deactivate device
void DeviceManager::DeactivateDevice(int id) {
    for (auto& device : devices) {
        if (device->getId() == id) {
            device->Deactivate();
            return;
        }
    }
    std::cout << "Device with ID " << id << " not found. please try again.\n";
}

//Interaction event 
void DeviceManager::InteractionEventDevice(int id) {
    for (auto& device : devices) {
        if (device->getId() == id) {
            device->InteractionEvent();// call the interactionEvent method
            return;
        }
    }
    std::cout << "Device with ID " << id << " not found. Please try again.\n";
}

//view all the information of the device
void DeviceManager::ViewInfoDevice(int id) const {
    for (const auto& device : devices) {
        if (device->getId() == id) {
            device->viewInfo();
            return;
        }
    }
    std::cout << "Device with ID " << id << " not found.\n";
}

//view all the devices
void DeviceManager::ViewAllDevices() const {
    if (devices.empty()) //if no devices
    {
        std::cout << "No devices available.\n";
        return;
    }
    for (const auto& device : devices) {
        device->viewInfo();
        std::cout << "-----------------------------\n";
    }
}

//View connected devices
void DeviceManager::ViewConnectedDevices(bool connected) const {
    for (const auto& device : devices) {
        if (device->CheckConnection() == connected) //check coonection
        {
            device->viewInfo();
            std::cout << "-----------------------------\n";
        }
    }
}

//function to edit device attributes
void DeviceManager::EditDeviceAttributes(int id) {
    for (auto& device : devices) {
        if (device->getId() == id) {
            device->EditAttributes();
            return;
        }
    }
    std::cout << "Device with ID " << id << " not found.\n";
}

//find device by ID
std::shared_ptr<Device> DeviceManager::FindDeviceById(int id) const {
    for (const auto& device : devices) {
        if (device->getId() == id) {
            return device;
        }
    }
    return nullptr;
}


//CHECK WHETHER THE ID IS UNIQUE 
bool DeviceManager::IsIdUnique(int id) const {
    for (const auto& device : devices) {
        if (device->getId() == id) {
            return false;
        }
    }
    return true;
}
//create device
std::shared_ptr<Device>DeviceManager::CreateDevice() 
{
    int deviceType;
    std::cout << "Select device type:\n"
        << "1: Security Camera\n"
        << "2: Thermostat\n"
        << "3: Smart Speaker\n"
        << "4: Smart Light\n"
        << "Enter your choice: ";
    std::cin >> deviceType;
    // Input validation for device type
    while (deviceType < 1 || deviceType > 4) {
        std::cout << "Invalid choice. Please enter a number between 1 and 4: ";
        std::cin >> deviceType;
    }
    int deviceId;
    

    // Ensure the ID is unique
    while (true) 
    {
        std::cout << "Enter Device ID: ";
        std::cin >> deviceId;
        if (IsIdUnique(deviceId)) 
        {
            break;
        }
        std::cout << "This ID is already used. Please enter a unique ID.\n";
    }
    std::string  name, manufacturer,RoomName;
   


    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Clear the input buffer
    std::cout << "\nEnter Device Name: ";
    std::getline(std::cin, name);
    std::cout << "\nEnter Manufacturer: ";
    std::getline(std::cin, manufacturer);
    std::cout << "\nEnter Room Name: ";
    std::getline(std::cin, RoomName);   //TO ENSURE ALL DEVICES ARE IN ROOM 
    
    std::shared_ptr<Device> newDevice = nullptr;

    // Add the device to the specified room
    //to ensure that all device are in room
    auto room = FindRoomByName(RoomName);
    if (room)
    {
        room->AddDevice(newDevice);
        std::cout << "Device added to room: " << RoomName << "\n";
    }
   else
    {
        std::cout << "Room not found. Creating new room: " << RoomName << "\n";
        CreateRoom(RoomName);
        room = FindRoomByName(RoomName);
        room->AddDevice(newDevice);
        std::cout << "Room created successfully and Device added to room: " << RoomName << "\n";
    }
    
    switch (deviceType)
    {
    case 1: { // Security Camera
        std::string cameraQuality, powerSource;
        
        std::cout << "Enter Camera Quality (720p, 1080p, 4k): ";
        std::getline(std::cin, cameraQuality);
       
        std::cout << "Enter Power Source (Mains, Battery): ";
        std::getline(std::cin, powerSource);
       
        newDevice = std::make_shared<SecurityCamera>(deviceId, name, manufacturer, cameraQuality, powerSource);
        std::cout << "Device added successfully!\n";
        break;
    }
    case 2:
    { // Thermostat
       
        newDevice = std::make_shared<Thermostat>(deviceId, name, manufacturer);
        std::cout << "Device added successfully!\n";
        break;
    }
    case 3:
    { // Smart Speaker
        newDevice = std::make_shared<SmartSpeaker>(deviceId, name, manufacturer);
        std::cout << "Device added successfully!\n";
        break;
    }
    case 4:
    { // Smart Light
        std::string colorType;
        std::cout << "Enter Colour Type (Warm White, Cool White, RGB): ";
        std::cin >> colorType;
        newDevice = std::make_shared<SmartLight>(deviceId, name, manufacturer, colorType);
        std::cout << "Device added successfully!\n";
        break;
    }
    default:
    {
        std::cout << "Invalid device type.\n";
        return nullptr;
    }
    return newDevice;
    }
}
//fucntion to create room
void DeviceManager::CreateRoom(const std::string& roomName) {
    auto newRoom = std::make_shared<Room>(roomName);
    rooms.push_back(newRoom);
    std::cout << "Room " << roomName << " created! \n";
}
//function to Add devices to the room
void DeviceManager::AddDeviceToRoom(int deviceId, const std::string& roomName) 
{
    //find device using deviceID and room
    auto device = FindDeviceById(deviceId);
    auto room = FindRoomByName(roomName);
    
    //debugging 

    //if device is found
    //if (device) 
    //{
    //    std::cout << "Device found \n";
    //}
    //else {
    //    std::cout << "Device not found.\n";
    //}
    ////if room is found
    //if (room) 
    //{
    //    std::cout << "Room found: " << room->GetName() << "\n";
    //}
    //else 
    //{
    //    std::cout << "Room not found.\n";
    //}

    //if the dveice and room exist 
    if (device && room) 
    {
        room->AddDevice(device);
    }
    else 
    {
        std::cout << "Device or room not found.\n";
    }
}

//removing device from the room
void DeviceManager::RemoveDeviceFromRoom(int deviceId, const std::string& roomName) {
    auto room = FindRoomByName(roomName);
    if (room) {
        room->RemoveDevice(deviceId);
    }
    else {
        std::cout << "Room not found.\n";
    }
}

//activating all devices in a room by roomName
void DeviceManager::ActivateAllDevices(const std::string& roomName) {
    auto room = FindRoomByName(roomName);
    if (room) {
        room->ActivateAll();
    }
    else {
        std::cout << "Room not found.\n";
    }
}

//deactivating
void DeviceManager::DeactivateAllDevices(const std::string& roomName) {
    auto room = FindRoomByName(roomName);
    if (room) {
        room->DeactivateAll();
    }
    else {
        std::cout << "Room not found.\n";
    }
}

//view devices in room
void DeviceManager::ViewDevicesInRoom(const std::string& roomName) const {
    auto room = FindRoomByName(roomName);
    if (room) {
        room->ViewDevices();
    }
    else {
        std::cout << "Room not found.\n";
    }
}

//finding the room by its name
std::shared_ptr<Room> DeviceManager::FindRoomByName(const std::string& roomName) const {
    for (const auto& room : rooms) {
        if (room->GetName() == roomName) {
            return room;
        }
    }
    return nullptr;
}