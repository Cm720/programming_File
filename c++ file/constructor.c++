// This C++ program demonstrates the use of constructors and member functions in a class.
// The class 'Student' has two constructors: a default constructor and a parameterized constructor.
// The 'Display' function is overloaded to display the student's details in different ways.

#include<iostream>
#include<string>
#include<cstring>
using namespace std;

// Class 'Student' definition
class Student
{
    public:
    int rollno; // Roll number of the student
    string name; // Name of the student
  
    // Default constructor: Initializes rollno to 25 and name to "Chandan"
    Student(){
    rollno=25;
    name="Chandan";
    }

    // Parameterized constructor: Initializes rollno and name with the provided values
    Student(int rollno, string name){
    this->rollno=rollno;
    this->name=name;
    }
    
    // Member function to display the student's details
    void Display(){
        cout<<"Roll No: "<<rollno<<endl;
        cout<<"Name: "<<name<<endl;
   }
   
   // Overloaded 'Display' function to display the student's details with the provided rollno and name
   void Display(int rollno, string name){
//     this->rollno=rollno;
//     this->name=name;
    cout<<"Roll No: "<<rollno<<endl;
    cout<<"Name: "<<name<<endl;
   }
};

// Main function
int  main()
{
    // Create an object 'S1' of class 'Student'
    Student S1;
    
    // Call the 'Display' function to display the student's details
    S1.Display();
    
    // Call the overloaded 'Display' function to display the student's details with rollno 11 and name "Ram"
    S1.Display(11,"Ram");
    
    return 0;
}