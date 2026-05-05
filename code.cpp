#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Account {
public:
    int accountNumber;
    string accountHolder;
    double balance;

    Account(int accNo, string name, double bal) 
        : accountNumber(accNo), accountHolder(name), balance(bal) {}

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "\nDeposit Successful! New Balance: $" << balance << endl;
        } else {
            cout << "\nInvalid amount!" << endl;
        }
    }

    bool withdraw(double amount) {
        if (amount > balance) {
            cout << "\nInsufficient funds!" << endl;
            return false;
        }
        balance -= amount;
        cout << "\nWithdrawal Successful! New Balance: $" << balance << endl;
        return true;
    }

    void display() const {
        cout << "Acc No: " << accountNumber << " | Holder: " << accountHolder << " | Balance: $" << balance << endl;
    }
};

int main() {
    vector<Account> accounts;
    int choice;

    while (true) {
        cout << "\n--- Simple Banking System ---\n";
        cout << "1. Create Account\n2. Deposit\n3. Withdraw\n4. Display All Accounts\n5. Exit\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            int accNo; string name; double bal;
            cout << "Enter Account Number: "; cin >> accNo;
            cout << "Enter Name: "; cin.ignore(); getline(cin, name);
            cout << "Enter Initial Balance: "; cin >> bal;
            accounts.push_back(Account(accNo, name, bal));
            cout << "Account created successfully!\n";
        } else if (choice == 2) {
            int accNo; double amt;
            cout << "Enter Account Number: "; cin >> accNo;
            bool found = false;
            for (auto &acc : accounts) {
                if (acc.accountNumber == accNo) {
                    cout << "Enter Amount to Deposit: "; cin >> amt;
                    acc.deposit(amt);
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Account not found!\n";
        } else if (choice == 3) {
            int accNo; double amt;
            cout << "Enter Account Number: "; cin >> accNo;
            bool found = false;
            for (auto &acc : accounts) {
                if (acc.accountNumber == accNo) {
                    cout << "Enter Amount to Withdraw: "; cin >> amt;
                    acc.withdraw(amt);
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Account not found!\n";
        } else if (choice == 4) {
            cout << "\n--- Account List ---\n";
            for (const auto &acc : accounts) acc.display();
        } else if (choice == 5) {
            cout << "Exiting system. Goodbye!\n";
            break;
        } else {
            cout << "Invalid choice! Please try again.\n";
        }
    }
    return 0;
}
