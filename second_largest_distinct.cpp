#include <iostream>
using namespace std;

// Write your code here
void findLargest() {
    int input;
    std::cin >> input;
    int* num = new int [input];
    //taking input of array
    for (int i = 0 ; i<input; i++){
        int temp;
        std::cin>> temp;
        num[i]=temp;
    }
    int largest=num[0];
    int second_largest=-1001;
    for(int i = 1 ; i<input ; i++){
        if(num[i]>largest){
            largest=num[i];
        }
    }
    bool n;
    std::cout<< "Largest: " << largest;
    if(input==1){
        std::cout << "No second largest" <<std::endl;
    }
    else{
        for (int i = 0; i < input; i++) {
            if (num[i] < largest && num[i] > second_largest) {
                second_largest = num[i];
            }
        }
        std::cout << "Second largest: " << second_largest;
    }
    delete[] num;
}

// Locked code
int main() {
    findLargest();
    return 0;
}