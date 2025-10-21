#include <iostream>
#include <cstdlib>
#include <thread>
#include <chrono>

int main() {
    const int moistureThreshold = 500;

    while (true) {
        // Simulate soil moisture
        int soilMoisture = rand() % 300 + 400; // 400-700
        std::cout << "Soil Moisture: " << soilMoisture << std::endl;

        if (soilMoisture < moistureThreshold) {
            std::cout << "Soil dry! Turning pump ON..." << std::endl;
            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << "Pump OFF." << std::endl;
        }

        std::this_thread::sleep_for(std::chrono::seconds(2));
    }

    return 0;
}
