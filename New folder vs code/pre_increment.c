#include<stdio.h>
#include<conio.h>
int main(){
    int a=3;
    //pre_increment (++a)
    int pre_increment = ++a;
    printf(" \n pre_increment results= %d ",pre_increment);
     printf(" \n value of after pre increment %d",a);

    //post_increment(a++)
    a=5;
    int post_increment = a++ ;
    printf(" \n post_increment results = %d ",post_increment);
    printf(" \n value of after post increment %d",a);
    return 0;
}