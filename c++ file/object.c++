#include<iostream>
using namespace std;

class student{

private:
string name;
int rollno;
string semester;
public:
   void getdata();
   void output();
};

 void  student :: getdata(){
    cout<<" Enter the name : ";
    cin>>name;
    cout<<" Enter the roll number : ";
    cin>>rollno;
    cout<<" Enter the semester : ";
    cin>>semester;

}

void student :: output(){
   
   cout<<" Name = "<<name<<endl;
   cout<<" Roll no. = "<<rollno<<endl;
   cout<<" Semester  = "<<semester<<endl;

}
class college : public student{

private:
string college_name;
string city;
public:
void input();
void result();
};

 void college ::input(){
    cout<<" Enter the your college name :";
    cin>>college_name;
    cout<<"Enter the your city :";
    cin>>city;
 }

 void  college :: result(){
  
  cout<<" College Name : "<<college_name<<endl;
  cout<<" City name    : "<<city<<endl;
 
 }

int main(){
    college s;
    s.getdata();
    s.input();
    s.output();
    s.result();
}
