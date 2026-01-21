#include<stdio.h>
#include<conio.h>
void main(){
    int i,j,n,c=0,c1=0;
    // this is message on display
    printf(" please put the number ");
    scanf("%d",&n);
  int   ar[n];
    for(i =2; i < n; i++){
        int isprime=1;// Assum i is prime
        for(j =2; j<=i/2; j++){
            if(ar[i] % j==0){
            isprime=0; // i is not prime || if divisible  by any number other than 1 and itself, not prime
            break; 
            }
        }
        if(isprime){
            printf(" %d is prime number ",ar[i]);
             c++;
        }
        else{
            printf(" %d is composite number",ar[i]);
            c1++;
        }
    }
    getch();
}