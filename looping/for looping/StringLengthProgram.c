#include<stdio.h>
void main()
{
    char a[10];
    int i,l=0;
    printf("ent a str");
    scanf("%s",a);
    for(i=0;a[i]!=NULL;i++)
    {
        l=l+1;

    }
    printf("%d",l);
    }