#include<iostream>
using namespace std;
struct node{
    int data;
    struct node *next;
}*start;

struct node *create_node(){
    struct node *newnode;
    newnode = new node; // this is the memory allocation part , it is used in c++ to allocate memory for a new node 
    // it is also working of malloc function which is used in c language 
    // newnode=(struct node*)malloc(sizeof(struct node));
    cout<<" Enter the data : ";
    cin>>newnode->data;
    newnode->next=NULL;
    return newnode;
}
   void linked_node(){
    struct node *newnode;
    newnode=create_node();
    if (start==NULL)
    {
        start=newnode;
    }
    else{
        struct node *temp;
        temp=start;
        while (temp->next!= NULL)
        {
            temp=temp->next;
        }
        temp->next=newnode;
        
    }
    
   }
    void display(){
        struct node *temp;
        if (start==NULL)
        {
            cout<<" Empty node ";
        }
        else{
            temp=start;
            while (start!=NULL)
            {
                cout<<" "<< temp->data  ;
                temp=temp->next;
            }
            
        }
        
    }
     int main(){
        int n;
        do
        {
            cout<<" 1 Enter the for inser node \n 2: for display  ";
            cin>>n;
            switch (n)
            {
            case 1:
                linked_node();
                break;
                case 2:
                display();
                break;
                case 3:
                return 0;
                break;
            default:
            cout<<" it's Wrong input please try after sometimes";
                break;
            }
        } while (n!=4);
        
     }