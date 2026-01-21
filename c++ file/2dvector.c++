// This C++ program prints a 3x3 matrix to the console.
// The matrix is represented as a 2D vector of integers.
#include<iostream>
#include<vector>

using namespace std;

int main(){
    // Define a 3x3 matrix as a 2D vector of integers.
    vector<vector<int>> matrix={{1,2,3},{4,5,6},{7,8,9}};
    
    // Iterate over each row in the matrix.
    for (int  i = 0; i <matrix.size(); i++)
    {
        // Iterate over each element in the current row.
        for(int j=0; j<matrix[i].size(); j++){
            // Print the current element, followed by a space.
            cout<<" "<<matrix[i][j];
        }
        
        // Move to the next line after printing each row.
        cout<<" "<<endl;
    }
    
}