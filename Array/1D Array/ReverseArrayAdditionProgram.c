#include<stdio.h>
void main()
{
    int a[5],b[5],c[5],i;
    printf("ent a num in a");
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("ent a num in b");
    for(i=0;i<5;i++)
    {
        scanf("%d",&b[i]);
    }
    printf("c=");
    for(i=0;i<5;i++)
    {
    c[i]=a[i]+b[4-i];
    printf("%d",c[i]);
    }
}
