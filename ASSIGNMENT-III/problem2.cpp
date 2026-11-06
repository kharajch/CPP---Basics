#include <iostream>
using namespace std;

class Complex {
private:
    int real;
    int imaginary;

public:

    Complex(){
        this->real = 0;
        this->imaginary = 0;
    }

    Complex(int r, int i){
        this->real = r;
        this->imaginary = i;
    }

    Complex operator+(Complex& c){
        return Complex(real + c.real, imaginary + c.imaginary);
    }

    void display(){
        if (imaginary >= 0) {
            cout << real << " + " << imaginary << "i" << endl;
        } 
        else {
            cout << real << " - " << (-imaginary) << "i" << endl;
        }
    }
};

int main() {
    Complex c1(3.5, 2.5);
    Complex c2(1.5, 4.5);

    cout << "Complex Number 1: ";
    c1.display();

    cout << "Complex Number 2: ";
    c2.display();

    Complex result;
    result = c1 + c2;

    cout << "Sum: ";
    result.display();

    return 0;
}
