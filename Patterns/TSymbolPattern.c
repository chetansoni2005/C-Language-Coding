#include<stdio.h>
void main()
{
    int i,j,s,n;
    printf("ent a num ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {        
         if(i==1||i==n||j==n/2+1)
         printf("@");
         else
         printf(" ");
         

        
         
        }
        printf("\n");
}
}
//obj is printing in the starting of the line
