// This C++ program simulates a library management system.
// It allows users to input their details and the book they want to borrow.
// The program then displays the user's details and the book's information.

#include<iostream>
#include<string>
using namespace std;

// Class library_book is the base class.
// It contains a method to display the list of available books.
class library_book {
    string book;
    int n;
public:
    // Method to display the list of available books.
    void books(){
        cout<<endl<<" All Name Of book which is  in Library : "<<endl<<" 1: DSA "<<endl<<" 2: Object Orient Programming"<<endl<<" 3: Numerical Analysis "<<" 4: Strature Quary Language "<<endl;
        do
        {
            cin>>n;
            switch (n)
            {
            case 1:
                // Call the getdata and output methods for book 1.
                // Note: These methods are not defined in this class.
                // They should be defined in the derived class.
                break;
            case 2:
                // Call the getdata and output methods for book 2.
                break;
            case 3:
                // Call the getdata and output methods for book 3.
                break;
            case 4:
                // Call the getdata and output methods for book 4.
                break;
            
            default:
                break;
            }
        } while (n!=5);
    }
};

// Class library is the derived class.
// It inherits the properties of the library_book class.
class library : public library_book{
    private:
        int code;
        string name;
        string semester;
        string book;
        string date;
        string day;
        string return_date;
        string return_day;

    public:
        // Method to get the user's details and the book's information.
        void getdata();
        // Method to display the user's details and the book's information.
        void output();
};

// Definition of the getdata method.
void library::getdata(){
    // Get the user's name.
    cout<<" Enter the your name : ";
    cin>>name;
    // Get the user's semester.
    cout<<" Enter the your semester : ";
    cin>>semester;
    // Get the book's name.
    cout<<" Enter book name : ";
    cin>>book;
    // Get the book's code.
    cout<<" Enter the book code  : ";
    cin>>code;
    // Get the issue date.
    cout<<" Enter the issue date : ";
    cin>>date;
    // Get the current day.
    cout<<" Enter the today's day ";
    cin>>day;
    // Get the return date.
    cout<<" Enter the deposite date of book : ";
    cin>>return_date;
    // Get the return day.
    cout<<" Enter the deposite day : ";
    cin>>return_day;
}

// Definition of the output method.
void library::output(){
    // Display the user's name.
    cout<<endl<<" Name of student : "<< name <<endl;
    // Display the user's semester.
    cout<<" Semester of student : "<< semester <<endl;
    // Display the book's name.
    cout<<" Name of book : "<< book <<endl;
    // Display the book's code.
    cout<<" Code of book : "<< code <<endl;
    // Display the issue date.
    cout<<" Current date of book  :"<< date <<endl;
    // Display the return date.
    cout<<" Deposite date of book : "<< return_date <<endl;
    // Display the current day.
    cout<<" Current day of book : "<< day <<endl;
    // Display the return day.
    cout<<" Deposite day of book :"<< return_day <<endl;
}

// Main function.
int main(){
    // Create an object of the library class.
    library s;
    // Call the getdata method to get the user's details and the book's information.
    s.getdata();
    // Call the output method to display the user's details and the book's information.
    s.output();
    return 0;
}