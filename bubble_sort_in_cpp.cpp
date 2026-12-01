#include <iostream>


int main(){
    int a1[]={1,2,33,4,5,666,32,65,55,11};
    for(int i=0; i<sizeof(a1)/sizeof(a1[0])-1; i++ ){
        for(int j=0; j < sizeof(a1)/sizeof(a1[0])-i-1 ; j++){
            int temp;
            if(a1[j]>a1[j+1]){
                temp=a1[j];
                a1[j]=a1[j+1];
                a1[j+1]=temp;
            }
        }
    }
    for(int element: a1){
        std::cout<<element<<std::endl;
    }
    return 0;
}