#include<iostream>

using namespace std;

class friend_obj{

int x,y;

public:
friend void input_data(friend_obj  &getdata);
friend void display(friend_obj &data);
  
};

void input_data(friend_obj &p){

cout<<" Enter the number : ";
cin>>p.x;
cout<<"Enter the second number : ";
cin>>p.y;

}
 
 void display(friend_obj &a){
    cout<<a.x+a.y;
 }

int main(){
    friend_obj s;
    input_data(s);
    display(s);
    return 0;
}

