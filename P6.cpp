#include <bits/stdc++.h>
using namespace std;

class BankAccount {
private:
    double balance;
public:
    BankAccount(double initialBalance) : balance(initialBalance) {}

    void withdraw(double amount) {
        if (amount <= 0) {
            throw invalid_argument("Withdrawal amount must be greater than zero.");
        }
        if (amount > balance) {
            throw runtime_error("Insufficient balance for this withdrawal.");
        }
        balance -= amount;
        cout << "Withdrawn: $" << amount << " | Remaining Balance: $" << balance << endl;
    }
};

int main() {
    BankAccount account(500.0);
    double testAmounts[] = {150.0, -20.0, 900.0};

    for (double amt : testAmounts) {
        try {
            account.withdraw(amt);
        } catch (const invalid_argument& e) {
            cout << "[Invalid Argument] " << e.what() << endl;
        } catch (const runtime_error& e) {
            cout << "[Runtime Error] " << e.what() << endl;
        } catch (...) {
            cout << "[Unknown Error] An unexpected error occurred." << endl;
        }
    }
    return 0;
}