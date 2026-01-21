// This C++ program demonstrates the use of operator overloading in a class.
// The class 'Oper' has two integer members 'a' and 'b', and it overloads the 
// increment and decrement operators to modify these members.

#include<iostream>

// Using the standard namespace to avoid prefixing standard library elements.
using namespace std;

// Class 'Oper' with public members and overloaded operators.
class Oper{
    public:
    // Initializing 'a' to 5 and 'b' to 0.
    int a=5,b=0;
    
    // Overloading the increment operator to increment 'b'.
    void operator++(){
        b++;
    }
    
    // Overloading the decrement operator to decrement 'a'.
    void operator--(){
        a--;
    }
};

// Main function where the program execution begins.
int main(){
    // Creating an object 'obj' of class 'Oper'.
    Oper obj;
    
    // Using the overloaded increment operator on 'obj'.
    ++obj;
    
    // Printing the value of 'a' after increment operation.
    cout<<obj.a<<endl;
    
    // Using the overloaded decrement operator on 'obj'.
    --obj;
    
    // Printing the value of 'b' after decrement operation.
    cout<<obj.b<<endl;
}