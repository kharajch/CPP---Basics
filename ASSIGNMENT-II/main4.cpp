/*
4. Class Ticket: movieName, ticketNo, seatNo, price
Use static variable to generate unique ticket numbers.
Use constructor to initialize ticket.
Overload printTicket() to: (a) Print summary, (b) Print full details including price and seat
*/

#include <iostream>
using namespace std;

class Ticket {
    public:
    string movieName;
    int seatNo, price;
    static int ticketNo;

    Ticket(string movieName, int seatNo, int price){
        this->movieName = movieName;
        this->seatNo = seatNo;
        this->price = price;
        ticketNo++;
    }

    void printTicket(){
        cout<<"----Your Movie Ticket Is Ready----"<<endl;
        cout<<"Full Details -"<<endl;
        cout<<"Movie Name: "<<movieName<<endl;
        cout<<"Ticket No: "<<ticketNo<<endl;
        cout<<"Price:: "<<price<<endl;
        cout<<"Seat No: "<<seatNo<<endl;
    }
    void printTicket(int i){
        cout<<"----Your Movie Ticket Is Ready----"<<endl;
        cout<<"Summary -"<<endl;
        cout<<"Movie Name: "<<movieName<<endl;
        cout<<"Ticket No: "<<ticketNo<<endl;
    }
};
int Ticket::ticketNo = 1230000;

int main(){
    
 Ticket t1("Te Amo", 28, 500);
 t1.printTicket();
 t1.printTicket(1);

}
