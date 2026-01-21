#include<stdio.h>

int  main(){
    int ar[6],temp;
    printf(" Enter 6 the number for array  : ");
   
    for (int i = 0; i < 6; i++)
    {
        scanf("%d",&ar[i]);
    }
    for(int j=0; j<6; j++){
      for (int i = 0; i < 6 ; i++)
    {
        if (ar[i] > ar[i+1])
        {
            temp=ar[i];
            ar[i]=ar[i+1];
            ar[i+1]=temp;
        }
        
    }
     }
    printf(" After sorting : ");
    for ( int i = 0; i <6; i++)
    {
        printf("%d ",ar[i]);
    }
    
}