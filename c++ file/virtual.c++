// This program demonstrates the concept of function overriding in C++.
// It defines two classes, A and B, where B inherits from A.
// Both classes have virtual functions sum() and sub() that are overridden in class B.

#include<iostream>
using namespace std;

// Class A is the base class with two integer members and two virtual functions.
class A{
    public:
    int a=5,b=6; // Members of class A

    // Virtual function to calculate the sum of two numbers.
    virtual void sum()
    {
        cout<<" Sum of two numbers : "<<a+b<<endl;
    }

    // Virtual function to calculate the difference of two numbers.
    virtual void sub(){
        cout<<" Difference of two numbers : "<<a-b<<endl;
    }

    // Virtual destructor to ensure proper cleanup of derived class objects.
    virtual ~A() {}
};

// Class B is the derived class that inherits from class A.
class B : public A{
public:
    int c=7,d=8,k=3; // Additional members of class B

    // Overridden function to calculate the sum of three numbers.
    void sum() {
        cout<<" Sum of three numbers : "<<c+d+k<<endl;
    }

    // Overridden function to calculate the difference of three numbers.
    void sub(){
        cout<<" Difference of three numbers : "<<((c+d)-k)<<endl;
    }
};

// Main function to test the function overriding.
int main(){
    A* p; // Pointer to the base class
    B obj; // Object of the derived class
    p=&obj; // Assign the address of the derived class object to the base class pointer
    p->sum(); // Call the overridden sum() function
    p->sub(); // Call the overridden sub() function
}