#include <iostream>

using namespace std;

class Base {
public:
    virtual void sayHello() {
        cout << "Hello from Base class" << endl;
    }
};

class Derived : public Base {
public:
    void sayHello() {
        cout << "Saying hello from Derived" << endl;
    }

    virtual ~Derived() {};
};

int main() {
    Base baseInstance = Base();
    Derived* derivedInstance = new Derived();

    baseInstance.sayHello();
    derivedInstance->sayHello();

    delete derivedInstance;
}
