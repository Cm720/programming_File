#include <stdio.h>

#define maxsize 5

void merge(int l, int m, int h, int a[])
{
  int i = l;
  int k = l;
  int j = m + 1;
  int temp[maxsize];

  while (i <= m && j <= h)
  {
    if (a[i] <= a[j])
    {
      temp[k++] = a[i++];
    }
    else
    {
      temp[k++] = a[j++];
    }
  }
  while (i <= m)
  {
    temp[k++] = a[i++];
  }

  while (j <= h)
  {
    temp[k++] = a[j++];
  }

  for (i = l; i <= h; i++)
  {
    a[i] = temp[i];
  }
}

void merge_sort(int l, int h, int a[])
{
  int m;
  if (l < h)
  {
    m = (l + h) / 2;
    merge_sort(l, m, a);
    merge_sort(m + 1, h, a);
    merge(l, m, h, a);
  }
}

int main()
{
  int a[maxsize];
  int l = 0;
  int h = maxsize - 1;
  printf(" Enter the number for array: ");
  for (int i = 0; i < maxsize; i++)
  {
    scanf("%d", &a[i]);
  }

  merge_sort(l, h, a);

  printf(" output of sorting :");
  for (int i = 0; i < maxsize; i++)
  {
    printf(" %d ", a[i]);
  }
  return 0;
}