#include <iostream>

class Student {
private:
    int marks;

public:
    Student(int m) : marks(m) {}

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

int main() {
    Student* ptr = createStudent(70);

    reward(*ptr, 10);

    std::cout << ptr->getMarks();

    delete ptr;
}