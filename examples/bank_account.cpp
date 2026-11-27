#include <iomanip>
#include <iostream>
#include <string>
#include <utility>

class BankAccount {
public:
    BankAccount(std::string owner, double opening_balance)
        : owner_(std::move(owner)), balance_(opening_balance >= 0.0 ? opening_balance : 0.0) {}

    bool deposit(double amount) {
        if (amount <= 0.0) return false;
        balance_ += amount;
        return true;
    }

    bool withdraw(double amount) {
        if (amount <= 0.0 || amount > balance_) return false;
        balance_ -= amount;
        return true;
    }

    void print_summary() const {
        std::cout << owner_ << " balance: $" << std::fixed << std::setprecision(2)
                  << balance_ << '\n';
    }

private:
    std::string owner_;
    double balance_;
};

int main() {
    BankAccount account("Example account", 50.00);
    account.deposit(25.00);
    account.withdraw(10.00);
    account.print_summary();
}
