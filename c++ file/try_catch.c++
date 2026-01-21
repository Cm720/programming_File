
#include<iostream>

using namespace std;

int main(){

    int x,y,z;
    cout<<" Enter the two number : ";
    cin>>x>>y;
    try
    {
       if (y==0)
       {
        throw y;
       }
       else
       {
         z=x/y;
        cout<<" "<<z;
       }

       }
       

    catch(int e)
    {
        std::cerr <<" you can't devided anynumber of : "<<e<< '\n';
    }
               cout<<" Here program is executed ";

}