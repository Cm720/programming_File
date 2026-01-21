#include<iostream>
#include<string.h>
#include<cstring>
using namespace std;

int polyn(char str[],int n){
    int start=0;
    int end=n-1;
    for (int  i = 0; i <n; i++)
    {
        if (str[start] != str[end])
        {
            cout<<" not polyndrom ";
        }
        
    }
    cout<<" Polyn drom";
}

int main(){
    char name[]="mom";
    polyn(name,strlen(name)); 
}