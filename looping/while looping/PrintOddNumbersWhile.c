#include<stdio.h>
void main()
{
    int i,n;
    i=1;
    printf("enter a number");
    scanf("%d",&n);
    while(i<=n)
    {
        if(i%2==0)
        printf("%d",i);
        i++;
    }
}