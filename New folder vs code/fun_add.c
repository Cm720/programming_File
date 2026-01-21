#include<stdio.h>
#include<conio.h> 
void add()
{
    int a,b,sum; 
    printf(" enter the two number for add");
    scanf("%d%d",&a,&b);
    sum =a+b;
    printf(" sum of the number %d  = \n",sum);
}
int main() {
    int n, a[3], sum, i;
    
    do {
     printf("Enter the value of n: ");
         scanf("%d", &n);

        add(); // Call the add function
     } while (n != 1);
}