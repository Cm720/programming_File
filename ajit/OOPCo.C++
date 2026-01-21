#include<iostream>

using namespace std;

class Object{
    public:
    int a,b,p,q;
    void sum(){
         a=6,b=4;
        cout<<" Sum "<< a <<" + "<<b<<" = "<< a+b;
    }
    Object(){
        p=11;
        q=14;
         a = p;
         b = q;
    }

};
int main(){
    Object obj;
    obj.sum();
    return 0;
}