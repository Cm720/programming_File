// This program sorts an array of integers in ascending order using the Selection Sort algorithm.

#include<iostream>

using namespace std;

// Main function where the program starts execution
int main(){
    int n; // Variable to store the size of the array
    
    // Prompt the user to enter the size of the array
    cout<<" Enter the Size of Array :"<<endl;
    cin >> n;
    
    // Dynamically allocate memory for the array
    int arr[n];
    
    // Prompt the user to enter the elements of the array
    cout<<"Enter the elements of array"<<endl;
    for(int i = 0; i < n; i++){
        // Read the array elements from the user
        cin >> arr[i];
    }
    
    // Display the original array elements
    cout<<"Array Elements are"<<endl;
    for (int  i = 0; i < n; i++)
    {
        // Print each array element
        cout<<" "<<arr[i];
    }
    
    // Perform the Selection Sort algorithm
    for (int  i = 0; i < n-1; i++)
    {
        // Initialize the minimum index to the current index
        int MinIndex= i;
        
        // Iterate through the unsorted portion of the array
        for (int  j = i + 1; j < n; j++)
        {
            // Check if the current element is smaller than the minimum element
            if (arr[j] <   arr[MinIndex])
            {
                // Update the minimum index
                MinIndex =j;
            }
            
        }
        // Swap the minimum element with the current element
        swap(arr[i],arr[MinIndex]);
            
    }
    
    // Display the sorted array
    cout<<"\n After the Sorted Array:"<<endl;

    // Print the sorted array elements
    for (int  i = 0; i < n; i++)
    {
        cout<<" "<<arr[i];
    }

    
}