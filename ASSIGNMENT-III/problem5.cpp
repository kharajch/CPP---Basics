#include <iostream>
using namespace std;

class Time {
private:
    int hours;
    int minutes;
    int seconds;

public:

    Time(){
        this->hours = 0;
        this->minutes = 0;
        this->seconds = 0;
    }

    Time(int h, int m, int s){
        this->hours = h;
        this->minutes = m;
        this->seconds = s;
    }

    Time operator-(Time& t){
        int totalSeconds1 = (hours * 3600) + (minutes * 60) + seconds;
        int totalSeconds2 = (t.hours * 3600) + (t.minutes * 60) + t.seconds;

        int diffSeconds = totalSeconds1 - totalSeconds2;

        int resHours = diffSeconds / 3600;
        diffSeconds %= 3600;
        int resMinutes = diffSeconds / 60;
        int resSeconds = diffSeconds % 60;

        return Time(resHours, resMinutes, resSeconds);
    }

    void display() const {
        cout << hours << " hours " << minutes << " minutes " << seconds << " seconds" << endl;
    }
};

int main() {
    Time t1(5, 45, 30);
    Time t2(2, 50, 45); 

    cout << "Time 1: ";
    t1.display();

    cout << "Time 2: ";
    t2.display();

    
    Time diff;
    diff = t1 - t2;

    
    cout << "Difference: ";
    diff.display();

    return 0;
}
