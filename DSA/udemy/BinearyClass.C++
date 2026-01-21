// Binary Search Implementation in C++
#include <iostream>
// Using the standard namespace for convenience
using namespace std;

// Class representing a binary search
class Binary
{
    // Pointer to an integer array
    int *A;
    // Variables to store array size, low index, mid index, high index, and search key
    int n, l, mid, h, key;

public:
    // Method to get data from the user and perform binary search
    void GetData()
    {
        // Prompt user to enter the size of the array
        cout << " Enter the Size of array :";
        cin >> n;
        // Dynamically allocate memory for the array
        A = new int[n];
        // Prompt user to enter the elements of the array
        cout << " Enter the element :";
        // Read array elements from the user
        for (int i = 0; i < n; i++)
        {
            cin >> A[i];
        }
        // Initialize low index to the first element and high index to the last element
        l = 0; // Changed to 0, as array indices start from 0
        h = n - 1;
        // Prompt user to enter the search key
        cout << " Enter the key :";
        cin >> key;

        // Perform binary search
        while (l <= h)
        {
            // Calculate the mid index
            mid = (l + h) / 2;
            // Check if the search key is found at the mid index
            if (key == A[mid])
            {
                // Print success message if the key is found
                cout << " Element is found " << key << endl;
                break;
            }
            // If the search key is less than the mid element, update the high index
            else if (key < A[mid])
            {
                h = mid - 1;
            }
            // If the search key is greater than the mid element, update the low index
            else
            {
                l = mid + 1;
            }
        }
        // Print failure message if the key is not found
        if (l > h)
        {
            cout << " Element is not found ";
        }

        
    }
    void Display(){
        // Print the array elements
        for (int j = 0; j < n; j++)
        {
            cout << A[j] << " ";
        }
    }
};

// Main function
int main()
{
    // Create an instance of the Binary class
    Binary obj;
    // Call the GetData method to perform binary search
    obj.GetData();
    obj.Display();
}