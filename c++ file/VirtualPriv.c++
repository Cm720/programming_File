// This C++ program demonstrates inheritance and access specifiers.
// The base class 'A' has a private member variable 'side' and a public member function 'print()'.
// The derived class 'B' inherits from 'A' privately and has a public constructor that calls 'print()'.

#include<iostream>

// Using the standard namespace for convenience.
using namespace std;

// Base class 'A' with a private member variable 'side' and a public member function 'print()'.
class A{
    // Private member variable 'side' to store the side length.
    int side;
public:
    // Default constructor to initialize 'side' with a value of 5.
    A(){
        side = 5;
    }
    // Public member function 'print()' to display the square of 'side'.
    void print(){
        // Output the square of 'side' with a descriptive message.
        cout << " Side :" << side * side << endl;
    }
};

// Derived class 'B' that inherits from 'A' privately.
class B : private A{
    // Public constructor for 'B' that calls 'print()'.
    public:
    B(){
        // Call 'print()' to display the square of 'side'.
        print();
    }
};

// Main function to test the program.
int main(){
    // Create an object 'b' of class 'B'.
    B b;
    // Return 0 to indicate successful execution.
    return 0;
}