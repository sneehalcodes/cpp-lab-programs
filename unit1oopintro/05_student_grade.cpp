// Unit 1 - Program 5: Student with 5 subjects, grade function and mark validation
#include <iostream>
#include <string>
using namespace std;

class Student {
    string name;
    int marks[5];
    int total;
    float percentage;

    char findGrade() {
        if (percentage >= 90) return 'A';
        if (percentage >= 75) return 'B';
        if (percentage >= 60) return 'C';
        if (percentage >= 40) return 'D';
        return 'F';
    }

public:
    void accept() {
        cout << "Enter name: ";
        getline(cin, name);
        total = 0;
        for (int i = 0; i < 5; i++) {
            do {
                cout << "Enter marks for subject " << i + 1 << " (0-100): ";
                cin >> marks[i];
                if (marks[i] < 0 || marks[i] > 100)
                    cout << "Invalid marks, try again.\n";
            } while (marks[i] < 0 || marks[i] > 100);
            total += marks[i];
        }
        percentage = total / 5.0;
    }
    void display() {
        cout << "\nName       : " << name << endl;
        cout << "Total      : " << total << " / 500" << endl;
        cout << "Percentage : " << percentage << " %" << endl;
        cout << "Grade      : " << findGrade() << endl;
    }
};

int main() {
    Student s;
    s.accept();
    s.display();
    return 0;
}
