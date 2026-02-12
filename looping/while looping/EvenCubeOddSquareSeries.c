#include<stdio.h>
void main()
{
    int i,n;
    i=1;
    n=100;
    while(i<=n)
    {
        if(i%2==0)
        printf("%d",i*i*i);
        else
        printf("%d",i*i);
        i++;

    }
}