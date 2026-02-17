#include <iostream>

int main() {
    int arr[] = { 1, 5, 3, -5, 2 };
    int arrSize = sizeof(arr) / sizeof(arr[0]);
    int i = 0;

    for(; i < arrSize && arr[i] >= 0; i++)
        ;

    std::cout 
        << "First negative founded at index " 
        << i 
        << " with value " 
        << arr[i]
        << std::endl;
}