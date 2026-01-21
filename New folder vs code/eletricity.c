#include<stdio.h>
int main()
{
    int starting_Reading,ending_Reading,Unit_consumed;
    double Total_Bill;
    printf("Please put the Starting Reading = ");
    scanf("%d",&starting_Reading);
    printf("Please put the Ending_Reading = ");
    scanf("%d",&ending_Reading);

    Unit_consumed=ending_Reading-starting_Reading;

    if(Unit_consumed<=100)
    {
       Total_Bill=Unit_consumed*1.5;
    }
    else if(Unit_consumed<=300)
    {
       // Total_Bill = 100 * 1.5 + (Unit_consumed-100) * 2.00;
       Total_Bill = Unit_consumed * 2.00;
    }
    else if(Unit_consumed<=500)
    {
        Total_Bill=Unit_consumed * 2.50;
    }
    else if (Unit_consumed>500)
    {
        Total_Bill = Unit_consumed * 3.25;
    }
    printf("Total unit consumed = %d \n",Unit_consumed);
    printf("Total Elecricity bill = %.08f ",Total_Bill);
    return 0;
}