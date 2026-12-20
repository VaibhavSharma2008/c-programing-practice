#include <iostream>

void modify(int* p,int& r){
    *p+=10;
    r=2*r;
    p=&r;
    *p+=5;
}

int main() {
    int a = 10;
    int b = 20;

    int* ptr = &a;

    modify(ptr, b);

    std::cout << a << " " << b << " " << *ptr;

    return 0;
}