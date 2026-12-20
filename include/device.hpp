#pragma once
#include <string>
#include <vector>

struct Device {
    std::string name;
    double powerWatts;   // Fuqia në Watt (p.sh. 1500)
    double hoursPerDay;  // Orë mesatare në ditë
};

class DeviceManager {
private:
    std::vector<Device> devices;

public:
    void addDevice(const std::string& name, double powerWatts, double hoursPerDay);
    const std::vector<Device>& getDevices() const;
    void printDevices() const;
};