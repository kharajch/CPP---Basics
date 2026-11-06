// 4. Create a class Complex to store real and imaginary parts of a complex number. Use parameterized and default constructors.

#include <iostream>
using namespace std;

class Complex{
    public:
    float real, complex;

    Complex(){
        this->real = 5;
        this->complex = 6;
    }
    Complex(float real, float complex){
        this->real = real;
        this->complex = complex;
    }
    void display(){
        cout<<"Complex Number Is: "<<real<<" + i("<<complex<<")"<<endl;
    }
};

int main(){
    Complex c1;
    c1.display();
    Complex c2(10, 11);
    c2.display();
}