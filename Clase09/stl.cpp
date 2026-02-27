#include <vector>
#include <iostream>
#include <stdexcept>

template <typename T>
T division(T a, T b) {
    if (b == 0) {
        throw std::runtime_error("Division by 0 not alowed");
    }

    return a / b;
}

int main() {
    float a, b;
    a = 1;
    b = 2;
    float tmp = 0;
    float result = division(a, b);
    std::cout << result << std::endl;

    std::cout << "Enter a new number to loop on divisions" << std::endl;

    while (std::cin >> tmp)
    {
        try
        {
            a = b;
            b = tmp;
            float result = division(a, b);
            std::cout << result << std::endl;
            std::cout << "a: " << a << " b: " << b << std::endl;
        }
        catch(const std::runtime_error& e)
        {
            std::cerr << e.what() << '\n';
            continue;
        }
        catch(...) {
            std::cerr << "Unknown error occurred" << std::endl;
            break;
        }
    }
}

// int main() {
//     std::vector<int> v;
//     int age = -1;

//     std::cout << "Enter as many ages you want separated by space of enter: \n";
//     while (std::cin >> age) {
//         v.push_back(age);
//     }

//     for (int age:v)
//     {
//         std::cout << "current age: " << age << std::endl;
//     }
    
//     std::cout << "\n";

//     for (int i = 0; i <= v.size() + 6; ++i) {        
//         if (i >= v.size()) {
//             throw std::runtime_error("subscriptor i is bigger than v.size()");
//         }
//         std::cout << "current age: " << v[i] << std::endl;
//     }

// }
