#include <iostream>
using namespace std;

class Student {
private:
    float height; // height in cm

public:
    // Constructor
    Student(float h = 0.0) {
        height = h;
    }

    // Overload '>' operator
    bool operator > (Student s) {
        return height > s.height;
    }

    // Overload '<' operator
    bool operator < (Student s) {
        return height < s.height;
    }

    // Overload '==' operator
    bool operator == (Student s) {
        return height == s.height;
    }

    void displayHeight() {
        cout << "Height: " << height << " cm" << endl;
    }
};

int main() {
    Student s1(170.5), s2(165.0);

    cout << "Student 1 "; s1.displayHeight();
    cout << "Student 2 "; s2.displayHeight();

    if (s1 > s2)
        cout << "Student 1 is taller than Student 2." << endl;
    else if (s1 < s2)
        cout << "Student 2 is taller than Student 1." << endl;
    else if (s1 == s2)
        cout << "Both students have the same height." << endl;

    return 0;
}

