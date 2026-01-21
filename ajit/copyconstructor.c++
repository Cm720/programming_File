#include<iostream>

using namespace std;
#include<string.h>
class copy1{
private:
char name[20];
int roll;
float height,weight;
char gender[20];
public:
copy1();
void display();
};


 copy1::copy1(){

    strcpy(name,"moha");
    roll=25;
    height=6.2;
    weight=50;
    strcpy(gender,"male");
}
void copy1::display(){
    cout<<" Name "<<name<<endl;
    cout<<" Roll no "<<roll<<endl;
    cout<<" height "<<height<<endl;
    cout<<" weight "<<weight<<endl;
    cout<<" Gender "<<gender<<endl;

}
int  main(){
    copy1 s;
    s.display();
    
}
