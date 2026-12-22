#include <iostream>
using namespace std;
class BankAccount {
    double balance;
public:
    BankAccount(double b) : balance(b) {}
    void displayBalance() const { cout << "Balance: " << balance << '\n'; }
    BankAccount operator+(const BankAccount& account) const {
        return BankAccount(balance + account.balance);
    }
    bool operator==(const BankAccount& account) const {
        return balance == account.balance;
    }
};
int main() {
    double balance1, balance2;
    cout << "Enter balance for Account 1: ";
    cin >> balance1;
    cout << "Enter balance for Account 2: ";
    cin >> balance2;
    BankAccount account1(balance1);
    BankAccount account2(balance2);
    BankAccount account3 = account1 + account2;
    cout << "\nCombined Account Balance:\n";
    account3.displayBalance();
    cout << (account1 == account2
                 ? "Both accounts have identical balances.\n"
                 : "The accounts have different balances.\n");
}