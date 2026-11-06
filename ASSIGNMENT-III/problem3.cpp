#include <iostream>
using namespace std;

class Vector {
private:
    int x;
    int y;

public:

    Vector(){
        this->x = 0;
        this->y = 0;
    }
   
    Vector(int x, int y){
        this->x = x;
        this->y = y;
    }


    Vector operator+(Vector& v){
        return Vector(x + v.x, y + v.y);
    }

    void display(){
        cout << "Co-ordinates : (" << x << ", " << y << ")" << endl;
    }
};

int main() {

    Vector v1(4, 7);
    Vector v2(2, 3);

    cout << "Vector 1: ";
    v1.display();

    cout << "Vector 2: ";
    v2.display();

    Vector result; 
    result = v1 + v2;

    cout << "Vector 1 + Vector 2 : ";
    result.display();

    return 0;
}
