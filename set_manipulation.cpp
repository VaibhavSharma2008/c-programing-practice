#include <iostream>
#include <string>

int& seat(int seats[], int position){
    return seats[position-1];
}
void swapRef(int& x, int& y){
    int temp = x;
    x=y;
    y=temp;
}

int main(){
    int seats;
    std::cin>> seats;
    int seat_nums[seats];
    for (int i = 0 ; i<seats; i++){
        std::cin>>seat_nums[i];
    }
    int commands;
    std::cin>>commands;
    for (int i = 0; i<commands;i++){
        std::string cmd;
        std::cin>>cmd;
        if (cmd=="set"){
            int p1;
            int p2;
            std::cin>> p1 >> p2;
            seat(seat_nums,p1)=p2;
        }
        else if (cmd=="add"){
            int p1;
            int p2;
            std::cin>> p1>>p2;
            seat(seat_nums,p1)+=p2;
        }  
        else if (cmd=="swap"){
            int p1;
            int p2;
            std::cin>>p1;
            std::cin>>p2;
            swapRef(seat(seat_nums,p1),seat(seat_nums,p2));
        }
        else if (cmd=="show"){
            std::cout<<"Seats: ";
            for(int i:seat_nums){
                std::cout<<i<<std::endl;
            }
        }
    }
    return 0;
}