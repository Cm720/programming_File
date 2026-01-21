#include<stdio.h>
#include<math.h>
int main()
{
    int ar1[3][3],ar2[3][3],ar3[3][3],i,j;
    printf(" first element matrix");
    for(i=0;i<3;i++)
    {
      for(j=0;j<3;j++)
      {
        scanf("%d",&ar1[i][j]);
      }
    }
    printf(" second element matrix");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&ar2[i][j]);
        }
    }
    printf(" later substraction \n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++);
        {
            ar3[i][j]=ar1[i][j]-ar2[i][j];
        }
    }
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
          printf(" %d ",ar3[i][j]); 
        }
        printf("\n");
    }
     return 0;
}