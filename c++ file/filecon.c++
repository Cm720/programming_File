// This program demonstrates the use of a class to store and manipulate student data.
// The class includes methods for inputting data, displaying data, writing data to a file, and reading data from a file.

#include<iostream>
#include<string>
#include<fstream>

using namespace std;

// Define a class called 'file' to store student data
class file{
  
  private:
  int Roll; // Roll number of the student
  string Name; // Name of the student
  string Semester; // Semester of the student
  string CollName; // College name of the student
  
  public:
  // Method to input student data
  void input();
  
  // Method to display student data
  void display();
  
  // Method to write student data to a file
  void write_TO_file();
  
  // Method to read student data from a file
  void read_From_file();
};

// Implementation of the 'input' method
void file ::input(){
    // Prompt the user to enter the student's name
    cout<<"Enter Name: ";
    // Use getline to read the entire line, including spaces
    getline(cin,Name);
    
    // Prompt the user to enter the student's roll number
    cout<<"Enter Roll Number: ";
    // Use cin to read the roll number
    cin>>Roll;
    
    // Prompt the user to enter the student's semester
    cout<<"Enter Semester: ";
    // Use getline to read the entire line, including spaces
    getline(cin,Semester);
    
    // Prompt the user to enter the student's college name
    cout<<"Enter College Name: ";
    // Use getline to read the entire line, including spaces
    getline(cin, CollName );
}

// Implementation of the 'display' method
void file :: display(){
    // Display the student's roll number
    cout<<"Roll Number: "<<Roll<<endl;
    
    // Display the student's name
    cout<<"Name: "<<Name<<endl;
    
    // Display the student's semester
    cout<<"Semester: "<<Semester<<endl;
    
    // Display the student's college name
    cout<<"College Name: "<<CollName<<endl;
}

// Implementation of the 'write_TO_file' method
void file :: write_TO_file(){
    // Create an output file stream object
    ofstream file("student1.txt");
    
    // Check if the file is open
    if (file.is_open()){
        // Write the student's data to the file
        file<<"Roll Number: "<<Roll<<endl;
        file<<"Name: "<<Name<<endl;
        file<<"Semester: "<<Semester<<endl;
        file<<"College Name: "<<CollName<<endl;
        
        // Close the file
        file.close();
    }
    else{
        // Display an error message if the file cannot be opened
        cout<<" Unable to open file"<<endl;
    }
}

// Implementation of the 'read_From_file' method
void file :: read_From_file(){
    // Create an input file stream object
    ifstream file("student1.txt");
    
    // Check if the file is open
    if(file.is_open()){
        // Read the student's data from the file
        getline(file,Name);
        file>>Roll;
        getline(file,Semester);
        getline(file,CollName);
        
        // Close the file
        file.close();
    }
    else{
        // Display an error message if the file cannot be opened
        cout<<" Unable to open file"<<endl;
    }
}

// Main function
int main(){
    // Create an object of the 'file' class
    file obj;
    
    // Call the 'input' method to input student data
    obj.input();
    
    // Call the 'write_TO_file' method to write student data to a file
    obj.write_TO_file();
    
    // Display a message indicating that data has been written to the file
    cout<<" Data written to file"<<endl;
    
    // Call the 'read_From_file' method to read student data from a file
    obj.read_From_file();
    
    // Display a message indicating that data has been read from the file
    cout<<"  Data read from file"<<endl;
    
    // Call the 'display' method to display student data
    obj.display();
}