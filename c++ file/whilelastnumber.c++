#include<iostream>
using namespace std;

class sumlastdigit{

private:
int lastdeg;
int sumlast=0;
int n;
friend void  display(sumlastdigit obj);
public:
void input(){
    cout<<" Enter the number: ";
    cin>>n;
}
};
void display(sumlastdigit obj1){
    while (obj1.n > 0)
    {
        obj1.lastdeg= obj1.n % 10;
        cout<<" it's last digist "<<obj1.lastdeg<<endl;

        obj1.sumlast += obj1.lastdeg ;
         obj1.n=obj1.n /10;
         

    }
    
    cout<<" Sum = : "<<obj1.sumlast<<endl;
}

int main(){
    sumlastdigit A;
    A.input();
    display(A);
}