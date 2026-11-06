// 1. Define a class Book with attributes like title, author, and price. Create objects and display their details.

#include <iostream>
using namespace std;

class Book{
    public:
    string title, author;
    int price;

    Book(string author, string title, int price){
        this->author = author;
        this->title = title;
        this->price = price;
    }
    void getData(){
        cout<<"Author: "<<author<<endl;
        cout<<"Title: "<<title<<endl;
        cout<<"Price: "<<price<<endl;
    }
};

int main(){
    Book b1("ATOMIC HABITS", "JAMES CLEAR", 450);
    b1.getData();
}