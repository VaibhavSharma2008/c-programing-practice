#include <iostream>
#include <string>

class Engine{
private:
    int horsepower;
public:
    Engine(int hp): horsepower(hp){
        std::cout<<"Engine (hp "<<horsepower<<") built"<<std::endl;
    }
    ~Engine(){
        std::cout<<"Engine (hp "<<horsepower<<") removed."<<std::endl;
    }
};

class Wheels{
private:    
    int size;
public:
    Wheels(int s):size(s){
        std::cout<<"Wheels ("<<size<<"inch) fitted."<<std::endl;
    }
    ~Wheels(){
        std::cout<<"Wheels ("<<size<<"inch) removed."<<std::endl;
    }
};

class Car{
private:
    std::string model;
    Engine engine;
    Wheels wheels;
public:
    Car(std::string m, int hp, int s):engine(hp),wheels(s),model(m){
        std::cout<< "Car"<<model<<"assembled" <<std::endl;
    }
    ~Car(){
        std::cout<<"Car "<<model<<" dismantled"<<std::endl;
    }
    void testDrive(){
        std::cout<<"Test drive: "<<model<<" OK"<<std::endl;
    }
};
int main(){
    int cars;
    std::cin>> cars;
    for (int i =0 ; i<cars;i++){
        std::string model;
        int hp;
        int ws;
        std::cin>>model>>hp>>ws;
        Car c1(model,hp,ws);
        c1.testDrive();
    }
    return 0;
}