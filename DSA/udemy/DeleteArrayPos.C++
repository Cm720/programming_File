#include <iostream>
using namespace std;
int main()
{
    int *A;
    int Index, n, Dele = 0;
    cout << "Enter the size of array: ";
    cin >> n;
    A = new int[n];
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    cout << "Enter the index: ";
    cin >> Index;
    if (Index >= 0 && Index < n)
    {
        Dele = A[Index];
        for (int i = Index; i < n - 1; i++)
        {
            A[i] = A[i + 1];
        }
    }
    for (int j = 0; j < n - 1; j++)
    {
        cout << A[j] << " ";
    }

    delete[] A;
}