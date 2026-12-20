#include <iostream>

void removeAt(int*& arr,int& n,int position){
    int* temp=new int[n-1];
    int count=0;
    for(int i = 0; i < n; i++){
        if(i==position){
            continue;
        }
        temp[count]=arr[i];
        count++;
    }
    delete[] arr;
    n--;
    arr=temp;

}

int main() {
    int n = 5;
    int* arr = new int[n]{10, 20, 30, 40, 50};

    removeAt(arr, n, 2);
    removeAt(arr, n, 0);

    for (int i = 0; i < n; i++) {
        std::cout << arr[i] << " ";
    }

    delete[] arr;
}