#include<stdio.h>
//#include<conio.h>
void main(){
    int n;
    printf(" put the number for size of array \n");
    scanf("%d",&n);
    int a[n];
    printf(" put the %d number ",n);
    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
    }
    int max=a[0];
    int min=a[0];
    for(int i=0; i<n; i++){
        if(a[i] > max){
            max=a[i];
        }
        if(a[i] < max){
            min=a[i];
        }
    }
    printf(" %d maximum number \n",max);
    printf(" %d minimum number \n",min);
}