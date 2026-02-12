#include<stdio.h>
void main()
{
    int i,j,n,s;
    printf("ent a num");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(s=1;s<=n-i;s++)
        {
            printf(" ");
        }
        for(j=1;j<=2*i-1;j++)
        {
            if(i%2==0)
                printf("%d",j);
                else
                printf("#");
        }
    printf("\n");
    }
}