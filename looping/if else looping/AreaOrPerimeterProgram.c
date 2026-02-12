#include<stdio.h>
void main()
{
    int l,w,a,p;
    printf("enter two number l,w");
    scanf("%d%d",&l,&w);
    if(l>w)
    {
    a=l*w;
    printf("area is =%d",a);
    }
    else
    {
        p=2*(l+w);
         printf("%d",p);
    }


}