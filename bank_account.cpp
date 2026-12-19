#include <iostream>
using namespace std;

// Write your class here
class BankAccount{
private:
    int balance;
    int declined=0;
public:
    void setBalance(int amount){
        balance=amount;
    }
    void deposit(int amount){
        balance+=amount;
    }
    void withdraw(int amount){
        if(balance>=amount){
            balance-=amount;
        }
        else{
            declined++;
        }
    }
    void report(){
        std::cout<< "Balance: "<<balance<<std::endl;
        std::cout << "Declined: " << declined;
    }
};


// Locked code
int main() {
    BankAccount account;
    int balance, n;
    cin >> balance >> n;

    account.setBalance(balance);

    for (int i = 0; i < n; i++) {
        char operation;
        int amount;
        cin >> operation >> amount;

        if (operation == 'D')
            account.deposit(amount);
        else if (operation == 'W')
            account.withdraw(amount);
    }

    account.report();
    return 0;
}