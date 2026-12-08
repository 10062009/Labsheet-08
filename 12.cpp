#include <iostream>
using namespace std;

// Bank Account class
class BankAccount {
private:
    float balance;

public:
    // Initialize balance
    BankAccount() {
        balance = 0;
    }

    // Deposit money
    void deposit(float amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Amount deposited successfully\n";
        }
        else {
            cout << "Invalid deposit amount\n";
        }
    }

    // Withdraw money
    void withdraw(float amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Amount withdrawn successfully\n";
        }
        else {
            cout << "Insufficient balance or invalid amount\n";
        }
    }

    // Display balance
    void display() {
        cout << "Current balance: " << balance;
    }
};

int main() {
    BankAccount account;
    float amount;

    cout << "Enter deposit amount: ";
    cin >> amount;
    account.deposit(amount);

    cout << "Enter withdrawal amount: ";
    cin >> amount;
    account.withdraw(amount);

    account.display();

    return 0;
}
