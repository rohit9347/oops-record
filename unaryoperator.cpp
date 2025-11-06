#include<iostream>
using namespace std;
class Number{
    int value; //data memeber
    public:
    //constructor
    Number(int v = 0){
        value = v;
    }
    //display function
    void display(){
        cout<<"value="<<value<<endl;
    }
    //overloading unary minus(-) operator
    void operator -(){
        value = -value;
    }
};
int main(){
    Number n1(10);
    cout << "Before overloading:" << endl;
    n1.display();
    //Applying unary minus operator
    -n1;
    cout << "After overloading:" << endl;
    n1.display();
    return 0;
}
