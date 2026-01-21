#include<iostream>

using namespace std;

int main(){
    int n;
    
    cout<<" Enter the  size of the array: ";
    cin>>n;
    int  ar[n];
    int temp;


    cout<<" Enter the elements of the array: ";
    for(int i=0;i<n;i++){
        cin>>ar[i];
    }
     for (int  i = 0; i <n; i++){
        for(int j=0; j<n-1; j++){
            if(ar[j] > ar[j+1]){
                temp = ar[j];
                ar[j] = ar[j+1];
                ar[j+1] = temp;

            }
        }
     }
       cout<<" sorting the array is: ";

     for(int k=0; k<n;  k++){
        cout<<ar[k]<<" ";
        }
}

     