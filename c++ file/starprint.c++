#include<iostream>
using namespace std;

class star{

private:
friend void display(star obj);
};

void display(star obj1){
    for (int  i = 1 ; i <=4 ; i++)
    {
       for (int  j = 1; j < 4 - i + 1 ; j++)
       {
         cout<<" * ";
         cout<<j;
       }
       cout<<" First loop : "<<i;
       cout<<endl;
    }
    
}

int main(){
    star A;
    display(A);
}