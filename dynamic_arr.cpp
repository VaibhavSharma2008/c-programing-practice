#include <iostream>

void append(int*& arr,int& n, int value){
    int* temp=new int[n+1];

    for(int i = 0; i<n;i++){
        temp[i]=arr[i];
    }
    temp[n]=value;
    delete arr;
    n++;
}



int main() {
    int n = 3;
    int* arr = new int[n]{10, 20, 30};

    append(arr, n, 40);
    append(arr, n, 50);

    for (int i = 0; i < n; i++) {
        std::cout << arr[i] << " ";
    }

    delete[] arr;
}