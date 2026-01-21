#include<iostream>

using namespace std;

class check{
private:
bool isadult;
int age;
friend void display(check obj);
public:
void input(){
    cout<<" Enter the your age : ";
    cin>>age;
}
};

void display(check obj1){

      int final=obj1.isadult <=obj1.age? true : false ;
 cout<<" When Answer is 0 means false and Answer is 1 means True :"<<endl;
 cout<<" Right answer : "<<final<<endl;

}
int main(){
    check A;
    A.input();
    display(A);
}