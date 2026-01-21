#include <iostream>
using namespace std;
int main()
{
    int *A;
    int n, key, i, j;
    cout << " Enter the Size of Array :";
    cin >> n;
    A = new int[n];
    cout << " Enter the element :";
    for (i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    cout << " Enter the Key ";
    cin >> key;
    bool found = true;
    for (j = 0; j < n; j++)
    {
        if (A[j] == key){
            cout << " Found the key:" << key << endl;
            
    }
        cout << A[j] << " ";
    }
    if (found == false)
    {
        cout << " Not Found";
    }
}