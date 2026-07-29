#include <iostream>
#include <iomanip>
using namespace std;

class ATM {
private:
    int pin;
    double balance;

public:
    ATM() {
        pin = 1234;
        balance = 1000000;
    }

    bool verifyPin(int enteredPin) {
        return enteredPin == pin;
    }

    void checkBalance() {
        cout << fixed << setprecision(2);
        cout << "\nCurrent Balance: $" << balance << endl;
    }

    void depositMoney() {
        double amount;

        cout << "\nEnter amount to deposit: $";
        cin >> amount;

        if (amount > 0) {
            balance += amount;
            cout << fixed << setprecision(2);
            cout << "Money deposited successfully!" << endl;
            cout << "Updated Balance: $" << balance << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    void withdrawMoney() {
        double amount;

        cout << "\nEnter amount to withdraw: $";
        cin >> amount;

        if (amount <= 0) {
            cout << "Invalid withdrawal amount!" << endl;
        } else if (amount > balance) {
            cout << "Insufficient balance!" << endl;
        } else {
            balance -= amount;
            cout << fixed << setprecision(2);
            cout << "Please collect your money." << endl;
            cout << "Remaining Balance: $" << balance << endl;
        }
    }
};

int main() {
    ATM atm;

    int enteredPin;
    int choice;

    cout << "===== Welcome to ATM =====" << endl;
    cout << "Enter your PIN: ";
    cin >> enteredPin;

    if (!atm.verifyPin(enteredPin)) {
        cout << "Incorrect PIN!" << endl;
        return 0;
    }

    do {
        cout << "\n===== ATM Menu =====" << endl;
        cout << "1. Check Balance" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                atm.checkBalance();
                break;

            case 2:
                atm.depositMoney();
                break;

            case 3:
                atm.withdrawMoney();
                break;

            case 4:
                cout << "\nThank you for using the ATM!" << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 4);


    return 0;
}