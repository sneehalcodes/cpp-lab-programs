// Unit 4 - Program 4: Overloading ++, ==, << and >>
#include <iostream>
using namespace std;

class Counter {
    int value;

public:
    Counter(int v = 0) : value(v) {}
    Counter& operator++() { ++value; return *this; }        // prefix
    Counter operator++(int) { Counter t = *this; value++; return t; }  // postfix
    bool operator==(const Counter& c) { return value == c.value; }
    friend ostream& operator<<(ostream& out, const Counter& c) {
        out << "Counter(" << c.value << ")";
        return out;
    }
    friend istream& operator>>(istream& in, Counter& c) {
        cout << "Enter value: ";
        in >> c.value;
        return in;
    }
};

int main() {
    Counter a, b(5);
    cin >> a;
    cout << "a = " << a << ", b = " << b << endl;
    ++a;
    cout << "After ++a : " << a << endl;
    a++;
    cout << "After a++ : " << a << endl;
    cout << (a == b ? "a and b are equal" : "a and b are not equal") << endl;
    return 0;
}
