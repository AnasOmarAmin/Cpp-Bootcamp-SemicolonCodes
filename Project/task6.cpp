#include <iostream>
using namespace std;
int main() {
    int pin = 1234;
    int enteredPin;
    double balance = 5000;
    int choice;
    double amount;
    cout << "--- Welcome to ATM System ---" << endl;
    cout << "Please enter your PIN: ";
    cin >> enteredPin;
    if (enteredPin != pin) {
        cout << "Error: Invalid password! Access Denied." << endl;
        return 0;}
    cout << "Login Successful!" << endl;
    do {cout << "\n--- Main Menu ---" << endl;
        cout << "1. Balance Inquiry" << endl;
        cout << "2. Withdraw Operation" << endl;
        cout << "3. Logout" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Your current balance is: $" << balance << endl;
                break;
            case 2:
                cout << "Enter amount to withdraw: ";
                cin >> amount;
                if (amount > balance) {
                    cout << "Error: Insufficient funds!" << endl;
                } else {
                    balance -= amount;
                    cout << "Withdrawal successful! Remaining balance: $" << balance << endl;
                }break;
            case 3:
                cout << "Thank you for using our ATM. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;}
    } while (choice != 3);
    return 0;}