#include <map>
#include <string>
#include <thread>
#include <iostream>
#include <chrono>

using namespace std::chrono_literals;

void refreshForecast(std::map <std::string, float> forecastMap) {
    while (true)
    {
        for (auto& machine:forecastMap)
        {
            machine.second += 0.04;
            std::cout << machine.first << " - " << machine.second << std::endl;
        }
        
        std::this_thread::sleep_for(3000ms);
    }
    
};


int main() {
    std::map<std::string, float> forecastMap = {
        { "machine_1", 11.4 },
        { "machine_2", 11.0 },
        { "machine_3", 25.2 }
    };

    std::thread worker(refreshForecast, forecastMap);

    worker.join();
}