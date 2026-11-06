#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    int inches;

public:

    Distance(int f, int in){
        this->feet = f;
        this->inches = in;
    }

    bool operator==(Distance& d){
        int totalInches1 = (feet * 12) + inches;
        int totalInches2 = (d.feet * 12) + d.inches;
        return totalInches1 == totalInches2;
    }

    void display(){
        cout << feet << " ft " << inches << " in" << " = " << (feet*12 + inches) << " in" << endl;
    }
};

int main() {
    Distance d1(5, 6.0);    
    Distance d2(4, 18.0);    

    cout << "Distance 1: ";
    d1.display();

    cout << "Distance 2: ";
    d2.display();

    cout << "\nComparison Result:" << endl;

    if (d1 == d2) {
        cout << "d1 and d2 are equal." << endl;
    } 
    else {
        cout << "d1 and d2 are not equal." << endl;
    }

    return 0;
}
