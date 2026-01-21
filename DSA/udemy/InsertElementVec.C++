#include <iostream>
#include <vector>
using namespace std;

vector<int> Insert(vector<int> &arr, int element)
{
    for (int i = arr.size() - 1; i >= 0; i--)
    {
        if (arr[i] > element)
        {
            arr[i + 1] = arr[i];
            arr[i] = element;
        }
    }
    // arr[element] = element;
    return arr;
}

int main()
{
    vector<int> arr = {1, 3, 4, 5, 6};
    int element = 2;
    vector<int> result = Insert(arr, element);
    for (int i = 0; i < result.size(); i++)
    {
        cout << result[i] << " ";
    }
    cout << " Capacity " << arr.capacity();
}