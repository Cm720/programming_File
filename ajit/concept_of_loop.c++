#include<iostream>

using namespace std;

int main() {
    for(int i = 0; i < 3; i++) { // Outer loop
        cout << "Outer Loop Iteration: " << i << endl;
        for(int j = 0; j < 2; j++) { // Inner loop
            cout << "  Inner Loop Iteration: " << j << " (i = " << i << ")" << endl;
        }
        cout << "Back to Outer Loop after Inner Loop for i = " << i << endl;
    }
    return 0;
}