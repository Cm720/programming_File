#include <iostream>
using namespace std;
int main()
{
    int *A;
    int n;
    int max;
    cout << "Enter the number of elements: ";
    cin >> n;
    A = new int[n];
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    max = A[0];
    for (int i = 1; i < n; i++)
    {

        if (A[i] > max)
        {
            max = A[i];
        }
    }
    cout << " Maximum Element :" << max << endl;
    int min = A[0];
    
    for (int i = 1; i < n; i++)
    {
        if (A[i] < min)
        {
            min = A[i];
        }
    }
    cout << " Minimum Element :" << min << endl;

    for (int i = 0; i < n; i++)
    {
        cout << A[i] << " ";
    }
}