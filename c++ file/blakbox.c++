// This C++ program demonstrates a simple linear search algorithm.
// It dynamically allocates memory for an array, takes user input, 
// and prints all elements except the value 10.

#include<iostream>
using namespace std;

// Class representing a linear data structure
class linear{
public:
    // Function to input array elements from the user
    void input(){
        int n; // size of the array
        cout<<" Enter the Size of array : ";
        cin>>n;
        
        // Dynamically allocate memory for the array
        int* arr = new int[n];
        
        // Take user input for array elements
        for (int  i = 0; i <n ; i++)
        {
            cin>>arr[i];
        }
        
        // Print all elements except the value 10
        for (int i = 0; i <n; i++)
        {
            if (arr[i] != 10) // exclude the value 10
            {
                cout<<" Array : "<<arr[i]<<endl; // print each element on a new line
            }
        }
        
        // Deallocate memory to prevent memory leak
        delete[] arr;
    }
};

// Main function
int main(){
    linear A; // create an instance of the linear class
    A.input(); // call the input function
    return 0;
}