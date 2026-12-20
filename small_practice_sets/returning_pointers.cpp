#include <iostream>

int* getLargest(int* x,int* y){
    if(*x>=*y){
        return x;
    }
    else if (*x==*y){
        return x;
    }
    else{
        return y;
    }
}

int main(){
    int x=0;
    int y=2;
    getLargest(&x,&y);
    return 0;
}