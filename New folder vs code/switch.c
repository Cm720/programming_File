#include<stdio.h>
#include<conio.h>
int main()
{
    int  colour;
    printf("enter the colour names of vibgyor \n ");
    scanf(" %d",&colour);

   switch (colour)
   {
    case 1:
    printf(" it's voilet colour");
    break;
    case 2:
    printf(" it's indigo colour");
    break;
    case 3: 
    printf(" it's blue colour");
    break;
    case 4: 
    printf(" it's green colour");
    break;
    case 5: 
    printf(" it's yellow colour");
    break;
    case 6: 
    printf(" it's orange colour");
    break;
    case 7: 
    printf(" it's red colour");
    break;
    default : 
    printf(" it's wrong ");
    break;
    }
    return 0;
}