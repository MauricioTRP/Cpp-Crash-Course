/*
    Swap using pointers
*/
#include <iostream>

// C-like
void swapByPointers(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int a = 100;
int b = 50;

int main() {
    std::cout << "Before swap a = " << a << " b = " << b << std::endl;
    
    swapByPointers(&a, &b);
    
    std::cout << "After swap a = " << a << " b = " << b << std::endl;
}
