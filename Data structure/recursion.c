#include <stdio.h>
int factorial(int n)
{
    if (n == 1)
    {
        return 1;
    }
    else
    {
        return n * factorial(n - 1);
    }
}
void main()
{
    int n;
    printf("Enter the number for factorial : ");
    scanf("%d", &n);
    int f = factorial(n);
    printf(" %d is factorial ", f);
}