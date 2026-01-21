// This C++ program demonstrates the use of a class to input and display an array of integers.
// The class, ArrayMethod, includes methods for inputting the array size and elements, 
// displaying the array, and deallocating the dynamically allocated memory.

#include<iostream>
using namespace std;

// Class to represent an array with methods for input and display
class ArrayMethod{
    public:
    int n; // Size of the array
    int* A; // Pointer to the dynamically allocated array
    
    // Method to input the array size and elements
    void input(){
        cout<<" Enter the Array Size";
        cin>>n;
        A = new int[n]; // Dynamically allocate memory for the array
        cout<<"Enter the elements of the array"<<endl;
        
        for(int i=0;i<n;i++){
            cin>>A[i];
        }
    }
    
    // Method to display the array
    void display(){
        cout<<"The array is"<<endl;
        for(int i=0;i<n;i++){
            cout<<A[i]<<" ";
        }
        // Display the element at index 2 (Note: This will throw an error if n is less than 3)
        cout<<" Particular element is "<<A[2]<<endl;
    }
    
    // Destructor to deallocate the dynamically allocated memory
    ~ArrayMethod() {
        delete[] A;
    }
};

// Main function
int main(){
    ArrayMethod ob;
    ob.input();
    ob.display();

    return 0;
}