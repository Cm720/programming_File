// This C++ program defines a class 'student' to store and display student information.
// The class includes a constructor to initialize student objects and a method to display student details.

#include<iostream>
#include<string>
using namespace std;

// Class definition for 'student'
class student{
   public:
   // Data members to store student name and roll number
   string name;
   int roll;

   // Constructor to initialize student objects
   student(string p, int j){
    this->name = p;
    this->roll = j;
  }

  // Method to display student information
  void getinfo(){
    cout << " Name " << name << endl;
    cout << " Roll " << roll << endl;
  }
};

// Main function to test the 'student' class
int main(){
    // Create a 'student' object with name "Chandan" and roll number 25
    student s("Chandan", 25);
    // Display student information
    s.getinfo();
    // Create a copy of the 'student' object 's'
    student s1(s);
    // Display the copied student information
    s1.getinfo();
   return 0;
}