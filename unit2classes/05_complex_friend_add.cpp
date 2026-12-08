// Unit 2 - Program 5: Complex numbers with constructor and friend function
#include <iostream>
using namespace std;

class Complex {
    double real, imag;

public:
    Complex(double r = 0, double i = 0) : real(r), imag(i) {}
    void display() {
        cout << real << (imag >= 0 ? " + " : " - ") << (imag >= 0 ? imag : -imag) << "i" << endl;
    }
    friend Complex add(Complex a, Complex b);
};

Complex add(Complex a, Complex b) {
    return Complex(a.real + b.real, a.imag + b.imag);
}

int main() {
    double r1, i1, r2, i2;
    cout << "Enter first complex number (real imag): ";
    cin >> r1 >> i1;
    cout << "Enter second complex number (real imag): ";
    cin >> r2 >> i2;
    Complex c1(r1, i1), c2(r2, i2);
    cout << "Sum = ";
    add(c1, c2).display();
    return 0;
}
