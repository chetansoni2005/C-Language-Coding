#include<stdio.h>
void main()
{
    int i,p,a[10];
    printf("ent a num ");
    for(i=0;i<10;i++)
    {
    scanf("%d",&a[i]);
    }
    printf("ent pos");
    scanf("%d",&p);
    for(i=p-1;i<9;i++)
    {
        a[i]=a[i+1];
    }
    for(i=0;i<9;i++)
    {
        printf("%d",a[i]);
    }
}