#include <iostream>
#include <iomanip>
class Ticket{
private:
    const int ticketNo;
    double distance;
    char coach;
    static int count;
public:
    Ticket(int no, double d,char c='S'):ticketNo(no),distance(d),coach(c){
        count++;
    }
    double fare(){
        if(coach=='S'){
            double temp = distance;
            if (temp<50){
                return 50;
            }
            else{
                return distance*1;
            }
        }
        else if(coach=='A'){
            double temp = distance*2.5;
            if (temp<50){
                return 50;
            }
            else{
                return distance*2.5;
            }
        }
        else if(coach=='F'){
            double temp = distance*4;
            if (temp<50){
                return 50;
            }
            else{
                return distance*4;
            }
        }
    }
    
    void display(){
        std::cout << std::fixed <<std::setprecision(2);
        std::cout<< "Ticket: "<<ticketNo <<"Coach: "<<coach <<"Fare: "<<fare()<<std::endl;          
    }
    int static getter(){
        return count;
    }
};

int Ticket::count=0;
int main(){
    int input;
    std::cin>>input;
    for(int i =0 ; i < input; i++){
        int temp;
        std::cin>>temp;
        if(temp==2){
            int tic;
            int dis;
            std::cin>>tic>>dis;
            Ticket t1(tic,dis);
            t1.display();
        }
        else if (temp==3){
            int tic;
            int dis;
            char cla;
            std::cin>>tic>>dis>>cla;
            Ticket t1(tic,dis,cla);
            t1.display();
        }
    std::cout<<"Total Tickets: "<< Ticket::getter();
    }
    return 0;
}