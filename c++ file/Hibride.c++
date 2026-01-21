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

class D : public B, C{
    public:
    int p;
    int q;
};

int main(){
    D obj;
    B obj1;
    obj.p=5;
    obj.q=10;
    obj1.a=61;
    obj1.b=22;

    cout<<"p = "<<obj.p<<endl;
    cout<<"q = "<<obj.q<<endl;
    cout<<"a = "<<obj1.a<<endl;
    cout<<"b = "<<obj1.b<<endl;
    return 0;
}