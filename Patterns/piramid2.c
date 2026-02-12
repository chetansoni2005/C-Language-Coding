#include<stdio.h>
void main()
{
    int i,n;
    char j;
    printf("ent a no");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%c",j+96);
        }
        printf("\n");
    }

}