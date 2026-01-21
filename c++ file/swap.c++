#include<iostream>

using namespace std;
class swapfun{
   private:
   int x,y;
   public:
   void swap(){
    int temp;
    temp=x;
    x=y;
    y=temp;
   }
   void input(){
    cout<<" Enter the num.. :";
    cin>>x;
    cout<<" Enter the num...:";
    cin>>y;
   }
   void display(){
    cout<<"it's swap value of x  "<<x<<endl;
    cout<<" it's swap value of y "<<y<<endl;
   }
};
 int main(){
swapfun s1;
s1.input();
s1.swap();
s1.display();
 }