#include<iostream>

using  namespace std;
int main(){
    void swapping(int *a,int *b);
    int x,y,z;
    cout<<" Enter  the value of x and y ";
    cin>>x>>y;
    swapping(&x,&y);
    cout<<" After swapping x = "<<x<<" y = "<<y;

}
void  swapping(int *a,int *b){
    int temp,*c;
    temp=*a;
    *a=*b;
    *b=temp;
    
}

