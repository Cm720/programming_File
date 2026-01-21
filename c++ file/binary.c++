#include<iostream>
#include<string>

using namespace std;

class sum{
   public:
   int a,b;
   
   sum(int p,int q){
  
  this->a=p;
  this->b=q;
   }
   void getdata(){
    cout<<" Total Value A + B = "<<a+b<<endl;
    cout<<" Total Value A - B = "<<a-b<<endl;
   }
};

int main(){
    sum s(5,6);
    s.getdata();
    sum s1(s);  // copy constructor 
    s1.getdata();
}