#include <iostream>
using namespace std;

class Account {
private:
    double balance;  // Private data (encapsulation)

public:
    Account(double initialBalance) {
        if (initialBalance > 0) {
            balance = initialBalance;
        } else {
            balance = 0;
        }
    }

    // Getter method to access the private data
    double getBalance() {
        return balance;
    }

    // Setter method to modify the private data
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
        }
    }
};

int main() {
    Account myAccount(1000);  // Creating an Account object

    myAccount.deposit(500);  // Deposit money
    cout << "Balance after deposit: " << myAccount.getBalance() << endl;

    myAccount.withdraw(200);  // Withdraw money
    cout << "Balance after withdrawal: " << myAccount.getBalance() << endl;

    return 0;
}
