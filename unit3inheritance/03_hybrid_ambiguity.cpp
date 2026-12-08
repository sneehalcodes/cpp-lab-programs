// Unit 3 - Program 3: Hybrid inheritance and ambiguity resolution
#include <iostream>
using namespace std;

class Person {
public:
    void show() { cout << "Person::show()\n"; }
};

// virtual base class prevents two copies of Person
class Student : virtual public Person {};
class Employee : virtual public Person {};
class Intern : public Student, public Employee {};

// ambiguity between two different base functions
class A {
public:
    void hello() { cout << "Hello from A\n"; }
};
class B {
public:
    void hello() { cout << "Hello from B\n"; }
};
class C : public A, public B {
public:
    void hello() {   // resolve ambiguity using scope resolution
        A::hello();
        B::hello();
    }
};

int main() {
    Intern i;
    i.show();          // no ambiguity because of virtual inheritance
    C c;
    c.hello();
    c.A::hello();
    c.B::hello();
    return 0;
}
