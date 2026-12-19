#include <iostream>

inline double calculateCharge(double weight, double rate=40, double packingfees=25){   
    return (weight*rate+packingfees);
}

int main(){
    int input;
    std::cin>> input;
    double total=0;
    double highest=0;
    for(int i = 0; i<input ; i++){
        int temp;
        std::cin>>temp;
        if (temp==1){
            double wei;
            std::cin>>wei;
            double charge=calculateCharge(wei);
            total+=charge;
            if (highest<charge){
                highest=charge;
            }
            std::cout<< "Charge: " << charge<<std::endl;
        }
        else if (temp==2){
            double wei;
            double ra;
            std::cin>>wei>>ra;
            double charge=calculateCharge(wei,ra);
            total+=charge;
            if (highest<charge){
                highest=charge;
            }
            std::cout<< "Charge: " << charge<<std::endl;
        }
        else if(temp==3){
            double wei;
            double ra;
            double pac;
            std::cin>>wei>>ra>>pac;
            double charge=calculateCharge(wei,ra,pac);
            total+=charge;
            if (highest<charge){
                highest=charge;
            }
            std::cout<< "Charge: " << charge<<std::endl;
        }
    }
    std::cout<< "Total Charge: " << total<<std::endl;
    std::cout << "Highest Charge: " <<highest<<std::endl;
    return 0;   
}