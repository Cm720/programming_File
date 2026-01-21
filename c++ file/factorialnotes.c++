// This program calculates the factorial of a given number.
#include<iostream>

// Using the standard namespace for input/output operations.
using namespace std;

// Class to calculate the factorial of a number.
class factorial{
    // Private member variables to store the number and its factorial.
    int  n, f;
    public:
    // Function to get the number from the user.
    void getname();
    // Function to calculate the factorial.
    void calc();
    // Function to display the result.
    void display();
};

// Function to get the number from the user.
void factorial ::getname(){
    // Prompt the user to enter a number.
    cout<<"Enter a number: ";
    // Read the number from the user.
    cin>>n;
}

// Function to calculate the factorial.
void factorial::calc(){
    // Initialize the factorial to 1.
    f=1;
    // Loop from 1 to the given number.
    for(int i=1;i<=n;i++){
        // Display the current iteration and factorial value.
        cout<<"Starting  i = "<<i<<" f = "<<f<<endl;
        // Calculate the factorial.
        f=f*i;
        // Display the updated factorial value.
        cout<<" solution f = f *i = "<<f<<endl;

        // Additional debug statements.
        cout<<" After above "<<endl;
        cout<<"