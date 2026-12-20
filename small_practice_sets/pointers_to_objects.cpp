#include <iostream>

class Account {
private:
    int balance;

public:
    Account(int b) : balance(b) {}

    int getBalance() {
        return balance;
    }

    void deposit(int amount) {
        balance += amount;
    }
};

Account* getRicher(Account* a, Account* b){
    if((a->getBalance())>(b->getBalance())){
        return a;
    }
    else if((a->getBalance())==(b->getBalance())){
        return a;
    }
    else{
        return b;
    }
}

int main(){
    Account a(500);
    Account b(800);

    getRicher(&a, &b)->deposit(100);
    return 0;
}