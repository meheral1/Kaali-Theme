
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class BankAccount {
private:
    string accountHolder;
    int accountNumber;
    double balance;

public:
    BankAccount(string name, int number, double amount)
        : accountHolder(name), accountNumber(number), balance(amount) {}

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit successful!\n";
        }
        else {
            cout << "Invalid deposit amount.\n";
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawal successful!\n";
        }
        else {
            cout << "Insufficient balance or invalid amount.\n";
        }
    }

    void display() const {
        cout << "\n--- Account Details ---\n";
        cout << "Holder: " << accountHolder << '\n';
        cout << "Account: " << accountNumber << '\n';
        cout << "Balance: $" << fixed << setprecision(2)
             << balance << '\n';
    }
};

int main() {
    BankAccount account("Meher Ali", 10245, 15000.00);

    account.display();

    account.deposit(2500.50);
    account.withdraw(1200.00);

    account.display();

    return 0;
}
