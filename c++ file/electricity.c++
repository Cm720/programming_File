```cpp
// This C++ program calculates the electricity bill based on the number of units consumed.
// The billing rates are as follows:
// - 0.5 units per unit for the first 100 units
// - 0.8 units per unit for the next 100 units (101-200)
// - 0.9 units per unit for units above 200

#include<iostream>
using namespace std;

// Class to represent electricity bill calculation
class Electricity
{
private:
    int unit; // Number of units consumed
    float charge; // Total charge for the consumed units

public:
    // Function to calculate the electricity bill
    void calculateBill(){
        // Prompt user to enter the number of units consumed
        cout<<" Enter the unit : ";
        cin>>unit;

        // Calculate the charge based on the number of units consumed
        if (unit <= 100)
        {
            // 0.5 units per unit for the first 100 units
            charge = unit * 0.5;
        }
        else if (unit <= 200){
            // 0.8 units per unit for the next 100 units (101-200)
            charge = 100 * 0.5 + (unit - 100) * 0.8;
        }
        else {
            // 0.9 units per unit for units above 200
            charge = 100 * 0.5 + 100 * 0.8 + (unit - 200) * 0.9;
        }
    }

    // Function to display the total bill
    void displayBill(){
        // Display the total bill
        cout<<" It's total bill : "<<charge<<endl;
    }
};

// Main function
int main(){
    // Create an object of the Electricity class
    Electricity s;

    // Calculate the electricity bill
    s.calculateBill();

    // Display the total bill
    s.displayBill();
    return 0;
}
```