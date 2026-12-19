#include <iostream>
#include <string>
#include <cctype>
class PasswordPolicy{
private:
    int strong=0;
    int weak=0;
    bool longEnough(std::string password) {
    return password.length() >= 8;
    }
    bool hasType(std::string password, char type){  
        for(int i =0; i<std::size(password);i++){
            char ch=password[i];
            if (type == 'U'){
                if (std::isupper(ch)){
                    return true;
                }
            }
            else if(type =='L'){
                if (std::islower(ch)){
                    return true;
                }
            }
            else if (type=='D'){
                if (std::isdigit(ch)){
                    return true;
                }
            }
            else if(type=='S'){
                if (!std::isalnum(ch)){
                    return true;
                }
            }
        }
        return false;
    }

public:
    void check(std::string password){
        bool l=longEnough(password);
        bool u=hasType(password,'U');
        bool lo=hasType(password,'L');
        bool d=hasType(password,'D');
        bool s=hasType(password,'S');
        bool isstrong=l&&u&&lo&&d&&s;
        std::string mis="";
        if(!l){
            mis+="length ";
        }
        if(!u){
            mis+="uppercase ";
        }
        if(!lo){
            mis+="lowercase ";
        }
        if(!d){
            mis+="digit ";
        }
        if(!s){
            mis+="special ";
        }
        if (isstrong){
            std::cout << password << ": Strong"<<std::endl;
            strong++;
        }
        else{
            weak++;
            mis.pop_back();
            std::cout << password << ": Weak (missing: "<< mis <<")"<<std::endl;
        }
    }

    void summary(){
        std::cout << "Strong: " << strong<< ", Weak: " <<weak;
    }
};

int main(){
    int input;
    int strong_pas=0;
    std::cin>> input;
    PasswordPolicy p1;
    for (int i = 0; i<input; i++){
        std::string pas;
        std::cin>> pas;
        p1.check(pas);
    }
    p1.summary();
    return 0;
}