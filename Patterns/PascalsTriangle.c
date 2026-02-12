#include<stdio.h>
void main()
{
    int a[10][10],i,j,n;
    printf("ean");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            if(j==1||j==i)
            a[i][j]=1;
            else
            a[i][j]=a[i-1][j]+a[i-1][j-1];
            printf("%d",a[i][j]);
        }
        printf("\n");
    }
}