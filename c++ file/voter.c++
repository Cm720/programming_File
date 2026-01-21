#include<iostream>
 using namespace std;
 
 class elec{
    private:
    int n;
    string name;
    int  null=0;
    int bjp=0,jdu=0;
    public:
    void counting(){
        cout<<" chooses the following condition : "<<endl<<endl;

         cout<<" press 1 for bjp : "<<endl<<" press 2 for jdu : " <<endl<<" press 3 for null : "<<endl;
       cout<<" press 4 for display :  ";

 do
    {
        
        cin>>n;
        switch (n)
    {
    case 1:
     cout<<" Enter your name : ";
     cin>>name;
     bjp++;
     cout<<" press option : ";
        break;
    case 2:
   cout<<" Enter your name : ";
     cin>>name;
   jdu++;
   cout<<" press option : ";
    break;
    case 3:
    null++;
    break;
    case 4:
    display();
    cout<<" press option : ";
    break;
    default:
        break;
    }
    } while (n!=4);
    }
    
    void display(){
        cout<<" it's bjp "<<name <<endl<<" count = " <<bjp <<endl;
        cout<<" it's jdu "<<name << endl<< "count =  "<<jdu <<endl;
        cout<<" it's null "<<name<< endl << " count = " <<null <<endl;
    }
    
 };

int main(){
    elec s;
    s.counting();
    
    

}