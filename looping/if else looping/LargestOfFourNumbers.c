#include<stdio.h>
void main()
{
    int a,b,c,d;
    printf("enter 4 no");
    scanf("%d%d%d%d",&a,&b,&c,&d);
    if(a>b&&a>c&&a>d)
    printf("a is bigesst");
    else if(b>a&&b>c&&b>d)
    printf("b is bigesst");
    else if(c>a&&c>b&&c>d)
    printf("c is biggest");
    else
    printf("d is biggest");


}