#include<iostream>
#include<string>
using namespace std;

// Base class representing a vehicle
class super{
    private:
    // Static constant for the brand of the vehicle
    static const string brand ; 
    // Color of the vehicle
    string CarColor;
    // Number of wheels in the vehicle
    int Wheels;
    public:
    // Method to set the color and number of wheels of the vehicle
    void setCarColor(string color,int wheels){
        CarColor=color;
        Wheels=wheels;
    }
    // Method to display the details of the vehicle
    void displayDetails() { 
        cout<<" Car Color is set to "<<CarColor<<endl;
        cout<<"Wheels are set to "<<Wheels<<endl;
        cout<<"Brand is set to "<<brand<<endl;
    }
    

};

// Initialize the static constant for the brand
const string super::brand="Toyota";

// Derived class representing a sub-class of vehicle
class sub : public super{
    public:
    // Method to set the number of wheels of the vehicle
    // Method to set the number of wheels of the vehicle and display its details
void setWheels(int wheels){
    // Call the base class method to set the color and number of wheels
    super::setCarColor("By Default Color", wheels);
    // Display the details of the vehicle
    displayDetails(); 
}
};

// Main function
int main(){
    // Create an object of the base class
    super s;
    // Set the color and number of wheels of the vehicle
    s.setCarColor("Red",4);
    // Display the details of the vehicle
    s.displayDetails(); 
    // Create an object of the derived class
    sub sb;
    // Set the number of wheels of the vehicle
    sb.setWheels(4);
}