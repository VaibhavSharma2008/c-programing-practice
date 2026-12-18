#include <iostream>
#include <string>
#include <cctype>
using namespace std;

// Write your code here
void analysePassword() {
    std::string password;
    int upper=0;
    int lower=0;
    int digits=0;
    int special=0;
    bool is_strong;
    std::cin >> password;
    int size = password.length();

    for(int i = 0 ; i<size; i++){
        char ch = password[i];
        if (islower(ch)){
            lower++;
        }
        else if (isupper(ch)){
            upper++;
        }
        else if (isdigit(ch)){
            digits++;
        }
        else{
            special++;
        }}    
    if (size>=8 && lower>0 && upper>0 && digits>0 && special>0){
        is_strong=true;
    }
    else{
        is_strong=false;
    }
    std::cout<< "Uppercase: "<< upper<<std::endl;
    std::cout << "Lowercase: " << lower << std::endl;
    std::cout << "Digits: " << digits << std::endl;
    std::cout << "Special: " << special << std::endl;
    if (is_strong){
        std::cout << "Password: Strong";
    }
    else{
        std::cout<< "Password: Weak";
    }
    }

// Locked code
int main() {
    analysePassword();
    return 0;
}