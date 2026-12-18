#include <iostream>
#include <iomanip>
using namespace std;

// Write your code here
void analyseMarks() {
    int turns;
    double total=0;
    double avg;
    int greater_avg=0;
    std::cin>> turns;
    int* marks =new int[turns];
    for(int i=0; i<turns; i++){
        std::cin>>marks[i];
    }
    int highest=marks[0];
    int lowest=marks[0];
    for(int i=0; i < turns; i++){
        if(marks[i]>highest){
            highest=marks[i];
        }
        else if (lowest >marks[i]){
            lowest=marks[i];
        }
        total+=marks[i];
    }
    avg = total/turns;
    for(int i=0;i<turns;i++){
        if (marks[i]>avg){
            greater_avg++;
        }
    }
    std::cout << fixed << setprecision(2);
    std::cout << "Highest: "<<highest<<std::endl;
    std::cout << "Lowest: " << lowest <<std::endl;
    std::cout << "Average: " << avg << std::endl;
    std::cout << "Above Average: " << greater_avg;
    delete[] marks;
}

// Locked code
int main() {
    analyseMarks();
    return 0;
}