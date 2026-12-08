// Unit 3 - Program 2: Multiple and hierarchical inheritance
#include <iostream>
using namespace std;

// ----- Multiple inheritance -----
class Teacher {
public:
    void teach() { cout << "Teaching a class\n"; }
};
class Researcher {
public:
    void research() { cout << "Doing research\n"; }
};
class Professor : public Teacher, public Researcher {
public:
    void guide() { cout << "Guiding PhD students\n"; }
};

// ----- Hierarchical inheritance -----
class Shape {
protected:
    double a, b;

public:
    void setData(double x, double y) { a = x; b = y; }
};
class Rect : public Shape {
public:
    double area() { return a * b; }
};
class Triangle : public Shape {
public:
    double area() { return 0.5 * a * b; }
};

int main() {
    cout << "--- Multiple inheritance ---\n";
    Professor p;
    p.teach();
    p.research();
    p.guide();

    cout << "\n--- Hierarchical inheritance ---\n";
    Rect r;
    r.setData(5, 4);
    Triangle t;
    t.setData(6, 3);
    cout << "Rectangle area: " << r.area() << endl;
    cout << "Triangle area : " << t.area() << endl;
    return 0;
}
