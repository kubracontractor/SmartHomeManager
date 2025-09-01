#include "Device.h"

//constructor to intiliase device object
Device::Device(int deviceId, const std::string& deviceName, const std::string& deviceManufacturer)
    : id(deviceId), name(deviceName), manufacturer(deviceManufacturer), status(false) {
    connectionStatus = rand() % 2;
}

//mthod to activate device
void Device::Activate() {
    status = true;
    std::cout << name << " activated" << std::endl;
}

//to deactivate decive
void Device::Deactivate() {
    status = false;
    std::cout << name << " deactivated" << std::endl;
}

//view info of the device
void Device::viewInfo() const {
    std::cout << "Device ID: " << id << "\nName: " << name << "\nManufacturer: " << manufacturer
        << "\nStatus: " << (status ? "Active" : "Inactive")
        << "\nConnection: " << (connectionStatus ? "Connected" : "Disconnected") << "\n";
}

//check connection status
bool Device::CheckConnection() const {
    return connectionStatus;
}

//check the id
int Device::getId() const {
    return id;
}