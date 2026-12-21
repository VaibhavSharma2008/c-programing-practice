#include <iostream>

class Account {
private:
    int balance;

public:
    Account(int b) : balance(b) {}

    Account(const Account& a):balance(a.balance){

    }

    void deposit(int amount) {
        balance += amount;
    }

    int getBalance() {
        return balance;
    }
};

int main() {
    Account a(500);
    Account b(a);

    b.deposit(200);

    std::cout << a.getBalance() << " "
              << b.getBalance();
}