#include<stdio.h>
#include<conio.h>
void main()
{
    int ar[5],i,sum=0,odd=0,even=0,average,prime=0,composite=0,c;
    printf("enter any number\n");
    for(i=0;i<5;i++)
    {
    scanf("%d",&ar[i]);
    }
    for(i=0;i<5;i++)
    {
        printf("%d",ar[i]);
    }
    for(i=0;i<5;i++)
    {
        sum =  sum  +  ar[i];
    }
    for(i=0;  i< 1; i++) 
    {
        printf(" \n Total number= %d ", sum);
    }
    average=sum/5;
    printf("\n  %d is average number",average);
    for(i= 0; i<=5; i++){
    if(ar[i] % 2 == 0) {
        printf(" \t %d  =EVEN NUMBER ",ar[i]);
        even++;
    }
    else{
        printf(" \n %d = ODD NUMBER",ar[i]);
        odd++;
    }
    }
    for(i = 0; i<=5; i++){
        int isprime = 1;
        for(int j=2; j<ar[i]; j++){
            if(ar[i] %  j ==0){
                isprime=0;
                break;
            }
        }
            if(isprime==1){
                printf(" %d = PRIME NUMBER \t",ar[i]);
                prime++;
            }
            else{
                printf(" %d = COMPOSITE NUMBER \t",ar[i]);
                composite++;
            }
        
    }
    getchar();
}