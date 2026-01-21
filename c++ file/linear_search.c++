#include<iostream>
using namespace std;

class linear{
public:
void input(){
    int n;
    cout<<" Enter the Size of array : ";
    cin>>n;
    int *arr= new int[n];
    for (int  i = 0; i <n ; i++)
    {
        cin>>arr[i];
    }
    
    for (int i = 0; i <n; i++)
    {
        if (arr[i] == 10)
        {
            continue;
        }
        cout<<" Array : "<<arr[i];
        
    }
    
    

}
};

int main(){
    linear A;
    A.input();
}