#include<iostream>
using namespace std;

bool searching(int matrix[][4], int n, int m, int key){
    int i=0;
    int j=m-1;

    while (i < n && j >= 0){
        if (matrix[i][j] == key)
        {
            cout<<" Key is found : ("<<i <<","<<j<<")";
            return false;
        }
        else if(matrix[i][j] > key){
            j--;
        }
        else
        i++;
        
    }
    

}
int main(){

    int ar[4][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};

    searching(ar,4,4,13);
}