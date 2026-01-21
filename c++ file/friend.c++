// This C++ program demonstrates the use of friend functions in classes.
// A friend function is a function that can access the private and protected members of a class.

#include<iostream>

// Using the standard namespace to avoid prefixing standard library elements with 'std'.

using namespace std;

// Class 'friend_obj' is defined with private data members 'x' and 'y', and a public member function 'input_data'.
// The 'display' function is declared as a friend function, allowing it to access the private data members of 'friend_obj'.

class friend_obj{

private:
    int x, y; // Private data members.

public:
    // Declaring 'display' as a friend function.
    friend void display(friend_obj data);

    // Public member function to input data from the user.
    void input_data(){
        cout << "Enter value of x: ";
        cin >> x;
        cout << "Enter value of y: ";
        cin >> y;
    }
};

// Definition of the friend function 'display'.
// This function takes an object of 'friend_obj' as an argument and displays the sum of its data members.

void display(friend_obj a){
    cout << "Sum of x and y: " << a.x + a.y;
}

// Main function where the program execution begins.

int main(){
    // Creating an object 's' of 'friend_obj'.
    friend_obj s;

    // Calling the 'input_data' function to input data from the user.
    s.input_data();

    // Calling the 'display' function to display the sum of the data members.
    display(s);

    return 0;
}