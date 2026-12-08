// Unit 5 - Program 5: Banking application with templates and exceptions
#include <iostream>
#include <string>
using namespace std;

class InsufficientFunds {
public:
    double needed;
    InsufficientFunds(double n) : needed(n) {}
};

class InvalidAmount {};

template <class T>
class Account {
    string holder;
    T balance;

public:
    Account(string h, T b) : holder(h), balance(b) {}
    void deposit(T amt) {
        if (amt <= 0) throw InvalidAmount();
        balance += amt;
    }
    void withdraw(T amt) {
        if (amt <= 0) throw InvalidAmount();
        if (amt > balance) throw InsufficientFunds(amt - balance);
        balance -= amt;
    }
    void show() { cout << holder << "'s balance: " << balance << endl; }
};

int main() {
    Account<double> acc("Snehal", 5000);
    acc.show();
    try {
        acc.deposit(2000);
        acc.show();
        acc.withdraw(1000);
        acc.show();
        acc.withdraw(9000);
    } catch (InsufficientFunds& e) {
        cout << "Error: insufficient funds, short by " << e.needed << endl;
    } catch (InvalidAmount&) {
        cout << "Error: invalid amount" << endl;
    }

    try {
        acc.deposit(-50);
    } catch (InvalidAmount&) {
        cout << "Error: invalid amount" << endl;
    }
    return 0;
}
