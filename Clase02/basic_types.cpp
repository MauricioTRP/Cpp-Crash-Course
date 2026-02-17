/*
Programa simple para practicar con los distintos
tipos presentes en C++
*/

#include <iostream>

void print(short int number) {
    std::cout << number << std::endl;
}

double avg(int sum, int count) {
    return sum / static_cast<double>(count);
}

// int y = (int)d2; // Notación C
// int y2 = static_cast<int>(d2); // Notación C++
int main() {
    int sum, count;
    sum = 150;
    count = 9;

    std::cout << avg(sum, count) << std::endl;

    int i = 10;
    double d = i; // seguro (no data loss)

    double d2 = 12.4;
    int i2 = d2; //


    // double precision_number = 1230912032132139.654687;
    // int numberA = 5; //<-
    // int numberB = 3;

    // std::cout << numberA / numberB << std::endl;

    // operaciones unarias ++ incremento, -- decremento
    // std::cout << numberA++ << std::endl;
    // std::cout << ++numberA << std::endl;

    // arr[i++]

    // std::cout << sizeof(int) << std::endl;
    // std::cout << sizeof(double) << std::endl;

    // print(precision_number);

    // unsigned int small_digit = 4;
    // int digit2 = -5;

    // std::cout << small_digit + digit2 << std::endl;

    // if (digit2 < small_digit) {
    //     std::cout << "Work as intended" << std::endl;
    // } else {
    //     std::cout << "Doesn't work as I intended" << std::endl;
    // }
}
