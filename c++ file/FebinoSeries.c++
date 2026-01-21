
#include<iostream>
using namespace std;

class fibin{
    public:
    int fib(int n){
        if (n == 0 || n == 1)
        {
            return n;
        }
        else{
            return fib(n - 1) + fib(n - 2);
        }
    } 
};

int main(){
    fibin s;
    cout << s.fib(5)<<endl;
    return 0;
}
