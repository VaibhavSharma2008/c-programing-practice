#include <iostream>
#include <iomanip>

class ElectricityBill{
private:
    int units;
    float energyCharge(){
        if (units>200){
            int temp = units;
            temp-=200;
            return (100*3 + 100*4.5 + temp*6);
        }
        else if ((units>100) && (units<=200)){
            int temp = units;
            temp-=100;
            return (100*3 + temp*4.5);
        }
        else{
            return (units*3);
        }
    }
    double surgeCharge(){
        if (units>200){
            return (0.05*energyCharge());
        }
        else{
            return 0;
        }
    }

public:
    void setUnits(int u){
        units=u;
    }
    double calculateBill(){
        return (energyCharge()+surgeCharge());
    }
    void display(){
        std::cout << std::fixed << std::setprecision(2);
        std::cout<< "Energy Charge: "<< energyCharge() << std::endl;
        std::cout << "Surcharge: " << surgeCharge() << std::endl;
        std::cout << "Total Bill: " << calculateBill();
    }
};
int main(){
    int input;
    std::cin>> input;
    ElectricityBill e1;
    e1.setUnits(input);
    e1.display();

    return 0;
}