#include<iostream>
using namespace std;
class  Solution {
    int roll;
    char name[20];
    char semester[25];
    int Eng,Math,Sci;
    float total=0;
    void Ctotal(){
            total = Eng+Math+Sci;
    }
    public:
    void input();
    void display();
};

 void Solution ::input(){
    cout<<"Enter Roll No: ";
    cin>>roll;
    cout<<" Enter  Name: ";
    cin>>name;
    cout<<" Enter the Semester :";
    cin>>semester;
    cout<<" Enter the marks  of Eng: ";
    cin>>Eng;
    cout<<" Enter the marks  of Math: ";
    cin>>Math;
    cout<<" Enter the marks  of Sci: ";
    cin>>Sci;
    Ctotal();
}
void Solution::display(){
    cout<<"Name : "<<name<<endl;
    cout<<" Roll no: "<<roll<<endl;
    cout<<" Semester: "<<semester<<endl;
    cout<<" Eng: "<<Eng<<endl;
    cout<<" Math: "<<Math<<endl;
    cout<<" Science: "<<Sci<<endl;
    cout<<" Total Marks of  3 subjects: "<<total<<endl;

}
int main(){
    Solution s1;
    s1.input();
    s1.display();
}
