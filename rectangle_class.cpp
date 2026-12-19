#include <iostream>
using namespace std;

// Write your class here
class Rectangle{
public:
    int length;
    int width;

    int perimeter(){
        return (2*(length+width));
    }
    bool isSquare(){
        if (length==width){
            return true;
        }
        else{
            return false;
        }
    }
    int area(){
        return length*width;
    }
};

// Locked code
int main() {
    Rectangle r;
    cin >> r.length >> r.width;

    cout << "Area: " << r.area() << endl;
    cout << "Perimeter: " << r.perimeter() << endl;
    cout << "Square: " << (r.isSquare() ? "Yes" : "No");

    return 0;
}