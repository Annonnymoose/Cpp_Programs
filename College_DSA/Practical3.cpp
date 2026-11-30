#include <iostream>
using namespace std;

class BankAccount {
private:
    // Encapsulated data (hidden from outside)
    double balance;

public:
    BankAccount(double initial_balance = 0.0) {
        if (initial_balance >= 0) {
            balance = initial_balance;
        } else {
            balance = 0;
        }
    }

    // Abstraction: User doesn't need to know how the balance is modified, just that these functions exist
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << endl;
        } else {
            cout << "Invalid deposit amount.\n";
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrew: $" << amount << endl;
        } else {
            cout << "Insufficient funds or invalid amount.\n";
        }
    }

    double get_balance() const {
        return balance;
    }
};

int main() {
    BankAccount account(500.0);
    account.deposit(200.0);
    account.withdraw(100.0);
    cout << "Current Balance: $" << account.get_balance() << endl;
    return 0;
}