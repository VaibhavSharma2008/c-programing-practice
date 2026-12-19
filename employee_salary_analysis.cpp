#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Write your code here
double calculateSalary(double basic, int overtime) {
    return ((basic)+(basic*0.1)+(overtime*200));
}

void employeeReport() {
    int input;
    std::cin >> input;

    double total=0;

    std::string name_high;
    double sal_high=0;

    for(int i = 0 ; i<input ; i ++ ){
        std::string name;
        int base_salary;
        int overtime_hours;

        std::cin>>name>>base_salary>>overtime_hours;

        double net_salary=calculateSalary(base_salary,overtime_hours);

        if (net_salary>sal_high){
            name_high=name;
            sal_high=net_salary;
        }

        std::cout << fixed << setprecision(2);
        std::cout << name << ": " << net_salary <<std::endl;

        total+=net_salary;      
    }
    std::cout << fixed << setprecision(2);
    std::cout << "Highest Paid: " << name_high << std::endl;
    std::cout << "Total Expenditure: " << total;
}

// Locked code
int main() {
    employeeReport();
    return 0;
}