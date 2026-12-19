#include <iostream>
#include <string>
class Thermostat{
private:
    int temperature=24;
    int rejected=0;
public:
    void setTemperature(int t){
        if (16<=t && 30>=t){
            temperature=t;
        }
        else{
            rejected++;
        }
    }
    void increase(){
        int temp = temperature+1;
        setTemperature(temp);
    }
    void decrease(){
        int temp = temperature-1;
        setTemperature(temp);
    }
    void getTemperature(){
        std::cout << "Temperature: " << temperature;
    }
    void getRejected(){
        std::cout << "Rejected: " << rejected;
    }
};

int main(){
    int input;
    int initTemp;
    std::cin>> initTemp >> input;
    Thermostat t1;
    t1.setTemperature(initTemp);
    for (int i = 0 ; i<input ; i++){
        std::string command;
        std::cin>> command;
        if (command=="up"){
            t1.increase();
        }
        else if (command=="down"){
            t1.decrease();
        }
        else if (command=="set"){
            int t;
            std::cin >> t;
            t1.setTemperature(t);
        }
    }
    return 0;
}