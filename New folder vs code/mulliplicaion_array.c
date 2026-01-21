#include<stdio.h>
#include<math.h>
int  main()
{
    int  ar1[3][3],ar2[3][3],ar3[3][3],i,j,k;
    printf("enter  the  first matrix element ");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&ar1[i][j]);
        }
    }
    printf("\n this is element of second matrix ");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&ar2[i][j]);
        }
      
    }
      for(i=0;i<3;i++)
      {
         
        for(j=0;j<3;j++)
        {
            ar3[i][j]=0;
            for(k=0;k<3;k++)
            {
            ar3[i][j]=ar3[i][j]+ar1[i][k]*ar2[k][j];
            }
        }
      }

      printf("after the multipllication\n");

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