#include<stdio.h>
int main()
{
    char le;
    printf("enter  the any letter the ");
    scanf("%c",&le);
    switch(le)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
        printf(" = it's vowel \n  ");
        printf(" Thank you 😊 ");
        break;
        default:
        printf(" = it's consonent ");
        printf(" Thank you 😊 ");
        break;
    }
    return 0;
}