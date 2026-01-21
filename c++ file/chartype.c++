// This C++ program demonstrates the conversion of lowercase characters to uppercase in a given string.
// It uses the ASCII values of characters to perform the conversion.
#include<iostream>
#include<cstring>
using namespace std;
int main(){
    // Declare a character array to store the string
    char ar[20]="Apple" ;//{'a','b','c','d','\n'};
    
    // Print the original string
    cout<<ar;
    
    // Print the length of the string
    cout<<" "<<strlen(ar);

    // Iterate over the first 5 characters of the string
    for (int i = 0; i < 5; i++)
    {
        // Get the ASCII value of the current character
        int  ch = ar[i];
        
        // Check if the character is uppercase
        if (ch >= 'A' && ch <= 'Z')
        {
            // If uppercase, skip to the next iteration
            continue;
        }
        else{
            // If lowercase, convert to uppercase by subtracting the ASCII value of 'a' and adding the ASCII value of 'A'
            ar[i]=  ch - 'a' + 'A';
        }
    }
}