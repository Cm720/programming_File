#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {1, 4, 5, 2, 9};

    for (int i = 0; i < 5; i++)
    {
        int min_index = i;
        // cout<<" starting = "<<i;
        cout<<endl;
        for (int j = i + 1; j < 5; j++)
        {
            cout<<endl<<" Compare i="<<arr[i] <<" > "<<" j="<<arr[j]<<endl<<" i="<<min_index<<" j="<<j<<endl;
            if (arr[min_index] > arr[j])
            {
                cout<<"\t min_index index = "<<min_index<<" j index = "<<j<<endl;
                min_index = j;
                cout<<" output of = "<<arr[min_index]<<endl;
            }
            else{
                cout<<endl;
            }
            // cout<<" Loop Of j = "<<j<<" \t";
            cout<<endl;
        }
        // cout<<" \t  Loop Of i = "<<i<<" \t "<<endl;
        // cout<<" \t  min_index = "<<min_index<<" \t  "<<endl;
        swap(arr[i], arr[min_index]);// Swap the found minimum element with the first element of unsorted part of array.
    }
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
}