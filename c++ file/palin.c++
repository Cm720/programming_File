#include<iostream>

using namespace std;
class palindrom{
    public:
    
    string name;
    int  palind(char name, int n){
        int start =0;
    int end =n-1;
           while (start < end){
  if(name[start] != name[end]){
    cout<<"Not a palindrome"<<endl;
    return 0;
    }
    start++;
    end--;
    }
    
    
    }  
};
int main(){
   
    palindrom p;
    p.name[]="madam";
    p.palind(p.name, strlen(p.name));

}