#include<iostream>
using namespace std;
int main(){
    int *A;
    int l,h,mid,n,key;
    cout<<" Enter the size of the array: ";
    cin>>n;
    A=new int[n];
    cout<<"Enter the elements of the array: ";
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    l=0;
    h=n-1;
    cout<<"Enter the element to be searched: ";
    cin>>key;
    while (l<=h)
    {
        mid=(l+h)/2;
        if (key==A[mid])
        {
            cout<<"Element found at index ["<<mid<<"]"<<endl;
            break;
        }
        else if (key <A[ mid ] )
        {
            h= mid-1;
        }
        else{
            l= mid+1;
        }
    }
    if(l>h)
    {
        cout<<"Element not found";
    }
    for(int i=0;i<n;i++){
        cout<<A[i]<<" ";
    }
    delete[] A;
    return 0;
}