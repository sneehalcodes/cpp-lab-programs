// Unit 4 - Program 2: Virtual functions and runtime polymorphism
#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() { cout << "Some animal sound\n"; }
    virtual ~Animal() {}
};
class Dog : public Animal {
public:
    void sound() override { cout << "Dog says: Woof\n"; }
};
class Cat : public Animal {
public:
    void sound() override { cout << "Cat says: Meow\n"; }
};
class Cow : public Animal {
public:
    void sound() override { cout << "Cow says: Moo\n"; }
};

int main() {
    Animal* animals[4];
    animals[0] = new Dog();
    animals[1] = new Cat();
    animals[2] = new Cow();
    animals[3] = new Animal();

    for (int i = 0; i < 4; i++) {
        animals[i]->sound();   // decided at runtime
        delete animals[i];
    }
    return 0;
}
