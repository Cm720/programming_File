#include<iostream>
#include <string.h>
using namespace std;

class str{
private:
 char  arr[20];
 string name;
 friend void input(str &obj);
 friend void output(str obj);
 //friend void strcpy(str &obj);
 public:
};

void input(str &obj1){
 cout<<" Enter the your name with space : ";
    gets(obj1.arr);
     cout<<" Enter the your second name with space : ";
    getline(cin,obj1.name);

}
// void strcpy(str &obj3){
// strcpy(obj1.arr,cin,obj3.name);

// }

void output(str obj2){
cout<<" It's Name : "<<obj2.arr<<endl;
cout<<" It's Name : "<<obj2.name<<endl;
cout<<" Copy : "<<strcpy(obj2.arr)
}


int main(){
   str A;
   input(A);
   output(A);

}