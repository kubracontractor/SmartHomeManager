#include "SmartLight.h"

//constructor
SmartLight::SmartLight(int deviceId, const std::string& deviceName, const std::string& deviceManufacturer, const std::string& color)
    : Device(deviceId, deviceName, deviceManufacturer), brightnessLevel(50), colorType(color) {}

void SmartLight::InteractionEvent() {
    if (status) {
       
        
        while (true) {
            std::cout << "Enter brightness level (0-100): ";
            std::cin >> brightnessLevel;

            // Check if the input is an integer and within the valid range
            if (std::cin.fail() || brightnessLevel < 0 || brightnessLevel > 100) {
                std::cin.clear(); // Clear the error flag
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard invalid input
                std::cout << "Invalid input. Please enter an integer between 0 and 100." << std::endl;
            }
            else {
                break; // Exit the loop if the input is valid
            }
        }

        if (colorType == "RGB") {
            std::string color;
            std::cout << "Enter color for " << name << ": ";
            std::cin >> color;
            std::cout << "Color set to " << color << ".\n";
        }
        std::cout << "Brightness level set to " << brightnessLevel << ".\n";
    }
    else {
        std::cout << name << " is inactive. Please activate it first.\n";
    }
}

//void SmartLight::viewInfo() const {
//    Device::viewInfo();
//    std::cout << "colour for samrt light is :" << colorType << "\n";
//    std::cout << "Brightness level of the ligth is: " << brightnessLevel << "\n";
//}

void SmartLight::EditAttributes() {
    std::cout << "Editing attributes for Smart Light: " << name << std::endl;
    std::cout << "Enter new brightness level (0-100): ";
    std::cin >> brightnessLevel;
    std::cout << "Choose new color type (Warm White, Cool White, RGB): ";
    std::cin >> colorType;
    std::cout << "Updated attributes for " << name << " successfully." << std::endl;
}
