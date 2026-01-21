#include<stdio.h>

 void seletion(int ar[], int n){
    int pos,temp;
    printf(" Enter the Position number : ");
    scanf("%d",&pos);
for(int j=1; j<n ; j++){
    for (int i = 0; i <n ; i++){
        if (ar[i] > ar[pos])
        {
            temp=ar[i];
            ar[i]=ar[pos];
            ar[pos]=temp;
        }
        
    
}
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
    