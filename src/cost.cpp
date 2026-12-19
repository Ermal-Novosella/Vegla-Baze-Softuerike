#include "../include/cost.hpp"

double calculateCost(double kWh, double pricePerKWh) {
    if (kWh < 0 || pricePerKWh < 0) return 0.0;
    return kWh * pricePerKWh;
}