#include<iostream>

using namespace std;

class Operator{
    private:

    public:
    

    void display(int a,int b,int c,char oper){
        if (oper =='+')
        {
            cout<<a<<" "<<oper<<" "<<b<<" "<<oper<<c<<" = "<<(a+b+c)<<endl;
        }
        else if (oper =='-')
        {
            cout<<" ( " <<a<<" "<<oper<<" "<<b<<" )"<<oper<<c<<" = "<<(a-b)-c<<endl;
        }
        else if (oper =='*'){
            cout<<a<<" "<<oper<<" "<<b<<" "<<oper<<c<<" = "<<(a*b*c)<<endl;
        }
        else if (oper =='/'){
            if(b != 0 && c != 0)
                cout<<a<<" "<<oper<<" "<<b<<" "<<oper<<c<<" = "<<(a/b)/c<<endl;
            else
                cout<<"Error: Division by zero"<<endl;
        }
        else{
            cout<<"Invalid operator"<<endl;
        }
    }

    void display(int a,int b,char oper){
        if (oper =='+')
        {
            cout<<a<<" "<<oper<<" "<<b<<" = "<<(a+b)<<endl;
        }
        else if (oper =='-')
        {
            cout<<a<<" "<<oper<<" "<<b<<" = "<<(a-b)<<endl;
        }
        else if (oper =='*'){
            cout<<a<<" "<<oper<<" "<<b<<" = "<<(a*b)<<endl;
        }
        else if (oper =='/'){
            if(b != 0)
                cout<<a<<" "<<oper<<" "<<b<<" = "<<(a/b)<<endl;
            else
                cout<<"Error: Division by zero"<<endl;
        }
        else{
            cout<<"Invalid operator"<<endl;
        }
    }
};

int main(){
    Operator obj;
    char oper;
    cout<<"Enter operator (+,-,*,/): ";
    cin>>oper;
   // obj.setOperator(oper);
    obj.display(10,20,30,oper);
    obj.display(10,20,oper);
    main();
    return 0;
}