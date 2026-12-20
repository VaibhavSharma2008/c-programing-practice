#include <iostream>
#include <string>
class Book{
private:
    std::string title;
    int pages;
public:
    Book(){
        std::cout<< "Defalut book created: ";
        title="Untitled";
        pages=0;
    }
    Book(std::string t,int p){
        std::cout<< "Book created: " <<t;
        title=t;
        pages=p;
    }
    void display(){
        std::cout<<"Title"<<title<<std::endl;
        std::cout<<"Pages"<< pages<<std::endl;
    }
    ~Book(){
        std::cout<<"Book destroyed: " <<title<<std::endl;
    }
};

int main(){
    int entries;
    std::cin>>entries;
    for(int i = 0; i< entries; i++){
        char command;
        std::cin>>command;
        if(command=='D'){
            Book b1;
        }
        else if(command=='P'){
            std::string title;
            int pages;
            std::cin>> title;
            std::cin>> pages;
            Book b1(title,pages);
        }
    }
    return 0;
}