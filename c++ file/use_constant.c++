#include<iostream>
#include<string>

using namespace std;

class constant{
private:
const string name="Chandan";// never change it's value b\c it's constant variable
int roll;
string semester;
friend void display(constant obj);
public:
void input(){
    cout<<" Enter the Roll : ";
    cin>>roll;
    cout<<" Enter the name of Semester :";
    cin>>semester;
}
};

void display(constant obj1){
    cout<<" Name : "<<obj1.name<<endl;
    cout<<" Roll : "<<obj1.roll<<endl;
    cout<<" Semester : "<<obj1.semester<<endl;
}

int main(){
    constant A;
    A.input();
    display(A);
}