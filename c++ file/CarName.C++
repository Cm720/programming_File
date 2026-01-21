
// This C++ program demonstrates the use of a parameterized constructor in a class.
// The class 'Car' is defined with two private member variables 'brand' and 'model'.
// A parameterized constructor is used to initialize these variables when an object is created.
// The 'displayInfo' function is used to print the details of the car.

#include <iostream>
#include <string> // Include string library
using namespace std;

// Class 'Car' definition
class Car
{
private:
    // Member variables to store the brand and model of the car
    string brand;
    string model;

public:
    // Parameterized constructor to initialize the member variables
    Car(string b, string m)
    {
        // Initialize the 'brand' and 'model' variables with the provided values
        brand = b;
        model = m;
    }

    // Function to display the details of the car
    void displayInfo() 
    { 
        // Print the brand and model of the car
        cout << "Brand: " << brand << ", Model: " << model << endl; 
    }
};

// Main function
int main()
{
    // Create an object 'car1' of class 'Car' using the parameterized constructor
    Car car1("Toyota", "Corolla"); 

    // Call the 'displayInfo' function to print the details of 'car1'
    car1.displayInfo();

    // Return 0 to indicate successful execution
    return 0;
}
