#include<iostream>
using namespace std;
void recursive(int c){
if (c==1)
{
    return 1 ;
}
else{
   return  c*recursive(c-1);
}


}
int main(){
    int n,fact;
    cout<<"Enter the that number for factorisation : " ;
    cin>> n ;
    fact= recursive(n);
    cout<<fact<<" ";
}