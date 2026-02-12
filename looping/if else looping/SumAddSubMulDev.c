#include<stdio.h>
void main()
{
    int a,b;
    float c;
    char n;
    printf("sign and two number");
    scanf("%c%d%d",&n,&a,&b);
    if(n=='+')
    {
    c=a+b;
    printf("sum = %f",c);
    }
    else if(n=='-')
    {
    c=a-b;
    printf("sub = %f",c);
    }
    else if(n=='*')
    {
    c=a*b;
    printf("multiplication = %f",c);
    }
    else if(n=='/')
    {
    c=a/b;
    printf("div = %f",c);
    }
    else
    printf("sorry");
}