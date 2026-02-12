#include<stdio.h>
void main()
{
    int i,n;
    i=1;
    printf("ent a num");
    scanf("%d",&n);
    while (i<=n)
    {
        if(n%2==0)
        printf("%d",i*i);
        else
        printf("%d",i*i*i);
        printf("\n");
    }
}