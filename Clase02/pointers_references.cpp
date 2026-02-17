/*
 * Pointers and references explanation
 */

#include <iostream>

void modifyByPlusOne(int& y) {
    ++y;
    std::cout << "The address of x (y-alias) INSIDE FUNCTION is: " << &y << std::endl;
    std::cout << "The value of x (y-alias) INSIDE FUNCTION is: " << y << std::endl;
}

int main() {
    int x = 45;
    // int& y = x; // operador de "referencia"

    modifyByPlusOne(x);

    std::cout << "The address of x is: " << &x << std::endl;
    std::cout << "The value of x is: " << x << std::endl;

    // int* p = &x;

    // std::cout << "The address of y is: " << &y << std::endl;
    
    // std::cout << "The value of y is: " << y << std::endl;


    // <tipo>* (operador puntero)
    // &: address-of 
    // int *p1, *p2, *p3, *p4;
    // int* p1;
    // int* p2;
    // int* p3;
    // int* p4;


    // std::cout << "Address of x: " << &x << std::endl;
    // std::cout << "p pointer is: " << p << std::endl;

    // // operador "dereference" 
    // std::cout << "p pointer points to " << *p << std::endl;
    
    // *p = 54;
    // std::cout << "p pointer points to " << *p << std::endl;
    // std::cout << "x value is " << x << std::endl;
}