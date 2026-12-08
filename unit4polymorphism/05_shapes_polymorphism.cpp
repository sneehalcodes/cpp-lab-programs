// Unit 4 - Program 5: Array of base class pointers with pure virtual functions
#include <iostream>
#include <string>
using namespace std;

class Shape {
protected:
    string name;

public:
    Shape(string n) : name(n) {}
    virtual double area() = 0;
    virtual double perimeter() = 0;
    void print() {
        cout << name << ": area = " << area() << ", perimeter = " << perimeter() << endl;
    }
    virtual ~Shape() {}
};

class Rectangle : public Shape {
    double l, b;

public:
    Rectangle(double l, double b) : Shape("Rectangle"), l(l), b(b) {}
    double area() override { return l * b; }
    double perimeter() override { return 2 * (l + b); }
};

class Circle : public Shape {
    double r;

public:
    Circle(double r) : Shape("Circle"), r(r) {}
    double area() override { return 3.14159 * r * r; }
    double perimeter() override { return 2 * 3.14159 * r; }
};

class Square : public Shape {
    double s;

public:
    Square(double s) : Shape("Square"), s(s) {}
    double area() override { return s * s; }
    double perimeter() override { return 4 * s; }
};

int main() {
    Shape* shapes[3] = {new Rectangle(4, 6), new Circle(3), new Square(5)};
    for (int i = 0; i < 3; i++) {
        shapes[i]->print();
        delete shapes[i];
    }
    return 0;
}
