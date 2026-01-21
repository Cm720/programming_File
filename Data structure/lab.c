#include <stdio.h>
#include <malloc.h>

void sorting(int a[], int n)
{
    int i, temp, j;
    for (j = 0; j < n; j++)
    {
        for (i = 0; i < n - 1; i++)
        {
            if (a[i] > a[i + 1])
            {
                temp = a[i + 1];
                a[i + 1] = a[i];
                a[i] = temp;
            }
        }
    }
    printf(" \n AFTER Sorting ");
    for (i = 0; i < n; i++)
    {
        printf(" %d", a[i]);
    }
}
void main()
{
    int a[10];
    int i, n;
    printf("\n  ENTER THE number : ");
    scanf("%d", &n);
    printf(" \n Enter the %d number : ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    sorting(a, n);
}
