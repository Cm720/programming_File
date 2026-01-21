#include<iostream>
#include<string>
using namespace std;
class Pointer1{
string name;
int age;
public:
    Pointer1(int age, string name){ // corrected 'pointer1' to 'Pointer1'
        this->age = age;
        this->name = name;
    }
    void GetData(){
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;

    }
   
};

int main(){
    Pointer1 p1(25,"Chandan");
    p1.GetData();

}