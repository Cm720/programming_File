#include<iostream>
#include<cmath>

using namespace std;

int main(){
    int x[3][2]={{11,12},{14,15},{2,7}};
    int i,j,*temp;
    cout<<" Show the Array ";
    for(i=0;i<3;i++){
        for(j=0;j<2;j++){
            // temp=x[i][j];
            // //cout<<x[i][j]<<" ";
            // cout<<":"<<temp;
            temp=(*(x+i)+j);
            cout<<":"<<*temp;

    }
}
}