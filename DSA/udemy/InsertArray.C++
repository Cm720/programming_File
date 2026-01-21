// This program inserts an element at a specified position in an array.
// It first prompts the user to enter the size of the array, the index at which to insert the element, and the element itself.
// It then dynamically allocates memory for the array, reads the array elements from the user, shifts the elements to the right to make space for the new element, and inserts the new element at the specified position.
// Finally, it prints the modified array.

#include <iostream>
using namespace std;

int main()
{
    // Pointer to the array
    int *A;
    
    // Position at which to insert the element
    int pos;
    
    // Element to be inserted
    int item;
    
    // Size of the array
    int n;
    
    // Prompt the user to enter the size of the array
    cout << "Enter the Size of Array";
    cin >> n;
    
    // Dynamically allocate memory for the array
    A = new int[n + 1];
    
    // Prompt the user to enter the index at which to insert the element
    cout << "Enter index : ";
    cin >> pos;
    
    // Prompt the user to enter the element to be inserted
    cout << " Enter the Number for insert :";
    cin >> item;
    
    // Read the array elements from the user
    int i;
    for (i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    
    // Shift the elements to the right to make space for the new element
    int j;
    for (j = n; j > pos; j--)
    {
        A[j] = A[j - 1];
    }
    
    // Insert the new element at the specified position
    A[pos] = item;
    
    // Print the modified array
    for (int k = 0; k < n + 1; k++)
    {
        cout << A[k] << " ";
    }

    return 0;
}