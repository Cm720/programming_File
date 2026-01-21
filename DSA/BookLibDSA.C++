// This program is designed to store and display information about a student, 
// including their personal details, the book they have borrowed, and the date it was issued.

// Include necessary libraries for input/output and string operations
#include<iostream>
#include<string>

// Use the standard namespace to avoid prefixing standard library elements
using namespace std;

// Class to store the issue date of a book
class IssueDate{
    int DD,MM,YY; // Day, Month, Year of issue date
    public:
    // Constructor to initialize the issue date
    IssueDate(){
        DD=0; MM=0; YY=0;
    }
    // Function to get the issue date from the user
    void getdate(){
        cout<<"Enter the date (DD MM YY) : ";
        cin>>DD>>MM>>YY;
        cin.ignore();
    }
    // Function to display the issue date
    void displaydate(){
        cout<<"Date is: "<<DD<<"/"<<MM<<"/"<<YY<<endl;
    }
};

// Class to store the name and details of a book
class BookName{
    string name; // Name of the book
    int price; // Price of the book
    string author; // Author of the book
    public:
    // Constructor to initialize the book details
    BookName(){
        name = "";
        price = 0;
        author = "";
    }
    // Function to get the book details from the user
    void GetData(){
        cout<<"Enter Book Name: ";
        getline(cin,name);
        cout<<"Enter Price: ";
        cin>>price;
        cin.ignore();
        cout<<"Enter Author Name: ";
        getline(cin,author);
    }
    // Function to display the book details
    void DisplayData(){
        cout<<"Name: "<<name<<endl;
        cout<<" Price: "<<price<<endl;
        cout<<" Author: "<<author<<endl;
    }
};

// Class to store the details of a student
class DetailsOfStudent{
    string name; // Name of the student
    int age; // Age of the student
    string address; // Address of the student
    string Semester; // Semester of the student
    int RollNo; // Roll number of the student
    BookName bookname1; // Book borrowed by the student
    IssueDate isusedate; // Issue date of the book
    public:
    // Constructor to initialize the student details
    DetailsOfStudent(){
        name = ""; age = 0; address = ""; Semester = ""; RollNo = 0;
        bookname1 = BookName();
        isusedate = IssueDate();
        }
    // Function to get the student details from the user
    void GetData(){
        cout<<"Enter Name: ";
        getline(cin,name);
        cout<<"Enter Age: ";
        cin>>age;
        cin.ignore();
        cout<<"Enter Address: ";
        getline(cin,address);
        cout<<"Enter Semester: ";
        getline(cin,Semester);
        cout<<"Enter Roll No: ";
        cin>>RollNo;
        cin.ignore();
        bookname1.GetData();
        isusedate.getdate();
    }
    // Function to display the student details
    void DisplayData(){
        cout<<"Name: "<<name<<endl;
        cout<<" Age: "<<age<<endl;
        cout<<"Address: "<<address<<endl;
        cout<<" Semester: "<<Semester<<endl;
        cout<<" Roll No: "<<RollNo<<endl;
        bookname1.DisplayData();
        isusedate.displaydate();
    }
};

// Class to manage the library
class Library{
   // Node structure to store student details
   struct Node{
    DetailsOfStudent Data;
    struct Node* next;
   }*start;
   public:
   // Constructor to initialize the library
   Library(){
    start = NULL;
    }
   // Function to add a new student to the library
   Node* AddStudent(){
    Node *newnode;
    newnode = new Node;
    newnode->Data.GetData();
    newnode->next = NULL;
    return newnode;
   }
   // Function to add a new student to the linked list
   void LinkedList(){
    struct Node *temp = AddStudent();
    if(start == NULL){
        start=temp;
    }
    else{
        struct Node *last=start;
        while(last->next!=NULL){
            last=last->next;
        }
        last->next=temp;
    }
   }
   // Function to display all students in the library
   void Display(){
        struct Node *temp=start;
        if (start == NULL){
            cout<<" No students in the library"<<endl;
        }
        else{
            while(temp!=NULL){
                temp->Data.DisplayData();
                cout << endl;
                temp=temp->next;
        }
    }
   }
};

// Main function
int main(){
    int choice;
    Library lib;
    do {
        cout << "1. Add Student" << endl;
        cout << "2. Display Students" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1:
                lib.LinkedList();
                break;
            case 2:
                lib.Display();
                break;
            case 3:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 3);

    return 0;
}