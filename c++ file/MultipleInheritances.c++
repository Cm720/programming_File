#include<iostream>
using namespace std;
 class A{
    public:
    int a;
    int b;

 };
 class B  {
    public:
    int c;
    int d;
 };

class C : public A, public B{
    public:
    int e;
    int f;
 };
 int main(){
    C obj;
    obj.e=5;
    obj.f=10;
    cout<<"e = "<<obj.e<<endl;
    cout<<"f = "<<obj.f<<endl;
    
 }
