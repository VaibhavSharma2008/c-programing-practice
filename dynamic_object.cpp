#include <iostream>

class Student {
private:
    int marks;

public:
    Student(int m=0) : marks(m) {
    }

    void increase(int amount) {
        marks += amount;
    }

    int getMarks() {
        return marks;
    }
};

Student* createStudent(int marks){
    Student* stu= new Student(marks);
    return stu;
}

void reward(Student& s, int bonus){
    s.increase(bonus);
}   

Student* createStudent(int marks[],int n){
    Student* temp=new Student[n];
    for(int i =0 ; i<n; i++){
        temp[i].increase(marks[i]);
    }
    return temp;
}
Student& getBest(Student* arr,int n){
    int largest=arr[0].getMarks();
    int index=0;
    for(int i=0; i<n;i++){
        if(largest==arr[i].getMarks()){
            continue;
        }
        else if(largest<arr[i].getMarks()){
            index=i;
            largest=arr[i].getMarks();
        }
    }
    return arr[index];
}
int main() {
    Student* ptr = createStudent(70);

    reward(*ptr, 10);

    std::cout << ptr->getMarks();

    delete ptr;
}