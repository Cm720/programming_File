#include<stdio.h>

 void seletion(int ar[], int n){
    int temp,i,j,min_index;
for( j=0; j<n-1 ; j++){
    min_index=j;
    for ( i = j+1; i<n ; i++)
{
    if (ar[i] < ar[min_index])
    {
      min_index=i;

    }
}
       temp=ar[min_index];
       ar[min_index]=ar[j];
       ar[j]=temp;
    
}
    printf(" \n After salection sort : ");
    for (int  i = 0; i < n ; i++)
    {
        printf(" %d ",ar[i]);
    }
    
    
}
void main(){
    int key,ar[5],temp,p;
    printf(" Enter the 5 number for array  ");
    for (int i = 0; i <5; i++)
    {
        scanf("%d",&ar[i]);
    }
    seletion(ar,5);
}
  /* printf(" Enter the key number : ");
    scanf("%d",&key);
    
    
    printf(" key is found : "); */
    