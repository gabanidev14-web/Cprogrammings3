#include<stdio.h>
int main()
{ 
    int a[2][2],b[2][2],sum[2][2],diff[2][2],prod[2][2];
    int i,j,k;

    printf("enter elements of 1st 2*2 matrix:");
    for(i=0;i<2;i++)
    {   for(j=0;j<2;j++)
        scanf("%d",&a[i][j]);
    }
     
    printf("enter elements of 2nd 2*2 matrix:");
    for(i=0;i<2;i++)
    {
         for(j=0;j<2;j++)
        scanf("%d",&b[i][j]);
    }
     for(i=0;i<2;i++)
    {   for(j=0;j<2;j++) 
         {
            sum[i][j]=a[i][j]+b[i][j];
            diff[i][j]=a[i][j]-b[i][j];
         }
        }
    for(i=0;i<2;i++)
    {   for(j=0;j<2;j++)
        {
            prod[i][j]=0;
            for(k=0;k<2;k++)
            {
                prod[i][j]+=a[i][k]*b[k][j];
            }
        }
    }

    printf("sum of matrices");
    for (i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("%d",sum[i][j]);
        }
    }
 
     printf("difference of matrices");
    for (i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("%d",diff[i][j]);
        }
    }
  printf("product of matrices");
    for (i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("%d",prod[i][j]);
        }
    }
}












