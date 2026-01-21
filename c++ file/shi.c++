#include<iostream>
#include<string>
using namespace std;

class student{
 public:
 int roll;
 char  name[20];
 static string semester;
 static string p;
 static int l;

void input(){
    cout<<" Enter the roll :";
    cin>>roll;
    cout<<" Enter the name :";
    cin>>name;
}

void output(){
    cout<<roll<<endl;
    cout<<name<<endl;
    cout<<p<<endl;
    cout<<l<<endl;
    cout<<semester<<endl;
}
void sec(){
     l =4;
    for(int i=0; i<5; i++){
        l++;
    }
}
};

string  student :: p="BCA";
string student :: semester =" Third Semester ";
int student :: l =0;



int main(){
    student s1;
    s1.input();
    s1.output();
    s1.sec();
 }