#include<iostream>
using namespace std;
class Solution{
    public:
    int a=5,b=6;
   virtual void sum(){
    cout<<"sum of a and b is "<<a+b<<endl;
    }
  //  virtual ~Solution() {}
};
class Sub : public Solution{
    public:
    int c=6;
    void sum(){
        cout<<"sum of a,b and c is "<<a+b+c<<endl;
    }
};
int main(){
    Sub obj;
    obj.sum();
    return 0;
}