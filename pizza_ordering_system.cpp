#include <iostream>
#include <cstring>

class Pizza{
private:
    char size;
    int toppings;
    bool cheese;
    

public: 
    Pizza(char s= 'M',int t=1,bool c=false){
        size=s;
        toppings=t;
        cheese=c;
    }
    int price(){
        if(size=='S'){
            if (cheese){
                return (150+toppings*40+60);
            }
            else{
                return (150+toppings*40);
            }
        }
        else if (size=='M'){
            if (cheese){
                return (250+toppings*40+60);
            }
            else{
                return (250+toppings*40);
            }
        }
        else if (size=='L'){
            if (cheese){
                return (350+toppings*40+60);
            }
            else{
                return (350+toppings*40);
            }
        }
        else{
            return 0;
        }
    }

    void display(){
        if(cheese){
            std::cout<<"Pizza: " <<size<<", "<<"Toppings: " <<toppings <<", "<<"Cheese: Yes, Price: "<<price()<<std::endl;
        }
        else{
            std::cout<<"Pizza: " <<size<<", "<<"Toppings: " <<toppings <<", "<<"Cheese: No, Price: "<<price()<<std::endl;
        }
    }
};

int main(){
    int order;
    std::cin>>order;
    for (int i =0 ; i<order; i++){
        int cmd;
        std::cin>>cmd;
        if (cmd==0){
            Pizza p1;
            p1.display();
        }
        else if(cmd==1){
            char size;
            std::cin>>size;
            Pizza p1(size);
            p1.display();
        }
        else if (cmd==2){
            char size;
            int top;
            std::cin>>size>>top;
            Pizza p1(size,top);
            p1.display();
        }
        else if (cmd==3){
            char size;
            int top;
            bool cheese;
            std::cin>>size>>top>> cheese;
            Pizza p1(size,top,cheese);
            p1.display();
        }
    }
    return 0;
}