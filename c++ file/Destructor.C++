// This C++ program demonstrates the usage of a class with a default constructor, destructor, and a member function.
// The class 'de' represents a square with a side length, and the member function 'side' calculates and displays the area of the square.

#include<iostream>
using namespace std;

// Class 'de' definition
class de{
public:
    // Default constructor: called when an object of the class is created
    de(){
        cout<<"default constructor"<<endl;
    }
    
    // Destructor: called when an object of the class is destroyed
    ~de(){
        cout<<"destructor"<<endl;
    }
    
    // Member function 'side': calculates and displays the area of the square
    void side(){
        int side=5; // side length of the square
        cout<<"side is "<<side*side<<endl; // display the area of the square
    }
};

// Main function: entry point of the program
int main(){
    // Create an object 'd1' of class 'de'
    de d1; // default constructor called
    
    // Call the member function 'side' on object 'd1'
    d1.side();
    
    return 0;
}