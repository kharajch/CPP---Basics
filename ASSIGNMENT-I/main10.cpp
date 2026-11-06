// 10. Define a class Student that keeps track of the total number of students using a static data member and a static function.

#include <iostream>
using namespace std;

class Student {
    public:
    string name, semester, department;
    int rollNumber;
    static int count;

    Student(int rollNumber, string name, string semester, string department){
        this->rollNumber = rollNumber;
        this->name = name;
        this->semester = semester;
        this->department = department;
        count++;
    }
    void display(){
        cout<<"Roll Number: "<<rollNumber<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Semester: "<<semester<<endl;
        cout<<"Department: "<<department<<endl;
    }
    static void numOfStudents(){
        cout<<"The Number Of Students Are: "<<count<<endl;
    }
};
int Student::count = 0;
int main(){
    
    Student s1(12, "Kharaj Chakraborty", "2nd", "Computer Science");
    s1.display();
    Student s2(15, "Puranjan Saha", "2nd", "Computer Science");
    s2.display();
    Student::numOfStudents();
}
