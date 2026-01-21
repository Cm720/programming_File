#include <iostream>
#include <string>

using namespace std;

class Library {
private:
    int code;
    string name;
    string semester;
    string book;
    int issueDate;
    string issueDay;
    int returnDate;
    string returnDay;

public:
    void getData();
    void output();
};

void Library::getData() {
    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your semester: ";
    cin >> semester;
    cout << "Enter book name: ";
    cin >> book;
    cout << "Enter the book code: ";
    cin >> code;
    cout << "Enter the issue date (DD): ";
    cin >> issueDate;
    cout << "Enter the issue day: ";
    cin >> issueDay;
    cout << "Enter the return date (DD): ";
    cin >> returnDate;
    cout << "Enter the return day: ";
    cin >> returnDay;
}

void Library::output() {
    cout << "Name of student: " << name << endl;
    cout << "Semester of student: " << semester << endl;
    cout << "Name of book: " << book << endl;
    cout << "Code of book: " << code << endl;
    cout << "Issue date of book: " << issueDate << endl;
    cout << "Issue day of book: " << issueDay << endl;
    cout << "Return date of book: " << returnDate << endl;
    cout << "Return day of book: " << returnDay << endl;
}

int main() {
    Library s;
    s.getData();
    s.output();
    return 0;
}