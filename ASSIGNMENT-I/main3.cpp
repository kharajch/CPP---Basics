// 3. Define a class Employee with data members like id, name, and salary. Create an array of objects and input/display the data.

#include <iostream>
using namespace std;

class Employee{
    public:
    string id, name;
    int salary;

    void setData(){
        cout<<"Enter Name: ";
        cin>>this->name;
        cout<<"Enter Id: ";
        cin>>this->id;
        cout<<"Enter Salary: ";
        cin>>this->salary;
    }
    void dispaly(){
        cout<<"Id: "<<id<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Salary: "<<salary<<endl;
    }
};

int main(){
    Employee e1[10];

    for (int i = 0; i < 2; i++)
    {
        e1[i].setData();
    }
    cout<<endl<<endl;
    for (int i = 0; i < 2; i++)
    {
        e1[i].dispaly();
    }
}