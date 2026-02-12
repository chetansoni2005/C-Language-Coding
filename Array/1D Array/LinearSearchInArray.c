#include<stdio.h>
void main()
{
    int a[5],i,n;
    printf("ent a num in a ");
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter each no");
    scanf("%d",&n);
    for(i=0;i<5;i++)
    {
        if(a[i]==n)
        {
            printf("%d",i);
            break;
        }

    }
    if(i==5)
    printf("not found");

}