#include<iostream>
#include<math.h>
using namespace std;
class A{
private:
    int a;
public:
    A(int b){
        a=b;
    }
    void Getedata(){
        cout<<"Enter the value of a"<<endl;
        cin>>a;
    }
    int getA(){
        return a;
    }
};
class B : public A{ 
public:
    B(int b) : A(b) {}
    void display(){
        cout<<"Value of a is "<<pow(getA(),2)<<endl;
    }
};
int main(){
    B b(10); 
    b.Getedata();
    b.display();
}