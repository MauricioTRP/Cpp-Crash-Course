#include <iostream>
#include <memory>
#include <typeinfo>

// using namespace std;

// Smart Pointers

class Node {
public:
    std::shared_ptr<Node> next;
    int data;

    Node(int d) : data(d) {/**/}

    void print() {
        Node current = *this;
        std::cout << "( " << current.data << " )";
        while (current.next) {
            current = *current.next;
            std::cout << " -> ( " << current.data << " )";
        }
        std::cout << std::endl;
    }
};

int main () {
    auto node1 = std::make_shared<Node>(1);
    auto node2 = std::make_shared<Node>(2);
    auto node3 = std::make_shared<Node>(3);
    auto node4 = std::make_shared<Node>(4);
    auto node5 = std::make_shared<Node>(5);
    auto node6 = std::make_shared<Node>(6);

    std::cout << "address of node1\t\t" << node1 << std::endl;
    std::cout << "address of node2\t\t" << node2 << std::endl;
    std::cout << "address of node3\t\t" << node3 << std::endl;

    // Enlazamos nodos
    // node1.data => 1
    node1->next = node2; // next es shared_prt
    node2->next = node3;
    node1->next->next = node4;
    node1->next->next->next = node5;
    node1->next->next->next->next = node6;

    std::cout << "(node1->next->next)->data = " << (node1->next->next)->data << std::endl;

    std::cout << "address of node1->next\t\t"       << node1->next         << std::endl;
    std::cout << "address of node2->next\t\t"       << node2->next         << std::endl;
    std::cout << "address of node1->next->next\t"   << node1->next->next   << std::endl;

    /**
     * Este médoto debería imprimir
     * 1 -> 2 en consola
     */
    node1->print();
}

// ARC: Automatic Reference Counter
// int main() {
//     std::shared_ptr<int> ptr1 = std::make_shared<int>(42);
//     {
//         std::shared_ptr<int> ptr2 = ptr1; // Permitido
        
//         std::cout << ptr1.use_count() << std::endl;
//         std::cout << *ptr1 << " " << *ptr2 << std::endl;
        
//         *ptr2 = 50;
//     } // acá no existe ptr2
    
//     std::cout << ptr1.use_count() << std::endl;
//     std::cout << *ptr1 << std::endl;
// } // ptr1.use_count() = 0;

// int main() {
//     std::unique_ptr<int> ptr1 = std::make_unique<int>(42); // RAII (Resource Acquisition Is Initialization)
//     auto ptr2 = std::make_unique<float>(3.14);

//     // auto ptr3 = ptr1; Error de compilación por unicidad del puntero

//     // dereferenciación
//     std::cout << "ptr: " << ptr1.get() << std::endl;
//     std::cout << "*ptr: " << *ptr1 << std::endl;
    
//     *ptr1 = 50;
//     std::cout << "*ptr: " << *ptr1 << std::endl;
// }

// int main()
// {
//     int size = 10;
//     int* numbers = new int[size];

//     for (int i = 0; i < size; i++) {
//         numbers[i] = i * 2;
//     }

//     for (auto i = 0; i < size; i++) {
//         cout << numbers[i] << " ";
//     }

//     delete numbers[]; // heap delete
//     numbers = nullptr; // nullptr

//     return 0;
// }


// int main() {
//     int* ptr1 = new int(45);
//     int* ptr2 = ptr1;

//     cout << "------------------------\n";
    
//     cout << "ptr1: memory address " << ptr1 << endl;
//     cout << "ptr1: value " << *ptr1 << endl;
//     cout << "ptr2: memory address " << ptr2 << endl;
//     cout << "ptr2: value " << *ptr2 << endl;
    
//     delete ptr2;
//     cout << "\n------------------------";
    
//     cout << "ptr1: memory address " << ptr1 << endl;
//     cout << "ptr1: value " << *ptr1 << endl;
//     cout << "ptr2: memory address " << ptr2 << endl;
//     cout << "ptr2: value " << *ptr2 << endl;
    
//     ptr1 = nullptr;

//     if( ptr1 != nullptr ) {
//         cout << "\n------------------------";
//         cout << "ptr1: memory address " << ptr1 << endl;
//         cout << "ptr1: value " << *ptr1 << endl;
//         cout << "ptr2: memory address " << ptr2 << endl;
//         cout << "ptr2: value " << *ptr2 << endl;
//     }
// }