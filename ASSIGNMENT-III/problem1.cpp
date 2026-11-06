#include <iostream>
using namespace std;

class Counter
{
private:
    int count;

public:
    Counter(){
        this->count = 0;
    }

    Counter(int c){
        this->count = c;
    }

    Counter &operator++(){
        ++count;
    }

    void display(){
        cout << "Count: " << count << endl;
    }
};

int main(){

    Counter c1(5);

    cout << "Initial value: ";
    c1.display();
    ++c1;
    cout << "After ++c1: ";
    c1.display();
    
    return 0;
}
