#include<iostream>
#include<string>
#include<fstream>

using namespace std;

class file{
  
  private:
  int Roll;
  string Name;
  string Semester;
  string CollName;
  public:
  void input();
  void display();


};

void file ::input(){
    cout<<"Enter Name: ";
    getline(cin,Name);
    cout<<"Enter Roll Number: ";
    cin>>Roll;
    cout<<"Enter Semester: ";
    getline(cin, Semester );
    cout<<"Enter College Name: ";
    getline(cin, CollName );


}

void file :: display(){
    cout<<"Roll Number: "<<Roll<<endl;
    cout<<"Name: "<<Name<<endl;
    cout<<"Semester: "<<Semester<<endl;
    cout<<"College Name: "<<CollName<<endl;
}

int main(){
    file obj;
   fstream cha("Document.txt");
   if(!cha.is_open()){
    cout<<"Unable to open file"<<endl;
    //return 0;
   }    
   else{
    cout<<"File opened successfully"<<endl;
    obj.input();
    obj.display();
   }

   }