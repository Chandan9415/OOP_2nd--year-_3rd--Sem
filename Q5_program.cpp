<<<<<<< HEAD
#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolder;
    double balance;

public:

    void createAccount() {

        cout << "Enter Account Number: ";
        cin >> accountNumber;

        cout << "Enter Account Holder Name: ";
        cin >> accountHolder;

        cout << "Enter Initial Balance: ";
        cin >> balance;

        cout << "\nAccount created successfully!\n";
    }

    void deposit() {

        double amount;

        cout << "\nEnter amount to deposit: ";
        cin >> amount;

        if (amount > 0) {
            balance = balance + amount;

            cout << "Amount deposited successfully.\n";
        }
        else {
            cout << "Invalid amount!\n";
        }
    }

    void withdrawMoney() {

        double amount;

        cout << "\nEnter amount to withdraw: ";
        cin >> amount;

        if (amount <= 0) {
            cout << "Invalid amount!\n";
        }
        else if (amount > balance) {
            cout << "Insufficient balance!\n";
        }
        else {
            balance = balance - amount;

            cout << "Please collect your money.\n";
            cout << "Remaining Balance: " << balance << endl;
        }
    }

    void display() {

        cout << "\n========== ACCOUNT DETAILS ==========\n";

        cout << "Account Number : " << accountNumber << endl;
        cout << "Account Holder : " << accountHolder << endl;
        cout << "Balance        : " << balance << endl;

        cout << "=====================================\n";
    }
};


int main() {

    BankAccount account;

    int choice;

    account.createAccount();

    do {

        cout << "\n========== BANK MENU ==========\n";
        cout << "1. Display Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                account.display();
                break;

            case 2:
                account.deposit();
                break;

            case 3:
                account.withdrawMoney();
                break;

            case 4:
                cout << "\nThank you for using our State bank of india!\n";
                break;

            default:
                cout << "\nInvalid choice!\n";
        }

    } while (choice != 4);

    return 0;
=======
#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolder;
    double balance;

public:

    void createAccount() {

        cout << "Enter Account Number: ";
        cin >> accountNumber;

        cout << "Enter Account Holder Name: ";
        cin >> accountHolder;

        cout << "Enter Initial Balance: ";
        cin >> balance;

        cout << "\nAccount created successfully!\n";
    }

    void deposit() {

        double amount;

        cout << "\nEnter amount to deposit: ";
        cin >> amount;

        if (amount > 0) {
            balance = balance + amount;

            cout << "Amount deposited successfully.\n";
        }
        else {
            cout << "Invalid amount!\n";
        }
    }

    void withdrawMoney() {

        double amount;

        cout << "\nEnter amount to withdraw: ";
        cin >> amount;

        if (amount <= 0) {
            cout << "Invalid amount!\n";
        }
        else if (amount > balance) {
            cout << "Insufficient balance!\n";
        }
        else {
            balance = balance - amount;

            cout << "Please collect your money.\n";
            cout << "Remaining Balance: " << balance << endl;
        }
    }

    void display() {

        cout << "\n========== ACCOUNT DETAILS ==========\n";

        cout << "Account Number : " << accountNumber << endl;
        cout << "Account Holder : " << accountHolder << endl;
        cout << "Balance        : " << balance << endl;

        cout << "=====================================\n";
    }
};


int main() {

    BankAccount account;

    int choice;

    account.createAccount();

    do {

        cout << "\n========== BANK MENU ==========\n";
        cout << "1. Display Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                account.display();
                break;

            case 2:
                account.deposit();
                break;

            case 3:
                account.withdrawMoney();
                break;

            case 4:
                cout << "\nThank you for using our State bank of india!\n";
                break;

            default:
                cout << "\nInvalid choice!\n";
        }

    } while (choice != 4);

    return 0;
>>>>>>> 8b3365d (Program number 5)
}