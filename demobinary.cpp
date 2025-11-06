#include <iostream>
#include <string>
using namespace std;

class MyString {
private:
    string str;

public:
    // Constructor
    MyString(string s = "") {
        str = s;
    }

    // Overload '+' operator to concatenate two strings
    MyString operator + (MyString s) {
        MyString temp;
        temp.str = str + s.str; // String concatenation
        return temp;
    }

    // Function to display the string
    void display() {
        cout << str << endl;
    }
};

int main() {
    MyString s1("Hello ");
    MyString s2("World!");

    cout << "String 1: ";
    s1.display();

    cout << "String 2: ";
    s2.display();

    // Using overloaded '+' operator
    MyString s3 = s1 + s2;

    cout << "Concatenated String: ";
    s3.display();

    return 0;
}
