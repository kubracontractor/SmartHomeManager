#include "Thermostat.h"

Thermostat::Thermostat(int deviceId, const std::string& deviceName, const std::string& deviceManufacturer)
    : Device(deviceId, deviceName, deviceManufacturer), targetTemperature(20) {}

void Thermostat::InteractionEvent() {
    if (status) {
        std::cout << "Enter target temperature for " << name << ": ";
        std::cin >> targetTemperature;
        while (true) {
            std::cout << "Enter  target temperature level (0-21) for " << name << ":";
            std::cin >> targetTemperature;

            // Check if the input is an integer and within the valid range
            if (std::cin.fail() || targetTemperature < 0 || targetTemperature > 22) {
                std::cin.clear(); // Clear the error flag
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard invalid input
                std::cout << "Invalid input. Please enter an integer between 0 and 21." << std::endl;
            }
            else {
                break; // Exit the loop if the input is valid
            }
        }

        std::cout << "Target temperature set to " << targetTemperature << "°C.\n";
    }
    else {
        std::cout << name << " is inactive. Please activate it first.\n";
    }
}

void Thermostat::viewInfo() const {
    Device::viewInfo();
    std::cout << "Target Temperature: " << targetTemperature << "°C\n";
}

void Thermostat::EditAttributes() {
    std::cout << "Editing attributes for Thermostat: " << name << std::endl;
    std::cout << "Enter new target temperature: ";
    std::cin >> targetTemperature;
    std::cout << "Updated attributes for " << name << " successfully." << std::endl;
}
