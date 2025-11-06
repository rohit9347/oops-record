#include <iostream>
using namespace std;

class Counter {
private:
    int value;

public:
    // Constructor
    Counter(int v = 0) : value(v) {}

    // Display function
    void display() const {
        cout << "Value: " << value << endl;
    }

    // Prefix increment (++obj)
    Counter operator++() {
        ++value;
        return *this;
    }

    // Postfix increment (obj++)
    Counter operator++(int) {
        Counter temp = *this;
        value++;
        return temp;
    }

    // Prefix decrement (--obj)
    Counter operator--() {
        --value;
        return *this;
    }

    // Postfix decrement (obj--)
    Counter operator--(int) {
        Counter temp = *this;
        value--;
        return temp;
    }
};

int main() {
    Counter c1(10);

    cout << "Initial ";
    c1.display();

    cout << "\nUsing prefix increment (++c1):" << endl;
    ++c1;
    c1.display();

    cout << "\nUsing postfix increment (c1++):" << endl;
    c1++;
    c1.display();

    cout << "\nUsing prefix decrement (--c1):" << endl;
    --c1;
    c1.display();

    cout << "\nUsing postfix decrement (c1--):" << endl;
    c1--;
    c1.display();

    return 0;
}
