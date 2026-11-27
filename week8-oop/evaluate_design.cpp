#include <iostream>
using namespace std;

// ==========================================
// THE BAD DESIGN
// ==========================================
class BadBankAccount {
public:
    double balance;

    BadBankAccount() {
        balance = 0.0;
    }
};

// ==========================================
// THE GOOD DESIGN
// ==========================================
class GoodBankAccount {
private:
    double balance;

public:
    GoodBankAccount() {
        balance = 0.0;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
        }
    }

    double getBalance() {
        return balance;
    }
};

int main() {
    cout << "--- Testing BAD Design ---" << endl;

    BadBankAccount badAccount;

    // Direct access with no validation
    badAccount.balance = -5000;

    cout << "Bad Account Balance: "
         << badAccount.balance << endl;

    cout << "\n--- Testing GOOD Design ---" << endl;

    GoodBankAccount goodAccount;

    // This would cause an error because balance is private:
    // goodAccount.balance = -5000;

    // We must use the safe method
    goodAccount.deposit(1000);

    cout << "Good Account Balance: "
         << goodAccount.getBalance() << endl;

    return 0;
}