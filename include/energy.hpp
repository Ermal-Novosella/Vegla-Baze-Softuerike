#pragma once
#include "device.hpp"
#include <vector>

double calculateMonthlyKWh(const Device& device, int days = 30);
double calculateTotalMonthlyKWh(const std::vector<Device>& devices, int days = 30);