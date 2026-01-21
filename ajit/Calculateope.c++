#include<iostream>
using namespace std;
class Cal{
int a;
int b;
string opera;
public:
void GetData(){
    cout<<"Enter the first number: ";
    cin>>a;
    cout<<"Enter the second number: ";
    cin>>b;
    cout<<"Enter the operator (+,-,*,/): ";
    cin>>opera;
}
int Geta(){
    return a;
}
int Getb(){
    return b;
}
string Getopera(){
    return opera;
}
};
class Dis : public Cal{
    public:
    void DisplayData(){
        if (Getopera() == "+"){
        cout<<" A  + B = "<<Geta() + Getb()<<endl;
        }
        else if (Getopera() == "-"){
                    cout<<" A - B = "<<Geta() - Getb()<<endl;
        }
        else if (Getopera() == "/"){
                    if(Getb() != 0)
                    cout<<" A / B = "<<(double)Geta() / Getb()<<endl;
                    else
                    cout<<"Error! Division by zero is not allowed."<<endl;
        }
        else if (Getopera() == "*"){
                cout<<" A * B = "<<Geta() * Getb()<<endl;
        }
        else
        cout<<"Invalid operator."<<endl;
    }
};
int main(){
    Dis d;
    d.GetData();
    d.DisplayData();
}