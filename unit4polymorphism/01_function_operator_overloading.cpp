// Unit 4 - Program 1: Function and operator overloading
#include <iostream>
#include <cmath>
using namespace std;

// ----- Function overloading -----
double area(double r) { return 3.14159 * r * r; }          // circle
double area(double l, double b) { return l * b; }          // rectangle
double area(double a, double b, double c) {                // triangle (Heron)
    double s = (a + b + c) / 2;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

// ----- Operator overloading -----
class Complex {
    double real, imag;

public:
    Complex(double r = 0, double i = 0) : real(r), imag(i) {}
    Complex operator+(const Complex& c) { return Complex(real + c.real, imag + c.imag); }
    Complex operator-(const Complex& c) { return Complex(real - c.real, imag - c.imag); }
    void display() { cout << real << " + " << imag << "i" << endl; }
};

int main() {
    cout << "Circle area (r=3)      : " << area(3.0) << endl;
    cout << "Rectangle area (4x5)   : " << area(4.0, 5.0) << endl;
    cout << "Triangle area (3,4,5)  : " << area(3.0, 4.0, 5.0) << endl;

    Complex c1(5, 3), c2(2, 4);
    cout << "\nc1 + c2 = ";
    (c1 + c2).display();
    cout << "c1 - c2 = ";
    (c1 - c2).display();
    return 0;
}
