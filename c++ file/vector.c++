// Include necessary libraries for input/output, vector, and list operations
#include<iostream>
#include<vector>
#include<list>

// Use the standard namespace to avoid prefixing standard library elements
using namespace std;

// Main function where program execution begins
int main(){
    // Create a list of integers with initial values
    list<int> ar = {1, 2, 3, 4, 5, 6};
    
    // Declare an iterator for the list
    list<int>::iterator it;
    
    // Display the initial size of the list
    cout << "Initial Size: " << ar.size() << endl;
    
    // Note: Lists in C++ do not have a capacity like vectors do.
    //       The following line will not compile as intended.
    // cout << "Capacity: " << ar.capacity() << endl;
    
    // Add an element to the end of the list
    ar.push_back(7);
    
    // Display the updated size of the list
    cout << "Size after push_back: " << ar.size() << endl;
    
    // Remove the first element from the list
    ar.erase(ar.begin());
    
    // Iterate over the list and display its elements
    for (it = ar.begin(); it != ar.end(); ++it) {
        cout << "Output: " << *it << endl;
    }
    
    // Display the final size of the list
    cout << "Final Size: " << ar.size() << endl;
    
    return 0;
}