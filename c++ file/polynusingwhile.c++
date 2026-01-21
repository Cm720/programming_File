#include<iostream>
#include<string.h>
#include<cstring>
using namespace std;

bool polyn(char str[],int n){
    int start=0;
    int end=n-1;
    while (str[start] < str[end])
    {
         if (str[start] != str[end])
        {
            cout<<" not polyndrom ";
            return false;
            start++;
            end--;
        }
    }
    
    cout<<" Polyn drom";
    return true;
}

int main(){
    char name[20];
    cout<<" Enter the name :";
    cin>>name;
    polyn(name,strlen(name)); 
}