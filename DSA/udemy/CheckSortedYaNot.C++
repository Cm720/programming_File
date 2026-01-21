#include<iostream>
using namespace std;
int main(){
    int*A;
    int n,i,j;
    cout<<" Enter the Size of Array :";
    cin>>n;
    A=new int[n];
    for(i=0;i<n;i++){
        cin>>A[i];
    }
    for(i=0;i<n;i++){
        if (A[i] > A[i+1])
        {
            return false;
        }
        
}
return true;
}