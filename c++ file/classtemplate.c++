// This C++ program defines a template class 'A' to calculate the sum of two numbers.
// The class 'A' is a generic class that can work with any data type.

#include<iostream>

using namespace std;

// Template class 'A' to calculate the sum of two numbers
template <class u>
class A{
  // Data members to store the two numbers
  u a, b;
  public:
   // Member function to get the two numbers from the user
   void getdata(){
    cout<<" Enter the first number :"; // Prompt for the first number
    cin>>a;
    cout<<" Enter the second number :"; // Prompt for the second number
    cin>>b;
   }

   // Member function to display the sum of the two numbers
   void display(){
    cout<<" Sum of "<<a<<" and "<<b<<" is "<<a+b; // Display the sum
   }

};

// Main function to test the class 'A'
int main(){
    // Create an object 'p' of class 'A' with int data type
    A<int>p;
    p.getdata(); // Get the two numbers from the user
    p.display(); // Display the sum
}