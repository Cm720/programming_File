#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {1, 4, 5, 2, 9};

    for (int i = 0; i < 5; i++)
    {
        int min_index = i;
       
        for (int j = i + 1; j < 5; j++)
        {
           
            if (arr[min_index] > arr[j])
            {
              swap(arr[i],arr[j]);
            }
          
        }
        
    }
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
}