// This C++ program demonstrates the use of inheritance in object-oriented programming.
// It defines two classes, A and B, where B inherits from A.

#include<iostream>
using namespace std;

// Class A represents a student with a roll number and name.
class A{
    // Private member variables to store roll number and name.
    int roll;
    string name;
    public:
    // Constructor to initialize roll number and name.
    A(int r, string n){
        roll = r;
        name = n;
    }
    // Getter method to retrieve roll number.
    int inputRoll() {
         return roll;
          }
    // Getter method to retrieve name.
    string inputName() {
         return name; 
         }
};

// Class B inherits from class A and provides a method to display student information.
class B : private A{
    public:
    // Constructor to initialize roll number and name using the base class constructor.
    B(int r, string n) : A( r, n) {}
    // Method to display student information.
    void Display(){
        // Accessing the getter methods of the base class to retrieve roll number and name.
        cout << "Roll: " << inputRoll() << endl;
        cout << "Name: " << inputName() << endl;
    }
};

// Main function to test the program.
int main(){
    // Creating an object of class B with roll number 25 and name "Chandan".
    B obj(25,"Chandan");
    // Calling the Display method to print student information.
    obj.Display();
}