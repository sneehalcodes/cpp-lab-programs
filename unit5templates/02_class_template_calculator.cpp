// Unit 5 - Program 2: Class template calculator
#include <iostream>
using namespace std;

template <class T>
class Calculator {
    T a, b;

public:
    Calculator(T x, T y) : a(x), b(y) {}
    T add() { return a + b; }
    T subtract() { return a - b; }
    T multiply() { return a * b; }
    T divide() { return a / b; }
};

int main() {
    Calculator<int> ci(20, 6);
    cout << "Integer calculator (20, 6)\n";
    cout << "Add: " << ci.add() << ", Sub: " << ci.subtract()
         << ", Mul: " << ci.multiply() << ", Div: " << ci.divide() << endl;

    Calculator<double> cd(20.5, 4.2);
    cout << "\nDouble calculator (20.5, 4.2)\n";
    cout << "Add: " << cd.add() << ", Sub: " << cd.subtract()
         << ", Mul: " << cd.multiply() << ", Div: " << cd.divide() << endl;
    return 0;
}
