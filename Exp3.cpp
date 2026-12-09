#include <iostream>
#include <string>
using namespace std;

class ATM {
private:
    string userPIN;
    double balance;

public:
    ATM(string pin, double initialBalance) {
        userPIN = pin;
        balance = initialBalance;
    }

    bool authenticate(string enteredPIN) {
        return enteredPIN == userPIN;
    }

    void menu() {
        int choice;
        do {
            cout << "\n===== ATM Menu =====\n";
            cout << "1. Check Balance\n";
            cout << "2. Deposit Money\n";
            cout << "3. Withdraw Money\n";
            cout << "4. Exit\n";
            cout << "Enter your choice: ";
            cin >> choice;

            switch (choice) {
                case 1:
                    checkBalance();
                    break;
                case 2:
                    deposit();
                    break;
                case 3:
                    withdraw();
                    break;
                case 4:
                    cout << "Thank you for using the ATM. Goodbye!\n";
                    break;
                default:
                    cout << "Invalid choice. Try again.\n";
            }
        } while (choice != 4);
    }

    void checkBalance() {
        cout << "Your current balance is: ₹" << balance << endl;
    }

    void deposit() {
        double amount;
        cout << "Enter amount to deposit: ₹";
        cin >> amount;
        if (amount > 0) {
            balance += amount;
            cout << "Deposit successful. New balance: ₹" << balance << endl;
        } else {
            cout << "Invalid amount.\n";
        }
    }

    void withdraw() {
        double amount;
        cout << "Enter amount to withdraw: ₹";
        cin >> amount;
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawal successful. New balance: ₹" << balance << endl;
        } else {
            cout << "Insufficient balance or invalid amount.\n";
        }
    }
};

int main() {
    string pin;
    ATM atm("1234", 5000.0); // Default PIN and initial balance

    cout << "Welcome to the ATM!\n";
    cout << "Enter your PIN: ";
    cin >> pin;

    if (atm.authenticate(pin)) {
        cout << "Authentication successful.\n";
        atm.menu();
    } else {
        cout << "Incorrect PIN. Access denied.\n";
    }

    return 0;
}
