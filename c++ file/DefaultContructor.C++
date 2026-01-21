// This C++ program defines a class 'def' to calculate the area of a square.
// The class has a public member variable 'side' and a member function 'squr' to calculate the area.
// The constructor 'def' initializes the 'side' variable to 5.

#include<iostream>
using namespace std;

// Class definition for calculating the area of a square
class def{
public:
    // Public member variable to store the side length of the square
    int side;
    
    // Member function to calculate and display the area of the square
    void squr(){
        cout<<"Area of square is "<<side*side<<endl;
    }
    
    // Constructor to initialize the 'side' variable
    def(){
        cout<<"This is a constructor"<<endl;
        side=5;
    }
};

// Main function to create an object of class 'def' and calculate the area of the square
int main(){
    // Create an object 'd1' of class 'def'
    def d1;
    
    // Call the 'squr' function to calculate and display the area of the square
    d1.squr();
}