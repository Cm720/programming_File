#include<iostream>
using namespace std;

class math{
    public :
    int a,b;
     int total;
void mul(){
    cout<<" Enter the number : ";
    cin>>a;
    cout<<" Enter the number : ";
    cin>>b;
     total= a * b;
     cout<<" it's total values of multiplication : "<< total<<endl;
}
};

class add : public math{
  public:
  int x,y;
  int sum;
   void addition(){
    cout<<" Enter the number : ";
    cin>>x;
    cout<<" Enter the number : ";
    cin>>y;
     sum = x + y;
     cout<<" it's total values of sum: "<< sum<<endl;
   }

};

int main(){
    add s;
    s.addition();
    s.mul();

}
