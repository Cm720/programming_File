#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> matrix;
    for (int i = 0; i <5; i++)
    {
        matrix.push_back(i);
        
    }
    cout<<" Size "<<matrix.size()<<endl;
        cout<<" Capacity "<<matrix.capacity()<<endl;
    
}