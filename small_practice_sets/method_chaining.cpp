#include <iostream>

class Counter {
private:
    int count = 0;

public:
    Counter& add(int count){
        this->count+=count;
        return *this;
    }

    Counter& subtract(int count){
        this->count-=count;
        return *this;
    }

    int getCount() {
        return count;
    }
};

int main(){
    Counter c;

    c.add(10).add(5).subtract(3);

    std::cout << c.getCount();
    return 0;
}