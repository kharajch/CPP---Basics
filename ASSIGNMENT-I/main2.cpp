// 2. Create a class BankAccount with accountNumber, holderName, and balance. Write functions to deposit and withdraw money.

#include <iostream>
using namespace std;

class BankAccount {
    public:
    string holderName;
    int accountNumber, balance;

    BankAccount(int accountNumber, string holderName, int balance){
        this->accountNumber = accountNumber;
        this->holderName = holderName;
        this->balance = balance;
    }

    void withdraw(int amount){
        if (this->balance > amount)
        {
            cout<<"Withdrawn Amount: "<<amount<<endl;
            this->balance -= amount; 
        }
        else{
            cout<<"Insufficient Balance!";
        }
        
    }
    void deposit(int amount){
            cout<<"Deposited Amount: "<<amount<<endl;
            this->balance += amount; 
    }

    void display(){
        cout<<"Account Number: "<<accountNumber<<endl;
        cout<<"Name: "<<holderName<<endl;
        cout<<"Balance: "<<balance<<endl;
    }
};

int main(){
    
    BankAccount b1(12345, "Kharaj Chakraborty", 5000);
    b1.display();
    b1.deposit(500);
    b1.display();
    b1.withdraw(1000);
    b1.display();
}