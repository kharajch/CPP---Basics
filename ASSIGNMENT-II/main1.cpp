/*
1. Create a class Time that supports:
Function overloading for adding hours, minutes, and seconds
Constructors (default and parameterized)
Display function in HH:MM:SS format
*/


#include <iostream>
using namespace std;

class Time{
    public:
    int h, m , s;

    Time(){
        this->h = 11;
        this->m = 11;
        this->s = 11;
    }
    
    Time(int h, int m, int s){
        this->h = h;
        this->m = m;
        this->s = s;
    }

    void add(int h){
        this->h = h;
    }
    void add(int h, int m){
        this->h = h;
        this->m = m;
    }
    void add(int h, int m, int s){
        this->h = h;
        this->m = m;
        this->s = s;
    }
    void display(){
        cout<<"Time Is "<<h<<":"<<m<<":"<<s<<endl;
    }
};

int main(){
    Time t1;
    t1.display();
    Time t2(12, 12, 12);
    t2.display();

    cout<<"add function invoked!"<<endl;
    t1.add(15);
    t1.display();
    t1.add(15, 15);
    t1.display();
    t1.add(15, 15, 15);
    t1.display();
    
}
