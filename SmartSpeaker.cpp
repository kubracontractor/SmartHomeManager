#include "SmartSpeaker.h"

SmartSpeaker::SmartSpeaker(int deviceId, const std::string& deviceName, const std::string& deviceManufacturer)
    : Device(deviceId, deviceName, deviceManufacturer), volumeLevel(50) {}

void SmartSpeaker::InteractionEvent() {
    if (status) {
        
        while (true) {
            std::cout << "Enter volume level (0-100)" << name << ": ";
            std::cin >> volumeLevel;
            
            // Check if the input is an integer and within the valid range
            if (std::cin.fail() || volumeLevel < 0 || volumeLevel > 100) {
                std::cin.clear(); // Clear the error flag
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard invalid input
                std::cout << "Invalid input. Please enter an integer between 0 and 100." << std::endl;
            }
            else {
                break; // Exit the loop if the input is valid
            }
        }
        std::cout << "Volume level set to " << volumeLevel << ".\n";
    }
    else {
        std::cout << name << " is inactive. Please activate it first.\n";
    }
}

void SmartSpeaker::viewInfo() const {

    Device::viewInfo();
    std::cout << "Volume level is set to: " << volumeLevel << "\n";

}
void SmartSpeaker::EditAttributes() {
    std::cout << "Editing attributes for Smart Speaker: " << name << std::endl;
    std::cout << "Enter new volume level (0-100): ";
    std::cin >> volumeLevel;
    std::cout << "Updated attributes for " << name << " successfully." << std::endl;
}
