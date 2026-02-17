#include <iostream>
#include <set>          // STL
#include <memory>

// class NumberWrapper{
// private:
//     int* numPtr;

// public:
//     NumberWrapper(int* number)
//         : numPtr(nullptr) {
//         if(number) {
//             numPtr = new int(*number);
//         }
//     }

//     NumberWrapper& operator=(const NumberWrapper& other) {
//         if (this != other) {
//             delete numPtr;

//             numPtr = new int(*other.numPtr);
//         }
//     }

//     ~NumberWrapper() {
//         delete numPtr;

//         std::cout << "Deleted data and pointer" << std::endl;
//     }

//     int* get() {
//         return numPtr;
//     }
// };



class Node{
public:
    std::shared_ptr<Node> next;
    std::weak_ptr<Node> back;
    int data;

    Node(int d) : data(d) {
        std::cout << "initializing a node" << std::endl;
    }

    void print() const {
        std::set<const Node*> visited;
        const Node* current = this;

        while (current)
        {
            if(visited.count(current) > 0) {
                std::cout << " -> end cycle " << std::endl;
                break;
            }

            visited.insert(current);

            std::cout << "( " << current->data << " )";
            if (current->next) {
                std::cout << " -> ";
            }
            current = (current->next).get();
        }
        std::cout << std::endl;
    }
};

int main() {
    {
        std::shared_ptr<Node> node1 = std::make_shared<Node>(1);
        std::shared_ptr<Node> node2 = std::make_shared<Node>(2);
        std::shared_ptr<Node> node3 = std::make_shared<Node>(3);
        std::shared_ptr<Node> node4 = std::make_shared<Node>(4);
        std::shared_ptr<Node> node5 = std::make_shared<Node>(5);

        node1->next = node2;
        node2->next = node3;
        node3->next = node4;
        node4->next = node5;
        node5->next = node1;

        node1->print();
    } // deleted node1, ..., node5
}

// int main() {
//     int* num = new int(42);
//     {
//         NumberWrapper wrapper = NumberWrapper(num);

//         NumberWrapper wrapper2 = wrapper; // Copy
//         NumberWrapper wrapper3;

//         wrapper3 = wrapper; // copy asignment operation

//         std::cout << *(wrapper.get()) << std::endl;
//     }

// }
