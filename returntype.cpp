#include<iostream>
using namespace std;
//A Simple class
class complex1 {
    private:
    float real,img;
    public:
    complex1(float r=0,float f=0){
        real = r;
        img = 1;
    }
//Function to add complex numbers
 complex1 operator + (complex1 c)
{
    complex1 temp;
    temp.real = real + c.real;
    temp.img = img + c.img;
    return temp;
}
  void display()
{
    cout<<real<<"+"<<img<<"i"<<endl;
}
};
int main()
{
    complex1 c1(3,1), c2(1,7), c3;
    c3=c1+c2;
    cout<<"first complex number:";
    c1.display();
    cout<<"second complex number:";
    c2.display();
    cout<<"sum:";
    c3.display();
    return 0;
}