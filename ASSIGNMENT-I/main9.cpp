// 9. Create a class Counter with a static data member to count the number of objects created.

#include <iostream>
using namespace std;


class Counter{
    public:
    static int count;

    Counter(){
        count++;
    }
};

int  Counter::count = 0;

int main(){

    Counter c1;
    Counter c2;
    Counter c3;
    cout<<"The Number Of Objects Created Are : "<<Counter::count;

}