#include<iostream>
#include<math.h>
using namespace std;

// Define a class to calculate the sum of a series
class Pow{
    public:
    // Initialize the sum variable to 1
    double s=1;

    // Function to calculate the sum of the series
    void GetData(int m, int n){
        // Initialize numerator and denominator variables to 1
        double num=1;
        double den=1;

        // Loop through each term in the series
        for(int i=1;i<=n;i++){
            // Update the numerator and denominator for the current term
            num*=m;
            den*=i;

            // Add the current term to the sum
            s+=num/den;
        }
    }

    // Function to display the calculated sum
    void Display(){
        // Print the sum of the series
        cout<<"Sum of series is "<<s<<endl;
    }
};

// Main function to test the Pow class
int main(){
    // Create an instance of the Pow class
    Pow p;

    // Calculate the sum of the series with m=2 and n=6
    p.GetData(2,6);

    // Display the calculated sum
    p.Display();
}