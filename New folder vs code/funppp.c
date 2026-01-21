#include<stdio.h>
#include<conio.h>
int greatest(){
    int greatest,a,b;
    printf("enter the number");
    scanf("%d%d",&a,&b);
if( a>b){
    printf(" \ngreatest number= %d ",a);
}
else{
    printf(" \n smallest number=  %d ",b);
}
    
}
void  main()
{
greatest();
getch();

}