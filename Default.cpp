#include <iostream>
using namespace std;

class BankAccount {
public:
    string name;
    int balance;

    BankAccount() {
        name = "Unknown";
        balance = 0;
    }

    void display() {
        cout << "Account Holder: " << name << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAccount acc1;
    acc1.display();
    return 0;
}
