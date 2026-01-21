#include<stdio.h>
int main()
{
    char week;
    printf("please enter the only one letter for day =");
    scanf("%s",&week);
    switch(week)
    {
        printf("name of days= ");
        case 'M':
        printf("it's monday");
        break;
        case 'T':
        printf("it's Tuesday");
        break;
        case 'W':
        printf("it's wednesday");
        break;
        case 'H':
        printf("it's Thusday");
        break;
        case 'F':
        printf("it's friday");
        break;
        case 'A':
        printf("it's Saturday");
        break;
        case 'S':
        printf("it's Sunday");
        break;
        default:
        printf("no any found data please chooses your correct option \n");
    }
    return 0;
}