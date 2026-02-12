#include<stdio.h>
void main()
{
    int a,b,c;
    printf("ent 3 no");
    scanf("%d%d%d",&a,&b,&c);
    if(a>c&&a>b)
    {
        printf("a is biggest");
    }
        else if(b>c && b>a)
    {   
         printf("b is biggest");
    }
    else
    {
        printf("c is biggest");
    }
}