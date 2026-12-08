// Unit 3 - Program 4: Order of constructors and destructors in inheritance
#include <iostream>
using namespace std;

class Base {
public:
    Base() { cout << "Base constructor\n"; }
    ~Base() { cout << "Base destructor\n"; }
};
class Derived1 : public Base {
public:
    Derived1() { cout << "Derived1 constructor\n"; }
    ~Derived1() { cout << "Derived1 destructor\n"; }
};
class Derived2 : public Derived1 {
public:
    Derived2() { cout << "Derived2 constructor\n"; }
    ~Derived2() { cout << "Derived2 destructor\n"; }
};

int main() {
    Derived2 d;
    cout << "Object created\n";
    return 0;
}
