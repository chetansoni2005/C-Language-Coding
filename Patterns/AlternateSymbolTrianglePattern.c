#include<stdio.h>
void main()
{
    int i,n,j,s;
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
        if(j%2==0)
        printf("&");
        else
        printf("$");
    }
    printf("\n");
    
    }
}