// Unit 3 - Program 1: Single and multilevel inheritance
#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person(string n, int a) : name(n), age(a) {}
    void showPerson() { cout << "Name: " << name << ", Age: " << age << endl; }
};

// Single inheritance: Person -> Student
class Student : public Person {
protected:
    int roll;

public:
    Student(string n, int a, int r) : Person(n, a), roll(r) {}
    void showStudent() {
        showPerson();
        cout << "Roll: " << roll << endl;
    }
};

// Multilevel inheritance: Person -> Student -> GradStudent
class GradStudent : public Student {
    string thesis;

public:
    GradStudent(string n, int a, int r, string t) : Student(n, a, r), thesis(t) {}
    void showGrad() {
        showStudent();
        cout << "Thesis: " << thesis << endl;
    }
};

int main() {
    cout << "--- Single inheritance ---\n";
    Student s("Anita", 19, 21);
    s.showStudent();
    cout << "\n--- Multilevel inheritance ---\n";
    GradStudent g("Rohan", 23, 5, "Machine Learning");
    g.showGrad();
    return 0;
}
