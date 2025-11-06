#include<iostream>
#include<string>
using namespace std;
class Employe{
    int emp_id;
    string name;
    float basic,hra,da,pf,gross,net;
    public:
    //function to get employe details
    void getdata(){
        cout<<"enter Employe ID:";
        cin>>emp_id;
        cin.ignore();
        cout<<"Enter Employe Name:";
        getline (cin,name);
        cout<<"Enter Basic Salary:";
        cin>>basic;
    }
    //Function to calculate Payroll
    void calculatepayroll() {
       hra=0.20*basic; //20% of basic
       da=0.10*basic; // 10% of basic
       pf=0.08*basic; //8% of basic
       gross=basic=hra=da;
       net=gross-pf;
    }
    //Function to display employe payroll 
    void displayPayroll(){
        cout<<"\n-----------------Employe payrolll--------\n";
        cout<<"Employe ID:"<<emp_id<<endl;
        cout<<"Employe Name:"<<name<<endl;
        cout<<"basic salary:"<<basic<<endl;
        cout<<"HRH(20%):"<<hra<<endl;
        cout<<"DA(10%):"<<da<<endl;
        cout<<"PF(8%):"<<pf<<endl;
        cout<<"----------------\n";
        cout<<"Gross salary:"<<gross<<endl;
        cout<<"Net salary:"<<net<<endl;
        cout<<"-------------------\n";
    }
};
int main(){
    Employe emp;
    emp.getdata();
    emp.calculatepayroll();
    emp.displayPayroll();
    return 0;
}
