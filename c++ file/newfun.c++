#include<iostream>
using namespace std;

class recur{
private:
int n;
public:
void recursive(int n);

};
 void recur::recursive(int n){
    if (n>0)
    {
        cout << n << endl;
        }
        recursive(n-1);

    }
    
    int main(){
        recur r;
        r.recursive(10);

    }