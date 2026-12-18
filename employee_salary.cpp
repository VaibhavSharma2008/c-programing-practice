#include <iostream>
#include <iomanip>
using namespace std;

// Write your code here
void calculateSalary() {
    double HoursWorked;
    double HourlyRate;
    double salary=0;
    std::cin >> HourlyRate >> HoursWorked;
    if (HoursWorked>40){
        salary=40*HourlyRate;
        std::cout<< fixed << setprecision(2);
        std::cout<<"Regular Pay: "<<salary<<std::endl;
        HoursWorked-=40;
        salary+=HoursWorked*HourlyRate*1.5;
        std::cout<<"Overtime Pay: "<<HoursWorked*HourlyRate*1.5<<endl;
        std::cout<<"Total Pay: "<<salary;
    }
    else{
        salary=HoursWorked*HourlyRate;
        std::cout<< "Regular Pay: " <<salary<<std::endl;
        std::cout<< "Overtime Pay: " <<0.00<<std::endl;
        std::cout<< "Total Pay: " << salary<<std::endl;
    }

}

// Locked code
int main() {
    calculateSalary();
    return 0;
}