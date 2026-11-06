// 6. Create a class Student that uses a copy constructor to copy the details from one student to another.

#include <iostream>
using namespace std;

class Student {
    public:
    string name, semester, department;
    int rollNumber;


    Student(int rollNumber, string name, string semester, string department){
        this->rollNumber = rollNumber;
        this->name = name;
        this->semester = semester;
        this->department = department;
    }
    Student(Student& s1){
        this->rollNumber = s1.rollNumber;
        this->name = s1.name;
        this->semester = s1.semester;
        this->department = s1.department;
    }
    void display(){
        cout<<"Roll Number: "<<rollNumber<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Semester: "<<semester<<endl;
        cout<<"Department: "<<department<<endl;
    }
};
int main(){
    
    Student s1(12, "Kharaj Chakraborty", "2nd", "Computer Science");
    s1.display();
    cout<<"Invoking Copy Constructor"<<endl;
    Student s2(s1);
    s2.display();

}
