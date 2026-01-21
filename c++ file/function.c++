#include<iostream>
using namespace std;
int add(int x,int y){
    int c=x+y;
    return c;
}
int  main(){
  int a,b,sum;
  cout<<" Enter the first number for sum : ";
  cin>>a;
  cout <<" Enter the Second number for sum :";
  cin>> b;
  sum=add(a,b);
  cout <<" sum of two number "<<sum;
  
}