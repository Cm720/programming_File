#include<iostream>
#define MAXSIZE 10
using namespace std;

class bubble{

public:
int n;
int a[MAXSIZE];
void input(){
    cout<<"Enter the number of elements in the array: ";
    cin>>n;
    
    cout<<"Enter the elements of the array: ";
    for(int i=0;i<n;i++){
        cin>>a[i];
        cout<<a[i];
    }
    
      int temp;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(a[j]>a[j+1]){
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
}
        }
    }
   // output(a[],n);
}

void output(){
    //int a[n];
    cout<<"The array is: ";
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
}
}
};

int main(){
    bubble b;
    b.input();
    b.output();
    return 0;
}