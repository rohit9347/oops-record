#include <iostream>
using namespace std;
/ An inline function to add two integers
inline int add(int a, int b) {
    return a + b;
}
// Another inline function: find max of two integers
inline int maximum(int a, int b) {
    return (a > b) ? a : b;
}
 int main() {
    int x = 10;
    int y = 20;
   cout << "x = " << x << ", y = " << y << "\n";
   int sum = add(x, y);
    cout << "Sum (using inline function) = " << sum << "\n";
    int maxVal = maximum(x, y);
    cout << "Maximum (using inline function) = " << maxVal << "\n";
    return 0;
}
