#include <iostream>

// int& a;
// int &a;

/*
    int& a;
    int& b;
    int& c;

    int& a; int& b; int& c;

    int &a, &b, &c;
    int *p1, *p2, *p3;  

    tipo int*
*/

void swapByReference(int &a,int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void  swapUsingReferences (int& x, int& y) {
    int aux = x;
    x = y;
    y = aux;
}


int a = 100;
int b = 50;

int main() {
    std::cout << "Before swap a = " << a << " b = " << b << std::endl;
    
    swapByReference(a, b);
    
    std::cout << "After swap a = " << a << " b = " << b << std::endl;
}

