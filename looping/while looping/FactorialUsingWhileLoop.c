#include<stdio.h>
void main()
{
    int f,i,n;
    printf("ent a num");
    scanf("%d",&n);
    f=1;
    i=1;
    while(i<=n)
    {
        f=f*i;
        i++;
    }
    printf("%d",f);
    }