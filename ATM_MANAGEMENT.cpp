#include <iostream>
using namespace std;
class Bank {
public:
    string name;
    float balance;
    int pin;
    Bank() {
        pin = 1234;   
    }
    void deposit(float amount) {
        balance += amount;
        cout<<"Amount Deposited Successfully\n";
    }
    void withdraw(float amount) {
        if (amount <= balance) {
            balance -= amount;
            cout<<"Amount Withdrawn Successfully\n";
        } else {
            cout<<"Insufficient Balance\n";
        }
    }
    void display() {
        cout<<"\nAccount Holder : " << name;
        cout<<"\nCurrent Balance : " << balance << endl;
    }
};
int main() {
    Bank b;
    int choice, enteredPin;
    float amount;
    cout<<"Enter Account Holder Name: ";
    cin>>b.name;
    cout<<"Enter Initial Balance: ";
    cin>>b.balance;
    cout<<"\n1. Deposit";
    cout<<"\n2. Withdraw";
    cout<<"\n3. Check Balance";
    cout<<"\nEnter Choice: ";
    cin>>choice;
    if (choice == 1 || choice == 2) {
        cout<<"Enter PIN: ";
        cin>>enteredPin;
        if (enteredPin != b.pin) {
            cout<<"Incorrect PIN\n";
            return 0;
        }
    }
    switch (choice) {
        case 1:
            cout<<"Enter Amount: ";
            cin>>amount;
            b.deposit(amount);
            break;
        case 2:
            cout<<"Enter Amount: ";
            cin>>amount;
            b.withdraw(amount);
            break;
        case 3:
            cout<<"\nBalance Inquiry\n";
            break;
        default:
            cout<<"Invalid Choice\n";
            return 0;
    }
    b.display();
    return 0;
}
