// This C++ program calculates the combination of two numbers using the formula nCr = n! / (r! * (n-r)!)
#include<iostream>
using namespace std;

// Class Solution contains methods for calculating factorial and combination
class Solution {
    public:
    // Method to calculate factorial of a number
    int Fac(int n){
        // Base case: factorial of 1 is 1
        if ( n==1){
            return n;
        }
        // Recursive case: n! = n * (n-1)!
        return n*Fac(n-1);
    }
    
    // Method to calculate combination of two numbers using the formula nCr = n! / (r! * (n-r)!)
    int Crt(int n, int m){
        int num, dem; // numerator and denominator
        // Calculate numerator (n!)
        num=Fac(n);
        // Calculate denominator (r! * (n-r)!)
        dem=Fac(m)*Fac(n - m);
        // Return the result of nCr
        return num/dem;
    }
};

// Main function
int main(){
    // Create an instance of Solution class
    Solution s;
    // Calculate and print the combination of 5 and 3
    cout<<" Ans "<<s.Crt(5,3);
}