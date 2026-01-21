// This C++ program sorts an array of 5 strings in ascending order
// and then prints the sorted array.

// Include necessary libraries for input/output and string operations
#include <iostream>
#include <string.h>
#include <cstring>

// Use the standard namespace to avoid prefixing standard library elements
using namespace std;

int main()
{
    // Declare a temporary character array to hold a string during swapping
    char temp[10];

    // Declare a 2D character array to hold 5 strings, each of maximum length 30
    char ar[5][30];

    // Prompt the user to enter 5 names
    cout << " Enter the name : ";

    // Read 5 strings from the user and store them in the 2D array
    for (int i = 0; i < 5; i++)
    {
        // Use gets() to read a string from the user, but be aware that it's deprecated
        // due to security concerns. Consider using fgets() or std::getline() instead.
        gets(ar[i]);
    }

    // Implement bubble sort to sort the array of strings in ascending order
    for (int j = 0; j < 5; j++)
    {
        for (int i = 0; i < 5 - 1; i++)
        { // Fix the loop condition to avoid out-of-bounds access
            // Compare adjacent strings using strcmp() and swap them if they're in the wrong order
            if (strcmp(ar[i], ar[i + 1]) > 0)
            { // Fix the comparison operator to sort in ascending order
                // Swap the strings using a temporary array
                strcpy(temp, ar[i]);
                strcpy(ar[i], ar[i + 1]);
                strcpy(ar[i + 1], temp);
            }
        }
    }

    // Print the sorted array of strings
    for (int k = 0; k < 5; k++)
    { // Fix the loop condition to avoid out-of-bounds access
        cout << "  " << ar[k];
    }
}