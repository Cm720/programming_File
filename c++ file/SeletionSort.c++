// This program is designed to take an array of integers as input from the user, 
// then it checks if the array is already sorted in ascending order. 
// If not, it swaps adjacent elements to sort the array.

#include<iostream>

using namespace std;

int main(){
    // Declare a variable to store the number of elements in the array
    int n;

    // Dynamically allocate memory for the array
    int * arr = new int[n];

    // Prompt the user to enter the number of elements in the array
    cout << "Enter the number of elements in the array: " << endl;
    cin >> n;

    // Prompt the user to enter the elements of the array
    cout << "Enter the elements of the array: " << endl;

    // Iterate over the array to store the input elements
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Display the input array
    cout << "The array is: " << endl;
    for (int i = 0; i < n; i++) {
    // Iterate over the array to check if it's already sorted
    for (int i = 0; i < n - 1; i++) {

        // Check if the current element is less than the next element
            if (i < n - 1 && arr[i] < arr[i + 1]) {
            cout << "The array is already sorted up to index " << i << " because " << arr[i] << " is less than " << arr[i + 1] << endl;
            // If true, display a message indicating the array is already sorted
            cout << "Already Sorted Array :" << arr[i] << endl;
            } else {
            // If false, display a message indicating the array is not sorted
            cout << "Not Sorted Array :" << endl;

            // Swap the current element with the next element
            int temp = arr[i];
            arr[i] = arr[i + 1];
            arr[i + 1] = temp;

            // Display the swapped elements
            cout << "Swapped elements: " << arr[i] << " and " << arr[i + 1] << endl;
        }
    }
 }

    // Display the array after swapping
    cout << " Array after swapping: " << endl;

    // Iterate over the array to display the sorted elements
    for (int j = 0; j < n; j++) {
        cout << " The sorted array is: " << arr[j] << endl;
    }
}