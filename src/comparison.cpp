#include "../include/comparison.hpp"
#include <sstream>
#include <iomanip>

MonthlyComparisonResult compareMonths(double currentKWh, double previousKWh) {
double diff = currentKWh - previousKWh;
double pct = (previousKWh > 0.0) ? (diff / previousKWh) * 100.0 : 0.0;

std::ostringstream out;
out << std::fixed << std::setprecision(2);

if (diff > 0.0) {
out << "Konsumi u rrit me +" << diff << " kWh (+" << pct << "%).";
} else if (diff < 0.0) {
out << "Konsumi ra me " << diff << " kWh (" << pct << "%).";
} else {
out << "Konsumi mbeti i njejte (0.00 kWh).";
}

return {diff, pct, out.str()};
}