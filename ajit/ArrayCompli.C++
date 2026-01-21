#include<iostream>
using namespace std;
int main(){
    int n,m;
    cout<<" Enter the Size of Row and Column of Matrix: ";
    cin>>n>>m;
    int Array[n][m];
                cout<<"Enter the Element of Matrix at Row : ";
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>Array[i][j];
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            
            cout<<" "<<Array[i][j]<<" ";
    }
}
}