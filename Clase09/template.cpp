#include <iostream>

template <typename T>
T sum(T a, T b) {
    return a + b;
}

// int sum(int a, int b) {
//     return a + b;
// }

// float sum(float a, float b) {
//     return a + b;
// }

int main () {
    int x = 0;
    int y = 10;
    float a = 3.5f;
    float b = 6.2f;

    int resultInt = sum(x, y);
    float resultFloat = sum(a, b);

    std::cout << resultInt << " " << resultFloat << std::endl;
}

