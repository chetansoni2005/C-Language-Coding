#include<stdio.h>
void main()
{
    int n,j;
    char i;
    printf("ent a num");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i*2;j++)
        {
            printf("%c",j+64);
        }
        printf("\n");
    }
}