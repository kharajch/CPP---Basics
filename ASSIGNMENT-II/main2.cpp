/* 
2. Create a class Product with fields: productID, name, price, and quantity.
Use constructors to initialize values.
Use static member to count how many products were added.
Overload a method update() to: (a) Update only price, (b) Update price and quantity, (c) Add a method to calculate total value in stock.
*/

#include <iostream>
using namespace std;

class Product{
    public:
    string productID, name;
    int price, quantity;
    static int count, total;

    Product(string pId, string name, int price, int quantity){
        this->productID = pId;
        this->name = name;
        this->price = price;
        this->quantity = quantity;
        count++;
        total += (this->price * this->quantity);
    }

    void update(int price){
        total -= (this->price * this->quantity);
        this->price = price;
        total += (this->price * this->quantity);
    }
    void update(int price, int quantity){
        total -= (this->price * this->quantity);
        this->price = price;
        this->quantity = quantity;
        total += (this->price * this->quantity);
    }
    static void totalVal(){
        cout<<"Total Value In Stock Is : "<<total<<endl;
    }
    void getData(){
        cout<<"Product Id: "<<productID<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Price: "<<price<<endl;
        cout<<"Quantity: "<<quantity<<endl;
    }
};
int Product::count = 0;
int Product::total = 0;

int main(){
    
    Product p1("12345678", "Burger", 50, 1);
    p1.getData();
    Product p2("54321024", "Pizza", 350, 1);
    p2.getData();

    cout<<"Updating The Values By Invoking update() Function"<<endl;
    p1.update(100);
    p1.getData();
    p1.update(150, 2);
    p1.getData();
    Product::totalVal();
}
