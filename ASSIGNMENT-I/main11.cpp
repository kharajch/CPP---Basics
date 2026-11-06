// 11. Create a class Company that keeps a static count of how many employees were added using a function addEmployee().

#include <iostream>
using namespace std;

class Company{
    public:
    static int count;

    void addEmployee(){
        count++;
    }
};
int Company::count = 0;

int main(){
    Company c1;
    c1.addEmployee();
    c1.addEmployee();
    c1.addEmployee();
    cout<<"The Number Of Employees Are: "<<Company::count;
}