// This program implements the Bubble Sort algorithm to sort an array of integers in ascending order.
#include<iostream>
using namespace std;
// Function to print the elements of an array
void print(int a[], int nu) {
    // Iterate through the array and print each element
    for (int i = 0; i < nu; i++) {
        cout << " " << a[i];
    }
}

// Function to perform Bubble Sort on an array
void bubble(int ar[], int n) {
    // Prompt the user to enter the numbers to be sorted
    cout << " Enter the five numbers for sorting : ";
    
    // Read the numbers from the user and store them in the array
    for (int i = 0; i < n; i++) {
        cin >> ar[i];
    }

    // Perform Bubble Sort
    for (int j = 0; j < n; j++) {
        // Compare each pair of adjacent elements and swap them if they are in the wrong order
        for (int k = 0; k < n - 1; k++) {
            if (ar[k] > ar[k + 1]) {
                // Swap the elements
                swap(ar[k], ar[k + 1]);
            }
        }
    }

    // Print the sorted array
    print(ar, n);
}

// Main function
int main() {
    // Declare an array to store the numbers to be sorted
    int arr[5];

    // Call the Bubble Sort function
    bubble(arr, 5);
}