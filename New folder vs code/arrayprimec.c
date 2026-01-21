#include<stdio.h>
#include<conio.h>

void main(){
    int i,j,n,c=0,c1=0;
    // this is message on display
    printf(" please put the number ");
    
    scanf("%d",&n);
    int ar[n];

    for(i = 2; i < n; i++){


        int isprime = 1; // Assume i is prime

        for(j = 2; j <= i/2; j++){

            if(i % j == 0){

                isprime = 0; // i is not prime

                break; 
            }
        }
        if(isprime){

            printf("%d is prime number\n", i);

            c++;
        }

        else{

            printf("%d is composite number\n", i);
            c1++;
        }
    }
}