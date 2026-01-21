#include<iostream>
using namespace std;
class chandan
{
 int a,b;
  friend class krishna;
 public:
 void sum()
 {
   cout<<"enter any number"<<endl;
   cin>>a>>b;
 }
};
class krishna
{
    public:
 void display(chandan &obj)
{
    
    cout<<"sum= "<<obj.a+obj.b;
 }
};

int main(){
    chandan a;
    krishna b;
    a.sum();
    b.display(a);
}