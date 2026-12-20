#include <iostream>

int* createCopy(const int* original, int n){
    int* arr=new int[n];
    for(int i=0 ; i<n; i++){
        arr[i]=original[i];
    }
    return arr;
}

int main() {
    int arr[3] = {10, 20, 30};

    int* copy = createCopy(arr, 3);

    copy[0] = 100;

    std::cout << arr[0] << " " << copy[0];

    delete[] copy;
    return 0;
}