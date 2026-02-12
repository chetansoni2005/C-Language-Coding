#include<stdio.h>
void main()
{
    int i,j,n,k,s;
    printf("ent a num ");
    scanf("%d",&n);
   for(i=1;i<=n;i++)
   {
      for(s=1;s<=n-i;s++)
      {
         printf(" ");
      }
     for(j=1;j<=i;j++)
     {
       printf("%d",j);
     }
     for(k=j-2;k>=1;k--)
     {
      printf("%d",k);
     }
      printf("\n");
    }
}