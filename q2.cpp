#include <iostream>
using namespace std;
int main() {
    int pin, tries = 0, choice;
    float balance = 5000, amount;
    do {
        cout << "Enter PIN: ";
        cin >> pin;
        tries = tries + 1;
        if (pin != 4321 && tries == 3) {
            cout << "Card Blocked!";
            return 0;
        }
        if (pin != 4321) cout << "Wrong PIN" << endl;
    } while (pin != 4321);
    do {
        cout << "\n1. Balance \n2. Deposit \n3. Withdraw \n4. Exit \nChoice: ";
        cin >> choice;
        if (choice == 1) {
            cout << "Balance: " << balance << endl;
        }
        else if (choice == 2) {
            cout << "Deposit amount: ";
            cin >> amount;
            balance = balance + amount;
            cout << "New Balance: " << balance << endl;
        }
        else if (choice == 3) {
            cout << "Withdraw amount: ";
            cin >> amount;
            if (amount <= balance) {
                balance = balance - amount;
                cout << "New Balance: " << balance << endl;
            } else {
                cout << "Not enough balance!" << endl;
            }
        }
    } while (choice != 4);
    cout << "Thank you!";
    return 0;
}
