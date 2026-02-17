#include <iostream>

using namespace std;

void counter();

int main() {
    counter();
    counter();
    counter();
    counter();
    counter();
}

void counter() {
    int counter = 0;
    counter++;

    cout << counter << "\n";
}
