#include<stdio.h>
#include<conio.h>
void main()
{
    int l,w,a,p;
    printf("ent l w");
    scanf("%d%d",&l,&w);
    if(l>w)
    {
        a=l*w;
    printf("%d",a);
    }
    else
    {
        p=2*(l+w);
        printf("%d",p);
    }
}