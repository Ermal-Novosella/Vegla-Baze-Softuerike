#pragma once
#include <string>

struct MonthlyComparisonResult {
double diffKWh;
double percentChange;
std::string summary;
};

MonthlyComparisonResult compareMonths(double currentKWh, double previousKWh);