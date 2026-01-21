#include <iostream>

using namespace std;
class X
{

private:
    int a;
    int sqr(int a)
    {
        return a * a;
    }

public:
    int b;
    int tsq(int i)
    {
        int x = sqr(i);
        return x;
    }
};
int main()
{
    X o1;
    int d;
    cout << o1.tsq(5) << endl;
    d = o1.tsq(6);
    cout << d << endl;
    return 0;
}