#include <iostream>
#include <iomanip>
#include <limits>
#include <string>

using namespace std;

const int CORRECT_PIN = 1126;          // Demo PIN only; do not use real banking credentials.
const int MAX_ATTEMPTS = 3;
const double INITIAL_BALANCE = 75000.0;

void showReceipt(double amount, double balance) {
    cout << "\n========== ATM RECEIPT ==========\n";
    cout << fixed << setprecision(2);
    cout << "Transaction amount: Rs. " << amount << '\n';
    cout << "Remaining balance:  Rs. " << balance << '\n';
    cout << "=================================\n";
}

double getPositiveAmount() {
    double amount;
    while (true) {
        cout << "Enter amount (Rs.): ";
        if (cin >> amount && amount > 0) {
            return amount;
        }

        cout << "Invalid amount. Please enter a number greater than zero.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

bool withdraw(double amount, double& balance) {
    if (amount > balance) {
        cout << "Insufficient balance.\n";
        return false;
    }

    balance -= amount;
    cout << fixed << setprecision(2);
    cout << "Please collect your cash: Rs. " << amount << '\n';
    return true;
}

int main() {
    double balance = INITIAL_BALANCE;
    int enteredPin = 0;
    bool authenticated = false;

    cout << "=================================\n";
    cout << "          WELCOME TO ATM\n";
    cout << "=================================\n";
    cout << "You have " << MAX_ATTEMPTS << " attempts to enter your PIN.\n";

    for (int attempt = 1; attempt <= MAX_ATTEMPTS; ++attempt) {
        cout << "Enter PIN: ";
        if (!(cin >> enteredPin)) {
            cout << "Invalid input. Please enter digits only.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            --attempt;
            continue;
        }

        if (enteredPin == CORRECT_PIN) {
            authenticated = true;
            break;
        }

        cout << "Incorrect PIN. Attempts remaining: "
             << (MAX_ATTEMPTS - attempt) << '\n';
    }

    if (!authenticated) {
        cout << "Three incorrect attempts. Please take your card back.\n";
        return 0;
    }

    char continueChoice = 'n';

    do {
        int option;
        double transactionAmount = 0.0;
        bool transactionCompleted = false;

        cout << "\n========== TRANSACTION MENU ==========\n";
        cout << "1. Fast Cash (enter your own amount)\n";
        cout << "2. Current Withdrawal (select an amount)\n";
        cout << "3. Balance Inquiry\n";
        cout << "4. Fund Transfer\n";
        cout << "5. Exit\n";
        cout << "Select an option: ";

        if (!(cin >> option)) {
            cout << "Invalid input. Please enter a menu number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (option) {
            case 1:
                transactionAmount = getPositiveAmount();
                transactionCompleted = withdraw(transactionAmount, balance);
                break;

            case 2: {
                int cashOption;
                cout << "\nSelect withdrawal amount:\n";
                cout << "1. Rs. 1,000\n";
                cout << "2. Rs. 5,000\n";
                cout << "3. Rs. 2,000\n";
                cout << "4. Rs. 10,000\n";
                cout << "5. Enter another amount\n";
                cout << "Your choice: ";

                if (!(cin >> cashOption)) {
                    cout << "Invalid input.\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    break;
                }

                switch (cashOption) {
                    case 1: transactionAmount = 1000; break;
                    case 2: transactionAmount = 5000; break;
                    case 3: transactionAmount = 2000; break;
                    case 4: transactionAmount = 10000; break;
                    case 5: transactionAmount = getPositiveAmount(); break;
                    default:
                        cout << "Wrong selection.\n";
                        break;
                }

                if (transactionAmount > 0) {
                    transactionCompleted = withdraw(transactionAmount, balance);
                }
                break;
            }

            case 3:
                cout << fixed << setprecision(2);
                cout << "Your current balance is Rs. " << balance << '\n';
                break;

            case 4:
                cout << "Fund transfer is not available in this project yet.\n";
                break;

            case 5:
                continueChoice = 'n';
                cout << "Thank you for using the ATM.\n";
                continue;

            default:
                cout << "Wrong menu option. Please try again.\n";
                break;
        }

        if (transactionCompleted) {
            char receiptChoice;
            cout << "Would you like a receipt? (y/n): ";
            cin >> receiptChoice;
            if (receiptChoice == 'y' || receiptChoice == 'Y') {
                showReceipt(transactionAmount, balance);
            }
        }

        cout << "\nWould you like to perform another transaction? (y/n): ";
        cin >> continueChoice;

    } while (continueChoice == 'y' || continueChoice == 'Y');

    cout << "\nThank you for using the ATM. Have a nice day!\n";
    return 0;
}
