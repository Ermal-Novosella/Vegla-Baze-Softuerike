#include <iostream>
#include <iomanip>
#include "../include/device.hpp"
#include "../include/energy.hpp"
#include "../include/cost.hpp"
#include "../include/comparison.hpp"

int main() {
    DeviceManager manager;
    double pricePerKWh = 0.08;     // p.sh. EUR/kWh (ndryshohet sipas tarifës)
    double prevMonthKWh = 0.0;     // Konsumi i muajit paraardhës për krahasim
    int days = 30;

    int choice = -1;
    while (choice != 0) {
        std::cout << "\n=== Smart Energy Consumption Monitor ===\n";
        std::cout << "1. Regjistro pajisje\n";
        std::cout << "2. Shfaq pajisjet\n";
        std::cout << "3. Llogarit konsumin (kWh) dhe koston\n";
        std::cout << "4. Krahaso me muajin paraprak\n";
        std::cout << "5. Vendos cmimin per kWh (aktual: " << pricePerKWh << ")\n";
        std::cout << "0. Dalje\n";
        std::cout << "Zgjedhja: ";
        std::cin >> choice;

        if (choice == 1) {
            std::string name;
            double watts, hours;
            std::cout << "Emri i pajisjes (pa hapesira, p.sh. Frigorifer): ";
            std::cin >> name;
            std::cout << "Fuqia (W): ";
            std::cin >> watts;
            std::cout << "Ore ne dite: ";
            std::cin >> hours;
            manager.addDevice(name, watts, hours);
            std::cout << "U shtua me sukses.\n";
        } else if (choice == 2) {
            manager.printDevices();
        } else if (choice == 3) {
            double totalKWh = calculateTotalMonthlyKWh(manager.getDevices(), days);
            double cost = calculateCost(totalKWh, pricePerKWh);
            std::cout << std::fixed << std::setprecision(2);
            std::cout << "Konsumi mujor (" << days << " dite): " << totalKWh << " kWh\n";
            std::cout << "Kostoja e perllogaritur: " << cost << "\n";
        } else if (choice == 4) {
            double currentKWh = calculateTotalMonthlyKWh(manager.getDevices(), days);
            std::cout << "Jep konsumin e muajit paraprak (kWh): ";
            std::cin >> prevMonthKWh;
            auto res = compareMonths(currentKWh, prevMonthKWh);
            std::cout << res.summary << "\n";
        } else if (choice == 5) {
            std::cout << "Cmimi i ri per kWh: ";
            std::cin >> pricePerKWh;
        }
    }
    return 0;
}