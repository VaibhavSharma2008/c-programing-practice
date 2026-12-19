#include <iostream>
#include <cmath>
#include <iomanip>
struct Coordinate{
    int x;
    int y;
};

class Segment{
private:
    Coordinate c1;
    Coordinate c2;
public:
    void setEnds(Coordinate ob1, Coordinate ob2);
    double length();
    void report();
};
void Segment::setEnds(Coordinate ob1,Coordinate ob2){
    c1=ob1;
    c2=ob2;
}
double Segment::length(){
    return std::sqrt(std::pow((c2.x-c1.x),2) + std::pow((c2.y-c1.y),2));
}

void Segment::report(){
    std::cout << std::fixed<< std::setprecision(2);
    std::cout<< "Length: " << length() <<std::endl;
    std::cout<< "Midpoint: " << (double)(c1.x +c2.x)/2 << " "<< (double)(c1.y +c2.y)/2 << std::endl;
    if (c1.x==c2.x){
        std::cout<< "Orientation: Vertical";
    }
    else if (c1.y==c2.y){
        std::cout<< "Orientation: Horizontal";
    }
    else{
        std::cout<< "Orientation: Slanted";
    }
}
int main(){
    int x;
    int y;
    int z;
    int s;
    std::cin>> x>> y>>z>>s;
    Coordinate c1;
    Coordinate c2;
    c1.x=x;
    c1.y=y;
    c2.x=z;
    c2.y=s;
    Segment s1;
    s1.setEnds(c1,c2);
    s1.report();

    return 0;
}