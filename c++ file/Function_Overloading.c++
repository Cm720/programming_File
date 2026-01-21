#include<iostream>
using namespace std;
class squ{
public:
void rec(int side){
    cout<<"Area of square is "<<side*side<<endl;
}

void rec(int l,int b){
    cout<<"Area of rectangle is "<<l*b<<endl;
}
};

int main(){
    squ s;
    s.rec(5);
    s.rec(5,6);
    return 0;
}