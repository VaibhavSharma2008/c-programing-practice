#include <iostream>
#include <sstream>
#include <string>

inline double calculateFee(double tutionFees,double hostelFees=0,double transportFees=500, double scholarship=0){
    double fees= tutionFees+hostelFees+transportFees-scholarship;
    return fees;
}

int main(){
    int input;
    std::cin >> input;
    for (int i=0;i<input;i++){
        std::string line;
        std::getline(std::cin>>std::ws,line);
        std::istringstream ss(line);
        int value[4];
        int temp;
        int count=0;
        while(ss>>temp){
            value[count]=temp;
            count++;
        }
        if (count==1){
            std::cout << calculateFee(value[0])<<std::endl;
        }
        else if (count==2){
            std::cout<< calculateFee(value[0],value[1])<<std::endl;
        }
        else if(count==3){
            std::cout<<calculateFee(value[0],value[1],value[2])<<std::endl;
        }
        else if(count==4){
            std::cout<<calculateFee(value[0],value[1],value[2],value[3])<<std::endl;
        }
    }


    return 0;
}