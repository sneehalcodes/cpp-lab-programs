// Unit 3 - Program 5: Function overriding and access specifiers
#include <iostream>
#include <string>
using namespace std;

class Account {
protected:
    double balance;

public:
    Account(double b) : balance(b) {}
    void show() { cout << "Account balance: " << balance << endl; }
};

class SavingsAccount : public Account {
    double rate;

public:
    SavingsAccount(double b, double r) : Account(b), rate(r) {}
    // overrides Account::show
    void show() {
        Account::show();      // call the base version
        cout << "Interest rate: " << rate << "%\n";
        cout << "Interest earned: " << balance * rate / 100 << endl;
    }
};

int main() {
    Account a(10000);
    SavingsAccount s(20000, 4.5);
    a.show();
    cout << endl;
    s.show();
    return 0;
}
