#include <string>
#include <thread>
#include <iostream>
#include <chrono>
#include <mutex>

using namespace std::chrono_literals;

std::mutex tracktorMutex;

// Forma 1 de trabajar
void useTracktor(std::string userName) {
    std::lock_guard<std::mutex> tracktorLock(tracktorMutex); // Bloqueamos el recurso
    std::cout << userName << " is using the tracktor currently" << std::endl;
    std::this_thread::sleep_for(4000ms);
    std::cout << userName << " stop using the tracktor" << std::endl;
} // acá se librea el recurso por fin del scope

// FORMA 2
// void useTracktor(std::string userName) {
//     std::unique_lock<std::mutex> tracktorLock(tracktorMutex); // Bloqueamos el recurso
//     std::cout << userName << " is using the tracktor currently" << std::endl;
//     std::this_thread::sleep_for(4000ms);
//     std::cout << userName << " stop using the tracktor" << std::endl;

//     tracktorLock.unlock(); // desbloqueamos el recurso
// }

int main() {
    std::string nachi = "Ignacia";
    std::string mauro = "Mauricio";

    // useTracktor(nachi);
    // useTracktor(mauro);

    std::thread t1(useTracktor, mauro);
    std::thread t2(useTracktor, nachi);

    t1.join();
    t2.join();
}
