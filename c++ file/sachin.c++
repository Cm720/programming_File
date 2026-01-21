#include <iostream>
using namespace std;

class Student {
private:
    int Roll_No;
    char Section[20];
    float eng, math, science;
    float total;

    // Private function to calculate total
    float ctotal() {
        return eng + math + science;
    }

public:
    // Function to accept values for Roll No, Section, eng, math, science
    void Takedata(){
        cout << "Enter Roll Number: ";
        cin >> Roll_No;
        cout << "Enter Section: ";
        cin >> Section;
        cout << "Enter Marks in English: ";
        cin >> eng;
        cout << "Enter Marks in Math: ";
        cin >> math;
        cout << "Enter Marks in Science: ";
        cin >> science;

        // Calculate total
        total = ctotal();
    }

    // Function to display all the data members
    void Showdata() {
        cout << "\nStudent Data:" << endl;
        cout << "Roll Number: " << Roll_No << endl;
        cout << "Section: " << Section << endl;
        cout << "Marks in English: " << eng << endl;
        cout << "Marks in Math: " << math << endl;
        cout << "Marks in Science: " << science << endl;
        cout << "Total Marks: " << total << endl;
    }
};

int main() {
    // Create an object of the Student class
    Student student1;

    // Take input data for the student
    student1.Takedata();

    // Display the student's data
    student1.Showdata();

    return 0;
}