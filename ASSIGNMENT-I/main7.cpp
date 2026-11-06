/*
7. Create a class Calculator with overloaded methods add() to:
Add two integers
Add two floats
Add one int and one float
 */

#include <iostream>
using namespace std;

class Calculator {
    public:

    void add(int a, int b){
        int c = a+b;
        cout<<a<<" + "<<b<<" is "<<c<<endl;
    }
    void add(float a, float b){
        float c = a+b;
        cout<<a<<" + "<<b<<" is "<<c<<endl;
    }
    void add(int a, float b){
        float c = a+b;
        cout<<a<<" + "<<b<<" is "<<c<<endl;
    }
};
int main(){
    Calculator c1;
    c1.add(1,2);
    c1.add(5.2f,6.3f);
    c1.add(1,55.4f);
}
