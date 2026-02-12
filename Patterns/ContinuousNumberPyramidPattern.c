#include<stdio.h>
int main()
{
 int n,j,i,s,k;
 printf("ent a num ");
 scanf("%d",&n);
 k=1;
 for(i=1;i<=n;i++)
 {
    for(s=1;s<=n-i;s++)
    {
        printf(" ");
    }
        for(j=1;j<=2*i-1;j++)
    {
       printf("%d",k%10);
       k++;
    }
    
 }
        printf("\n");
}