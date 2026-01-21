#include<iostream>
using namespace std;
int main(){
    int*A;
    int*B;
    int n;
    
    cout<<" Enter the Size of Array: ";
    cin>>n;
    A=new int[n];
    B=new int[n];
    cout<<"Enter the elements of array A: ";
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    int j=0;
    for(int i= n-1; i>=0; i--){
        B[j]=A[i];
        j++;
    }
    cout<<"Elements of array B are: ";
    // for(int i=0;i<n;i++){    
    //     B[i]=A[i];
    // }
    for(int i=0;i<n;i++){
        cout<<B[i]<<" ";
        }

}