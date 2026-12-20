#include <iostream>

int* getLargest(int arr[],int n){
    int largest=arr[0];
    int* lag_add=&arr[0];
    for(int i=0;i<n;i++){
        if(largest<arr[i]){
            lag_add=&arr[i];
            largest=arr[i];
        }
    }
    return lag_add;
}

int& getSmallest(int arr[],int n){
    int smallest=arr[0];
    int& sml_add=arr[0];
    for(int i= 0; i<n; i++){
        if(smallest>arr[i]){
            smallest=arr[i];
            sml_add=arr[i];
        }
    }
    return sml_add;
    
}

int main() {
    int arr[5] = {30, 10, 50, 20, 40};

    *getLargest(arr, 5) += 10;
    getSmallest(arr, 5) -= 5;

    for (int i : arr) {
        std::cout << i << " ";
    }
}