/*
3. Class BankAccount:
Data: accountNumber, name, balance
Static member: interestRate
Methods: deposit, withdraw, display
static function setInterestRate()
Constructor to initialize accounts
Copy constructor to create a duplicate account
*/


#include <iostream>
using namespace std;

class BankAccount {
    public:
    string name;
    int accountNumber, balance;
    static int interestRate;

    BankAccount(int accountNumber, string name, int balance){
        this->accountNumber = accountNumber;
        this->name = name;
        this->balance = balance;
    }
    BankAccount(BankAccount& b1){
        this->accountNumber = b1.accountNumber;
        this->name = b1.name;
        this->balance = b1.balance;
    }

    static void setInterestRate(int rate){
        interestRate = rate;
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
        cout<<"Name: "<<name<<endl;
        cout<<"Balance: "<<balance<<endl;
    }
};
int BankAccount::interestRate = 5;

int main(){
    
    BankAccount b1(12345, "Kharaj Chakraborty", 5000);
    b1.display();
    b1.deposit(500);
    b1.display();
    b1.withdraw(1000);
    b1.display();
    cout<<"Interest Rate Is: "<<BankAccount::interestRate<<endl;
    BankAccount::setInterestRate(10);
    cout<<"Updated Interest Rate Is: "<<BankAccount::interestRate<<endl;
    cout<<"Invoking Copy Constructor "<<endl;
    BankAccount b2(b1);
    b2.display();

}
