#include<iostream>
using namespace std;

void sortdig(int matrix[][4], int n){
    int sum=0;
        for (int  j = 0; j <n; j++)
        {
                            sum += matrix[j][j];

            if( j != n-j-1){

                                sum += matrix[j][j];
            }
        }
    
                                        cout<<" Sum of dig = "<<sum;

}
int main(){

    int ar[4][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};

    sortdig(ar,4);
}