#include<stdio.h>
void main()
{
int a,b,c;
printf("enter 3 no");
scanf("%d%d%d",&a,&b,&c);
if(a>b)
{
    if(a>c)
    printf("a is biggest");
    else
    printf("c is biggest");
}
else
{
    if(b>c)
    printf("b is biggest");
    else
    printf("c is biggest");
}
}