#include<stdio.h>
void main()
{
    int n , j , i,s;
    printf("ent a num ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
      for(s=1;s<=2*n-2*i;s++)
      {
        printf(" ");
      }
      for(j=1;j<=4*i-3;j++)
      {
        printf("%d",i);
      }
      printf("\n");
    }
   
}