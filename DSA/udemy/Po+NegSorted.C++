// This C++ program rearranges the elements of an array such that all negative numbers are moved to the end.
// The program first creates a copy of the input array, then iterates through the original array.
// If a negative number is found, it is swapped with the corresponding element from the end of the copied array.
// Finally, the modified array is printed to the console.

#include <iostream>
using namespace std;

int main()
{
    // Prompt the user to enter the size of the array
    int n;
    cout << " Enter the Size of Array :";
    cin >> n;

    // Dynamically allocate memory for two arrays of size 'n'
    int *A = new int[n];
    int *B = new int[n];

    // Read input from the user and store it in array A, then copy it to array B
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
        B[i] = A[i];
    }

    // Initialize a pointer to the last element of array B
    int j = n - 1;

    // Iterate through array A and swap negative numbers with the corresponding elements from the end of array B
    for (int i = 0; i < n; i++)
    {
        if (A[i] < 0)
        {
            swap(A[i], B[j]);
            j--;
        }
    }

    // Print the modified array A
    for (int i = 0; i < n; i++)
    {
        cout << A[i] << " ";
        // cout << B[i] << " ";
    }

    // Deallocate the dynamically allocated memory
    delete[] A;
    delete[] B;
    return 0;
}