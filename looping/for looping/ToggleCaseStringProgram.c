#include<stdio.h>
void main()
{
    char a[10];
    int i ;
    printf("ent a st");
    scanf("%s",a);
    for(i=0;a[i]!=NULL;i++)
    {
        if (a[i]>=65&&a[i]<=90)
        a[i]=a[i]+32;
        else if(a[i]>=97 && a[i<=199])
        a[i]=a[i]-32;

    }
    printf("%s",a);
}