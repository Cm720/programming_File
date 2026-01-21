#include<iostream>

using namespace std;

int main(void){
    int x,y;
    int *ptr;
    x=10;
    ptr=&x;
    cout<<"the value of x: "<<x <<endl;
    cout<<"This value of ptr :"<<*ptr<<endl;
    y=*ptr+1;
    cout<<"The value of y=  "<<y<<endl;

}