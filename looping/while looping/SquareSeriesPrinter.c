#include<stdio.h>
void main()
{
    int i,n;
    printf("ent a num");
    scanf("%d",&n);
    i=n;
    while(i<=1)
    {
        printf("%d",i*i);
        i++;
    }
}