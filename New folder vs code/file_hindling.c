#include<stdio.h>
#include<string.h>
void main(){
    // starting from here;
    FILE *f1;
     char c;
     printf(" File handling");
      f1=fopen("RDS_College","w");
      while((c=getchar())!=EOF)
     {
        putc(c,f1);
     }
     fclose(f1);
     f1=fopen("RDS_College","r");
     while ((c=getc(f1))!=EOF){
        //printf("%c",c);
        putchar(c);
     }
        fclose(f1);
}