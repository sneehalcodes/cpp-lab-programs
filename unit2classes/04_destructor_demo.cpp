// Unit 2 - Program 4: Constructor and destructor order
#include <iostream>
#include <string>
using namespace std;

class Demo {
    string name;

public:
    Demo(string n) : name(n) { cout << "Constructor: " << name << endl; }
    ~Demo() { cout << "Destructor : " << name << endl; }
};

int main() {
    cout << "main starts\n";
    Demo a("A");
    {
        cout << "inner block starts\n";
        Demo b("B");
        cout << "inner block ends\n";
    }
    Demo* c = new Demo("C");
    delete c;
    cout << "main ends\n";
    return 0;
}
