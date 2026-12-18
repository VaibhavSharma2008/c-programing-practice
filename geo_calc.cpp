#include <iostream>
#include <iomanip>
using namespace std;

// Write your code here
void calculate() {
    double length;
    double bredth;
    std::cin>> length>>bredth;
    double area=length*bredth;
    double para=2*length*bredth;
    std::cout<<fixed << setprecision(2);
    std::cout<< "Area of the rectange: "<<area<<std::endl;
    std::cout<< "Perimeter of the rectangle: "<<para;
}

// Locked code
int main() {
    calculate();
    return 0;
}