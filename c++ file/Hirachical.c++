#include<iostream>
using namespace std;
 class A{
    public:
    int a;
    int b;

 };
 class B : public A{
    public:
    int c;
    int d;
 };

class C : public A{
    public:
    int e;
    int f;
 };
 int main(){
    C obj;
    B obj1;
    obj.e=5;
    obj.f=10;
    obj1.a=61;
    obj1.b=22;

    cout<<"e = "<<obj.e<<endl;
    cout<<"f = "<<obj.f<<endl;
    cout<<"a = "<<obj1.a<<endl;
    cout<<"b = "<<obj1.b<<endl;
    return 0;
    
 }
