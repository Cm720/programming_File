#include <stdio.h>

void add();

int main() {
    int n, a[3], sum, i;
    
    do {
        printf("Enter the value of n: ");
        scanf("%d", &n);

        add(); // Call the add function

    } while (n != 1);

    return 0;
}

void add() {
    int num1[2], num2[2], result,i;
    printf("Enter two numbers for addition: ");
    for(i=0;i<=2;i++)
    {
    scanf("%d", &num1[i]);
    }
    for(i=0;i<=1;i++)
    {
    result = result + num1[i] ;
    }
    for(i=0;i<1;i++)
    {
    printf("Sum of the two numbers results = %d\n", result);
    }
} 