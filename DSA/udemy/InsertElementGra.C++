// This program inserts an element into a sorted array while maintaining the sorted order.
// It first prompts the user to enter the size of the array and its elements.
// Then, it asks for the element to be inserted and shifts the larger elements to the right.
// Finally, it prints the updated array.

#include <iostream>
using namespace std;

int main()
{
    // Declare a pointer to an integer array and variables for the array size and the element to be inserted.
    int *A;
    int n, p;

    // Prompt the user to enter the size of the array.
    cout << "Enter the Size of elements: ";
    cin >> n;

    // Dynamically allocate memory for the array with an extra element for the insertion.
    A = new int[n + 1];

    // Prompt the user to enter the elements of the array.
    for (int i = 0; i < n; i++)
    {
        cout << "Enter element " << i + 1 << ": ";
        cin >> A[i];
    }

    // Prompt the user to enter the element to be inserted into the array.
    cout << "Enter the Element to be inserted in the array: ";
    cin >> p;

    // Initialize a variable to keep track of the current index in the array.
    int i = n - 1;

    // Shift the larger elements to the right to make space for the insertion.
    while (i >= 0 && A[i] > p)
    {
        A[i + 1] = A[i];
        i--;
    }

    // Insert the element into the array.
    A[i + 1] = p;

    // Print the updated array.
    for (int i = 0; i <= n; i++)
    {
        cout << A[i] << " ";
    }

    // Deallocate the memory allocated for the array.
    delete[] A;
}