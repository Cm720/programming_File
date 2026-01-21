#include<stdio.h>
int main()
{
    int a,b,c,i;
    char v;
    printf(" enter the a and b ");
    scanf("%d%d",&a,&b);
    printf(" enter the 1 for addtion\n");
    printf(" enter the 2 for substration\n");
    printf(" enter the 3 for multiplication\n");
    printf(" enter the 4 for division\n");
    printf(" enter the 5 for remainder\n");
    scanf("%d",&i);

switch(i)
{
    case 1:
    c=a+b;
    printf("  it's addtion of your digits %d",c);
    break;
    case 2:
    c=a-b;
    printf(" it's substration of your digits %d",c);
    break;
    case 3:
    c=a*b;
    printf(" it's multiplication of your digits %d",c);
    break;
    case 4:
    c=a/b;
    printf(" it's division of your digits %d",c);
    break;
    c=a%b;
    printf(" it's reaminder of your digits %d",c);
    break;
    default:
    printf(" no any found data please chooses your correct option \n");
    break;
}
}
