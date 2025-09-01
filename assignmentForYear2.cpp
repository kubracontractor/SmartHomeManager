//STUDENT NAME -  KUBRA SIRAJ CONTRACTOR
//STUDENT ID- G21162059

#include <iostream>
#include <memory>
#include <vector>
#include "DeviceManager.h"
#include "SecurityCamera.h"
#include "Thermostat.h"
#include "SmartSpeaker.h"
#include "SmartLight.h"

int main() {
    DeviceManager manager;

    // Adding some devices
    manager.AddDevice(std::make_shared<SecurityCamera>(1, "Front Door Camera", "CamTech", "1080p", "Battery"));
    manager.AddDevice(std::make_shared<Thermostat>(2, "Living Room Thermostat", "ThermoInc"));
    manager.AddDevice(std::make_shared<SmartSpeaker>(3, "Kitchen Speaker", "SoundWave"));
    manager.AddDevice(std::make_shared<SmartLight>(4, "Bedroom Light", "BrightHome", "RGB"));

    int choice;
    while (true) 
    {
        std::cout << "\n--- Smart Home Automation Manager ---\n";
        std::cout << "1. View All Devices\n2. Activate Device\n3. Deactivate Device\n4. Simulate Interaction Event\n"
            << "5. View Connected Devices\n6. View Disconnected Devices\n7. Add New Device\n"
            << "8. Edit Device Attributes\n9. Delete Device\n10. Search for Device by ID"
            <<"\n11.Create a room \n12.Add device to room \n13.Remove device from room "
            <<"\n14.view devices in room \n15.Activate all devices in room \n16.Deactivate all devices in room \n17.Exit\n\n";
      
        while (true) {
            std::cout << "Please enter your choice: ";
            std::cin >> choice;
            // Check if the input is an integer and within the valid range
            if (std::cin.fail() || choice < 0 || choice > 17) {
                std::cin.clear(); // Clear the error flag
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard invalid input
                std::cout << "Invalid input. Please enter an integer between 0 and 17." << std::endl;
            }
            else {
                break; // Exit the loop if the input is valid
            }
        }
      
        std::cout << std::endl;

        if (choice == 17) break;

        int id;
        switch (choice) {
        case 1:
            //view all device
            manager.ViewAllDevices();
            break;
        case 2:
            //activate device
            
            while (true) {
                std::cout << "Enter Device ID to activate: ";
                std::cin >> id;

                // Check if the input is an integer 
                if (std::cin.fail() ) {
                    std::cin.clear(); // Clear the error flag
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard invalid input
                    std::cout << "Invalid input. Please enter correct ID" << std::endl;
                }
                else {
                    manager.ActivateDevice(id);
                    break; // Exit the loop if the input is valid
                }
            }
            
            break;
        case 3:
            //deactivate device
           
            while (true) {
                std::cout << "Enter Device ID to deactivate: ";
                std::cin >> id;

                // Check if the input is an integer 
                if (std::cin.fail()) {
                    std::cin.clear(); // Clear the error flag
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard invalid input
                    std::cout << "Invalid input. Please enter correct ID" << std::endl;
                }
                else {
                    manager.DeactivateDevice(id);
                    break; // Exit the loop if the input is valid
                }
            }
           
            break;
        case 4:
            //stimulate interaction
            while (true) {
                std::cout << "Enter Device ID to simulate interaction: ";
                std::cin >> id;

                // Check if the input is an integer 
                if (std::cin.fail()) {
                    std::cin.clear(); // Clear the error flag
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard invalid input
                    std::cout << "Invalid input. Please enter correct ID" << std::endl;
                }
                else {
                    manager.InteractionEventDevice(id);
                    break; // Exit the loop if the input is valid
                }
            }
            
            break;
        case 5:
            //view connected devices
            manager.ViewConnectedDevices(true);
            break;
        case 6:
            //view disconnected devices
            manager.ViewConnectedDevices(false);
            break;
        case 7:  
        {
                //add device and making sure each device is allocated in a room
            std::shared_ptr<Device>newDevice = manager.CreateDevice();
            if (newDevice) 
            { 
                manager.AddDevice(newDevice); 

            }
            break;
        }
        case 8:
            //edit attributes 
            
            while (true) {
                std::cout << "Enter Device ID to  edit attributes:";
                std::cin >> id;

                // Check if the input is an integer 
                if (std::cin.fail() || id > 0) {
                    std::cin.clear(); // Clear the error flag
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard invalid input
                    std::cout << "Invalid input. Please enter correct ID" << std::endl;
                }
                else {
                    manager.EditDeviceAttributes(id);
                    break; // Exit the loop if the input is valid
                }
            }
           
            break;
        case 9:
            //to delete device 
           
            while (true) {
                std::cout << "Enter Device ID to delete device:";
                std::cin >> id;

                // Check if the input is an integer 
                if (std::cin.fail() ) {
                    std::cin.clear(); // Clear the error flag
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard invalid input
                    std::cout << "Invalid input. Please enter correct ID" << std::endl;
                }
                else {
                    manager.RemoveDevice(id);
                    break; // Exit the loop if the input is valid
                }
            }

           
            break;
        case 10:
            //search device using ID
            std::cout << "Enter Device ID to search: ";
            std::cin >> id;
            manager.ViewInfoDevice(id);
            break;
        case 11:
        { // Creating a room
            std::string roomName;
            std::cout << "Enter room name: ";
            std::cin.ignore();
            std::getline(std::cin, roomName);
            manager.CreateRoom(roomName);
            break;
        }
        case 12:
        { // Adding device to room
            int deviceId;
            std::string roomName;
            std::cout << "Enter device ID: ";
            std::cin >> deviceId;
            std::cout << "Enter room name: ";
            std::cin.ignore();
            std::getline(std::cin, roomName);
            manager.AddDeviceToRoom(deviceId, roomName);
            break;
        }
        case 13:
        { // Removing device from room
            int deviceId;
            std::string roomName;
            std::cout << "Enter device ID: ";
            std::cin >> deviceId;
            std::cout << "Enter room name: ";
            std::cin.ignore();
            std::getline(std::cin, roomName);
            manager.RemoveDeviceFromRoom(deviceId, roomName);
            break;
        }
        case 14:
        { // View devices in room
            std::string roomName;
            std::cout << "Enter room name: ";
            std::cin.ignore();
            std::getline(std::cin, roomName);
            manager.ViewDevicesInRoom(roomName);
            break;
        }
        case 15:
        {   // Activating all devices in a room
            std::string roomName;
            std::cout << "Enter room name: ";
            std::cin.ignore();
            std::getline(std::cin, roomName);
            manager.ActivateAllDevices(roomName);
            break;
        }
        case 16:
        {   // deactivating all devices in a room
            std::string roomName;
            std::cout << "Enter room name: ";
            std::cin.ignore();
            std::getline(std::cin, roomName);
            manager.DeactivateAllDevices(roomName);
            break;
        }
        case 17: 
        { // Deactivating all devices in a room
            std::string roomName;
            std::cout << "Enter room name: ";
            std::cin.ignore();
            std::getline(std::cin, roomName);
            manager.DeactivateAllDevices(roomName);
            break;
        }

        default:
            std::cout << "Invalid option.\n";
        }
    }

    return 0;
}