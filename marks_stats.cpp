#include <iostream>
#include <iomanip>
void computeStats(int marks[], int n, int& lowest, int& highest, double& average){
    highest=marks[0];
    lowest=marks[0];
    double total=0;
    for (int i = 0; i<n; i++){
        if(highest<marks[i]){
            highest=marks[i];
        }
        if(lowest>marks[i]){
            lowest=marks[i];
        }
        total+=marks[i];
    }
    average=(total/(double)n);
}
int main(){
    int input;
    std::cin>> input;
    int var[4];
    for (int i=0 ; i<input; i++){
        int temp;
        std::cin>> temp;
        var[i]=temp;
    }
    int low;
    int high;
    double avg;
    computeStats(var,input,low,high,avg);
    
    std::cout << std::fixed<<std::setprecision(2);
    std::cout<< "Lowest: " << low<<std::endl;
    std::cout<< "Highest: " << high<< std::endl;
    std::cout<< "Average: " << avg<< std::endl;
    std::cout<< "Range: " << (high-low)<<std::endl;
    return 0;
}