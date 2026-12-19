#include "../include/energy.hpp"

double calculateMonthlyKWh(const Device& device, int days) {
    return (device.powerWatts * device.hoursPerDay * days) / 1000.0;
}

double calculateTotalMonthlyKWh(const std::vector<Device>& devices, int days) {
    double total = 0.0;
    for (const auto& d : devices) {
        total += calculateMonthlyKWh(d, days);
    }
    return total;
}