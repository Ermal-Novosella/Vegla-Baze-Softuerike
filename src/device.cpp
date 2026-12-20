
#include "../include/device.hpp"
#include <iostream>

void DeviceManager::addDevice(const std::string& name, double powerWatts, double hoursPerDay) {
    devices.push_back({name, powerWatts, hoursPerDay});
}

const std::vector<Device>& DeviceManager::getDevices() const {
    return devices;
}

void DeviceManager::printDevices() const {
    if (devices.empty()) {
        std::cout << "Nuk ka pajisje te regjistruara.\n";
        return;
    }
    std::cout << "\n--- Pajisjet e regjistruara ---\n";
    for (size_t i = 0; i < devices.size(); ++i) {
        std::cout << (i + 1) << ". " << devices[i].name
                  << " | " << devices[i].powerWatts << " W"
                  << " | " << devices[i].hoursPerDay << " ore/dite\n";
    }
}