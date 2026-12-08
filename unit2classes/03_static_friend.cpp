// Unit 2 - Program 3: Static members and friend functions
#include <iostream>
#include <string>
using namespace std;

class Student {
    int roll;
    string name;
    static int count;   // shared by all objects

public:
    Student(int r, string n) : roll(r), name(n) { count++; }
    static int getCount() { return count; }
    friend void showDetails(const Student& s);
};

int Student::count = 0;

// friend function can access private members
void showDetails(const Student& s) {
    cout << "Roll: " << s.roll << ", Name: " << s.name << endl;
}

int main() {
    cout << "Students so far: " << Student::getCount() << endl;
    Student s1(1, "Ravi");
    Student s2(2, "Meera");
    Student s3(3, "Karan");
    showDetails(s1);
    showDetails(s2);
    showDetails(s3);
    cout << "Total students: " << Student::getCount() << endl;
    return 0;
}
