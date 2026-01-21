#include<iostream>
#include<conio.h>
using namespace std;
class Date{
    int DD,MM,YY;
    public:
    Date(){
        DD=0; MM=0; YY=0;

    }
    void getdate(){
        cout<<"Enter the date (DD MM YY) : ";
        cin>>DD>>MM>>YY;
    }
    void displaydate(){
        cout<<"Date is: "<<DD<<"/"<<MM<<"/"<<YY<<endl;
    }

};
class Emp{
    string name;
    string  design;
    Date jdate;
    public:
    void GetDataEmp(){
        cout<<" Enter The Name of Employee: ";
        getline(cin,name);
        cout<<" Enter the Designation of Employee: ";
        getline(cin,design);
        jdate.getdate();
    }
    void DisplayEmp(){
        cout<<"Name of Employee: "<<name<<endl;
        cout<<"Designation of Employee: "<<design<<endl;
        jdate.displaydate();
        }

};
int main(){
    Emp e1;
    e1.GetDataEmp();
    e1.DisplayEmp();
}