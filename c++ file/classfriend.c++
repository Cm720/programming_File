// This C++ program demonstrates the use of friend classes and functions.
// A friend class is a class that is granted access to the private and protected members of another class.

#include<iostream>

// Using the standard namespace to avoid prefixing standard library elements.
using namespace std;

// Class A with private members x and y, and a friend class B.
class A{
private:
    int x = 5, y = 6; // Private members x and y initialized with values 5 and 6.
    friend class B; // Declaring class B as a friend class to access private members.
};

// Class B with public member functions sum and ave.
class B{
public:
    // Function sum takes a reference to an object of class A and calculates the sum of its private members x and y.
    void sum(A &obj){
        cout << " Sum of : " << obj.x + obj.y << endl;
    }
    
    // Function ave calculates the average of two numbers and prints the result.
    void ave(){
        int r = 7, u = 3; // Local variables r and u initialized with values 7 and 3.
        double average; // Variable average to store the result of the division.
        average = (double)r / u; // Casting one of the operands to double for floating-point division.
        cout << average; // Printing the calculated average.
    }
};

// Main function where the program execution begins.
int main(){
    A p; // Object p of class A.
    B s; // Object s of class B.
    s.sum(p); // Calling function sum with object p as an argument.
    s.ave(); // Calling function ave.
}