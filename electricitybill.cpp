#include<iostream>
using namespace std;
{
private:
int current;units,customerid;
float amount;
char name[50];
public:
void get details();
void compute bill();
void print bill();
};
void EB :: getdata()
{
    cout<<"enter customerid";
    cin>>customerid;
    cout<<"enter amount of units consumed";
    cout<<"enter coustmer name";
    void EB::COMPUTE()
    {
        if(units<=100)
        Amount =0;
    else if (units<=200)
    Amount==(unit=100)*2.25;
 else if (units<400)
 amount=(100*2.25)+(unit-200)*4.25;
 else if(units<600)
 amount=(100*2.25)+(200*4.25)+(unit-400)*600;
 else if(units>600)
 amount=(100*2.25)+(200*4.25)+(unti-400)*600;
else if(units>600)
amount=(100*2.25)+(200*4.45)+(200*6)+(unit*600)*9;
    }
    void EB::print()
    {
        cout<<"----electricity bill------"<<endl;
        cout<<"costomerid"<<customerid<<endl;
        cout<<"Name"<<Name;
        cout<<"units"<<units;
        cout<<"Amount"<<Amount;
    }
    int main()
    {
        EB.E1;
        E1.getdata();
        E1.compute bil();
        E1.Print bill();
    }
}