#include <iostream>
#include <string>
#include <iomanip>
struct Account{
    std::string name;
    double balance;
};

void deposit(Account& a, double amount){
        a.balance+=amount;
    }
    void transfer(Account& from,Account& to, double amount){
        if(from.balance>=amount){
            from.balance-=amount;
            to.balance+=amount;
        }
    }

int main(){
    int acc;
    std::cin>> acc;
    Account list_acc[acc];
    for(int i = 0; i< acc; i++){
        std::string n;
        double balance;
        std::cin>>n;
        std::cin>>balance;
        list_acc[i].name=n;
        list_acc[i].balance=balance;
    }
    
    int commands;
    std::cin>>commands;

    for(int i =0 ; i<commands; i++){
        char option;
        std::cin>>option;
        if(option=='D'){
            int account_number;
            double amount;
            std::cin>>account_number;
            std::cin>>amount;
            deposit(list_acc[account_number-1],amount);
        }
        else if(option=='T'){
            int account_number1;
            int account_number2;
            double amount;
            std::cin>>account_number1;
            std::cin>>account_number2;
            std::cin>>amount;
            transfer(list_acc[account_number1-1],list_acc[account_number2-1],amount);
        }
        else if(option=='S'){
            for(int i=0 ; i<acc;i++){
                std::cout<<std::fixed<<std::setprecision(2);
                std::cout<<list_acc[i].name<<": "<<list_acc[i].balance<<std::endl;
            }
        }
    }
    return 0;
}