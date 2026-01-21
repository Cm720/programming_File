#include <stdio.h>
#define maxsize 5
void merge(int low, int m, int high, int ar[])
{

    int i = low;
    int k = low;
    int j = m + 1;
    int arb[maxsize];
    while (i <= m && j <= high)
    {
        if (ar[i] <= ar[j])
        {
            arb[k++] = ar[i++];
        }
        else
        {
            arb[k++] = ar[j++];
        }
    }

    for (int k = j; k <= high; k++)
    {
        arb[k++] = ar[k++];
    }

    for (int k = i; k <= m; k++)
    {
        arb[k++] = ar[k++];
    }

    for (int k = low; k <= high; k++)
    {
        ar[k] = arb[k];
    }
}
void mergesort(int l, int h, int ar[])
{
    int m;
    if (l < h)
    {
        m = (l + h) / 2;
        mergesort(l, m, ar);
        mergesort(m + 1, h, ar);
        merge(l, m, h, ar);
        // return;
    }
}
int main()
{
    int ar[maxsize];
    // int i;
    int l = 0;
    int h = maxsize - 1;
    printf(" Enter the array 8 input ");
    for (int i = 0; i < maxsize; i++)
    {
        scanf("%d", &ar[i]);
    }
    mergesort(l, h, ar);

    printf(" AFTER SORTING ");
    for (int i = 0; i < maxsize; i++)
    {
        printf(" %d ", ar[i]);
    }

    // return 0;
}