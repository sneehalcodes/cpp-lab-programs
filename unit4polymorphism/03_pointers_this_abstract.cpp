// Unit 4 - Program 3: Pointers, this pointer and abstract classes
#include <iostream>
using namespace std;

// Abstract class (has a pure virtual function)
class Shape {
public:
    virtual double area() = 0;
    virtual void display() = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
    double radius;

public:
    Circle(double radius) { this->radius = radius; }   // this pointer
    double area() override { return 3.14159 * radius * radius; }
    void display() override { cout << "Circle, radius " << radius << ", area " << area() << endl; }
};

class Square : public Shape {
    double side;

public:
    Square(double side) { this->side = side; }
    double area() override { return side * side; }
    void display() override { cout << "Square, side " << side << ", area " << area() << endl; }
};

// method chaining using this pointer
class Counter {
    int value = 0;

public:
    Counter& add(int n) { value += n; return *this; }
    Counter& multiply(int n) { value *= n; return *this; }
    int get() { return value; }
};

int main() {
    // Shape s;   // error: cannot create an object of an abstract class
    Shape* p1 = new Circle(5);
    Shape* p2 = new Square(4);
    p1->display();
    p2->display();
    delete p1;
    delete p2;

    Counter c;
    c.add(5).multiply(3).add(2);
    cout << "Counter value: " << c.get() << endl;

    int x = 10;
    int* ptr = &x;
    *ptr = 20;
    cout << "x after changing through pointer: " << x << endl;
    return 0;
}
