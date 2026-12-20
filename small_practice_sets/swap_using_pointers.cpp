#include <iostream>

void swapValues(int* x, int* y){
    int* temp;
    temp=x;
    x=y;
    y=temp;
    std::cout<<"x: "<<*x<<std::endl;
    std::cout<<"y: "<<*y<<std::endl;
}
int main(){
    int x=3;
    int y=1;
    swapValues(&x,&y);
    return 0;
}