# include<stdio.h>
#define maxsize 5  // in which size of array is 5 

int data[maxsize];
int top=-1;  // here first time top ko 0 index se pahle rakhe hai 
// yaha pe function hai hai insert karene ka 
void push(int item){            // here item ko call karenge jaha use karenge in main me 
    if (top==maxsize-1)    // yaha pe check kare rahe hai ki array ke size me khali nahi n hai 
    {                     // total array ka size hai 5 hai jaha pe aaray started hota hai 0 index se 
        printf(" Data overflow ");
        return ;
    }
    data[++top]=item;   // yaha pe item ko insert ko badha rahe hai ak or baat yaha pe item insert hone se pahle tp rahega tab insert hoga 
    printf(" %d is inserted \n ",item);   // yaha pe data insert kiye hai wahi show karega isaliye kiye hai
}
   // yaha pe function hai delete karne ka 
void pop(){
    int item;  // yaha pe item jo value hai jo kaam kare karega data ko delete karene me 
    if (top==-1)           // yaha pe phir check kar rahe hai ki mera top kaha pe hai 
    {
        printf("  All data is Empty ");
        return ;
    }
    item=data[top--];   // yaha pe item ko decreasing kare rahe hai data ko means delete kar rahe hai  
     printf(" %d is deleted \n ",item);  // yaha pe data insert kiye hai wahi show karega isaliye kiye hai
}
void display(){
    if (top==-1)       // yaha pe item ko decreasing kare rahe hai data ko means delete kar rahe hai
    {
        printf(" Empty data ");
        return ;
    }
    for (int i=0; i<=top; i++)   // yaha pe data ko 0 index se se chala rahe hai waha tak jaha pe mera top hai 
    {
        printf("\n  %d This item is conatained ",data[i]);  // yaha pe 0 index se top tak ke data show karega
    }
    printf(" \n ");
}
int main(){
    int n,item;
   
   do
   {
     printf("\n 1 : for insert the Data \n 2 : for delete Data \n 3 : for Display \n 4 for Exit ");
    printf("\n  Enter the following case  \n ");
    scanf("%d",&n);
     switch (n)
    {
    case 1:
    printf(" Enter the value for push : ");
    scanf("%d",&item);    // yaha pe data jo insert karna hai dalte hai  
    push(item);         // yaha pe data aa raha hai insert function se 
        break;
    case 2:
    pop();
    break; 
    case 3:
    display();
    break;
    default:
        break;
    }
   } while (n!=4);
   
    
   
}