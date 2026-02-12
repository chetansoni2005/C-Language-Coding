#include<stdio.h>
void main()
{
    int i,a[5],s=0;
    for(i=0;i<5;i++)
    {
    printf("ent a num ");
    scanf("%d",&a[i]); 
    }
    for(i=0;i<5;i++)
    {
        s=s+a[i];
    }
    printf("sum is %d",s);
}