#include <iostream>

void update(int*& p, int& x){
    *p+=5;
    x=x*3;
    p=&x;
    *p-=10;
}

int main() {
    int a = 10;
    int b = 20;

    int* ptr = &a;

    update(ptr, b);

    std::cout << a << " " << b << " " << *ptr;

    return 0;
}