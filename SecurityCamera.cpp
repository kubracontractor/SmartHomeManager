#include "SecurityCamera.h"

//constructor to intialise a securityCamera object
SecurityCamera::SecurityCamera(int deviceId, const std::string& deviceName, const std::string& deviceManufacturer,
    const std::string& quality, const std::string& power)
    : Device(deviceId, deviceName, deviceManufacturer), cameraQuality(quality), powerSource(power) {}


void SecurityCamera::InteractionEvent() {
    if (status) {
        std::cout << "Now viewing camera: " << name << "\n";
        std::cout << "Enter camera quality (720p, 1080p, 4k): ";
        std::cin >> cameraQuality;
        std::cout << "Enter power source (Mains, Battery): ";
        std::cin >> powerSource;
    }
    else {
        std::cout << name << " is inactive. Please activate it first.\n";
    }
}

void SecurityCamera::viewInfo() const {
    Device::viewInfo();
    std::cout << "Camera Quality: " << cameraQuality << "\nPower Source: " << powerSource << "\n";
}

void SecurityCamera::EditAttributes() {
    std::cout << "Editing attributes for Security Camera: " << name << std::endl;
    std::cout << "Enter new camera quality (720p, 1080p, 4k): ";
    std::cin >> cameraQuality;
    std::cout << "Enter power source (Mains, Battery): ";
    std::cin >> powerSource;
    std::cout << "Updated attributes for " << name << " successfully." << std::endl;
}