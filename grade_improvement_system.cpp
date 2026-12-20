#include <iostream>

int& lowest(int marks[],int n){
    int index=0;
    for(int i=0; i<n; i++){
        if(marks[index]>marks[i]){
            index=i;
        }
    }
    return  marks[index];
}

int& highest(int marks[], int n){
    int index=0;
    for(int i=0;i<n ;i++){
        if(marks[index]<marks[i]){
            index=i;
        }
    }
    return marks[index];
}

void raise(int& mark, int step){
    mark+=step;
    if(mark>100){
        mark=100;
    }
}

int main(){
    int num_students;
    std::cin>>num_students;
    int marks[100];
    for(int i=0; i<num_students; i++){
        int temp;
        std::cin>>temp;
        marks[i]=temp;
    }
    int num_rounds;
    std::cin>>num_rounds;
    int increment;
    std::cin>>increment;
    for(int i = 0; i<num_rounds; i++){
        raise(lowest(marks,num_students),increment);
    }
    std::cout << "Marks:";

    for (int i = 0; i < num_students; i++) {
        std::cout << " " << marks[i];
    }

    std::cout << std::endl;
    std::cout << "Highest: " << highest(marks, num_students);
    return 0;
}