#include <iostream>
using namespace std;

class Time {
    int hours;
    int minutes;
    int seconds;

public:
    // Constructor
    Time(int h = 0, int m = 0, int s = 0) {
        hours = h;
        minutes = m;
        seconds = s;
    }

    // Display function
    void display() const {
        cout << hours << "h : " << minutes << "m : " << seconds << "s";
    }

    // Overload > operator
    bool operator > (const Time& t) const {
        if (hours > t.hours)
            return true;
        else if (hours == t.hours && minutes > t.minutes)
            return true;
        else if (hours == t.hours && minutes == t.minutes && seconds > t.seconds)
            return true;
        else
            return false;
    }

    // Overload < operator
    bool operator < (const Time& t) const {
        if (hours < t.hours)
            return true;
        else if (hours == t.hours && minutes < t.minutes)
            return true;
        else if (hours == t.hours && minutes == t.minutes && seconds < t.seconds)
            return true;
        else
            return false;
    }

    // Overload == operator
    bool operator == (const Time& t) const {
        return (hours == t.hours && minutes == t.minutes && seconds == t.seconds);
    }
};

int main() {
    Time t1(3, 45, 20);
    Time t2(4, 10, 5);

    cout << "Time 1: ";
    t1.display();
    cout << "\nTime 2: ";
    t2.display();
    cout << endl;

    if (t1 > t2)
        cout << "\nTime 1 is greater than Time 2";
    else if (t1 < t2)
        cout << "\nTime 1 is less than Time 2";
    else if (t1 == t2)
        cout << "\nBoth times are equal";

    cout << endl;
    return 0;
}

  