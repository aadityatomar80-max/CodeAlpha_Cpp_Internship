//Banking System
#include <iostream>
#include <vector>
using namespace std;

class Transaction {
public:
    string type;
    double amount;
    Transaction(string t, double a) : type(t), amount(a) {}
};

class Account {
public:
    string name;
    double balance;
    vector<Transaction> history;

    Account(string n, double b = 0) : name(n), balance(b) {}

    void deposit(double amt) {
        balance += amt;
        history.push_back(Transaction("Deposit", amt));
    }

    void withdraw(double amt) {
        if (amt <= balance) {
            balance -= amt;
            history.push_back(Transaction("Withdraw", amt));
        } else {
            cout << "Insufficient balance!\n";
        }
    }

    void showHistory() {
        cout << "Transaction History for " << name << ":\n";
        for (auto &t : history)
            cout << t.type << ": " << t.amount << endl;
    }
};

int main() {
    Account acc("Aadi", 1000);
    acc.deposit(500);
    acc.withdraw(200);
    acc.showHistory();
    cout << "Final Balance: " << acc.balance << endl;
    return 0;
}
