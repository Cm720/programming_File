#include<iostream>

using namespace std;

class A{
    public:
    int a=5,b=6;
};
class B:public A{
    public:
    void sum(){
        cout<<a+b<<endl;
    }
};
class C:public A{
    public:
    void sub(){
        cout<<a-b<<endl;
    }
};
class D :public B,public C{
    public:
    using B::sum;
    using C::sub;
};
int main(){
    D obj;
    obj.sum();
    obj.sub();
    return 0;
}