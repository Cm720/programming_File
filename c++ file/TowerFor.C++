// This C++ program simulates the Tower of Hanoi problem using recursion.
// The Tower class contains a method Hot that prints the positions of the towers.
// The main function creates an instance of the Tower class and calls the Hot method.

#include<iostream>
using namespace std;

// Define a class Tower to represent the Tower of Hanoi problem
class Tower{
    public:
    // Method Hot to print the positions of the towers
    // Parameters: n (number of towers), x, y, z (positions of the towers)
    void Hot(int n, int x, int y, int z){
        // Base case: if n is greater than 0, print the details of the nth tower
        if (n > 0){
            // Print the details of the nth tower
            cout << "Enter the details of the " << n << "th tower" << endl;
            // Recursive call to print the positions of the remaining towers
            Hot(n-1, x, z, y);
            // Print the position of the nth tower
            cout << " Tower " << n << " is at position (" << x << "," << y << "," << z << ")";
            // Recursive call to print the positions of the remaining towers
            Hot(n-1, y, x, z);
        }
    }
};

// Main function to test the Tower class
int main() {
    // Create an instance of the Tower class
    Tower t;
    // Call the Hot method to print the positions of the towers
    t.Hot(3, 1, 2, 3);
    return 0;
}