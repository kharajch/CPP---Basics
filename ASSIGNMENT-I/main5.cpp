/*
5. Write a program using a class Rectangle that calculates area using:
A default constructor (sets length and breadth to 1)
A parameterized constructor
*/

#include <iostream>
using namespace std;

class Rectangle{
    public:
    float length, breadth;

    Rectangle(){
        this->length = 1;
        this->breadth = 1;
    }
    Rectangle(float length, float breadth){
        this->length = length;
        this->breadth = breadth;
    }
    void display(){
        cout<<"Length Is: "<<length<<" Unit"<<endl;
        cout<<"Breadth Is: "<<breadth<<" Unit"<<endl;
    }
    void area(){
        cout<<"Area Is: "<<(length*breadth)<<" Sq. Unit"<<endl;
    }
};

int main(){
   Rectangle r1;
   r1.display();
   r1.area();
   Rectangle r2(5, 6);
   r2.display();
   r2.area();
}