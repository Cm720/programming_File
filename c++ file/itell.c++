#include<iostream>
#include<list>

using namespace std;

int main(){
    list<int> ar;
    list<int> :: iterator i;
    ar.push_front(1);
    ar.push_front(2);
    ar.push_front(3);
    ar.push_front(4);
   
    for(i=ar.begin(); i!=ar.end(); i++){
        cout<<"output "<<*i;
    }
     

    return 0;
}