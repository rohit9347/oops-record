#include <iostream>
using namespace std;

class EB {
private:
    int units;
    int customerid;
    float amount;
    char name[50];

public:
    void getdata();
    void computebill();
    void printbill();
};

void EB::getdata() {
    cout << "Enter customer ID: ";
    cin >> customerid;
    cout << "Enter amount of units consumed: ";
    cin >> units;
    cout << "Enter customer name: ";
    cin.ignore();  // To clear the newline from buffer
    cin.getline(name, 50);
}

void EB::computebill() {
    if (units <= 100)
        amount = 0;
    else if (units <= 200)
        amount = (units - 100) * 2.25;
    else if (units <= 400)
        amount = (100 * 2.25) + (units - 200) * 4.25;
    else if (units <= 600)
        amount = (100 * 2.25) + (200 * 4.25) + (units - 400) * 6.00;
    else
        amount = (100 * 2.25) + (200 * 4.25) + (200 * 6.00) + (units - 600) * 9.00;
}

void EB::printbill() {
    cout << "\n---- Electricity Bill ----\n";
    cout << "Customer ID: " << customerid << endl;
    cout << "Name: " << name << endl;
    cout << "Units consumed: " << units << endl;
    cout << "Amount to be paid: Rs. " << amount << endl;
}

int main() {
    EB e1;
    e1.getdata();
    e1.computebill();
    e1.printbill();
    return 0;
}
