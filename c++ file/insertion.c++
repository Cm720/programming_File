#include<iostream>

using namespace std;
void print(int a[],int nu){
    for (int i = 0; i < nu; i++)
    {
        cout<<" "<<a[i];
    }
    
}

void insertion(int ar[],int n){

    cout<<" Enter the five number for sorting : ";
    for (int  i = 0; i < n; i++)
    {
        cin>>ar[i];
    }

    for ( int j = 0; j < n; j++)
    {
        for (int  k= 0; k < n-1; k++)
        {
            if (ar[k] > ar[j+1])
            {
                swap(ar[k],ar[j+1]);
            }
            
        }
        
    }
    print(ar,n);
}

int main(){

    int arr[5];
    insertion(arr,5);
}